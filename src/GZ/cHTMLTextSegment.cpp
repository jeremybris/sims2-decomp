#include <algorithm>
#include <vector>

#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cRZRect {  // guess
    long mLeft;
    long mTop;
    long mRight;
    long mBottom;
};

class cHTMLDrawContext {  // guess
public:
    void Prepare();
    void ToScreenRect(const cRZRect& area, cRZRect& screenArea);  // guess
    void RenderLines(bool force);                                 // guess

    char mUnknown00[0x2c];
    long mLineHeight;     // guess
    long mBaseline;       // guess
    long mX;              // guess
    long mY;              // guess
    long mUnknown3C;      // guess
    long mUnknown40;      // guess
    long mUnknown44;      // guess
    long mWidth;          // guess
};

class cHTMLFont : public cIGZUnknown {  // guess
public:
    virtual void Font03(); virtual void Font04(); virtual void Font05(); virtual void Font06();
    virtual void Font07(); virtual void Font08(); virtual void Font09(); virtual void Font10();
    virtual void Font11(); virtual void Font12(); virtual void Font13(); virtual void Font14();
    virtual void Font15(); virtual void Font16(); virtual void Font17(); virtual void Font18();
    virtual void Font19(); virtual void Font20(); virtual void Font21(); virtual void Font22();
    virtual void Font23(); virtual void Font24(); virtual void Font25(); virtual void Font26();
    virtual void Font27(); virtual void Font28(); virtual void Font29(); virtual void Font30();
    virtual void Font31(); virtual void Font32(); virtual void Font33(); virtual void Font34();
    virtual long GetAscent();                              // guess
    virtual void Font36();
    virtual long GetLineHeight(const char* text, long length);  // guess
    virtual long GetBaseline();                            // guess
    virtual void Font39();
    virtual void Font40();
    virtual long FindWordBreak(const char* text, long length, long width, long flags, long* used);  // guess
    virtual long FindCharBreak(const char* text, long length, long width, long& used);              // guess
};

// guess: position of the character before the given one
long PreviousCharPosition(const cRZString& text, long position);

struct cHTMLTextPiece {  // guess
    cRZRect mArea;   // guess
    long mPosition;  // guess
    long mCount;     // guess
};

class cHTMLElement {  // guess
public:
    virtual ~cHTMLElement() {}

    uint32 mUnknown04;    // guess
    bool mbUnknown08;     // guess
    bool mbDrawn;         // guess
    cRZRect mScreenArea;  // guess
};

class cHTMLInlineElement {  // guess
public:
    virtual void Inline00();
    virtual void GetHeight(long& ascent, long& height);                                // guess
    virtual bool CalculateWidthThatFitsInLine(long available, long& used, bool force);  // guess
    virtual bool RenderOneLine(cHTMLDrawContext& context);                             // guess
    virtual int SkipWhiteSpaces();                                                     // guess
};

class cHTMLTextSegment : public cHTMLElement, public cHTMLInlineElement {
public:
    cHTMLTextSegment();
    virtual ~cHTMLTextSegment();
    virtual void GetHeight(long& ascent, long& height);
    virtual bool CalculateWidthThatFitsInLine(long available, long& used, bool force);
    virtual bool RenderOneLine(cHTMLDrawContext& context);
    virtual int SkipWhiteSpaces();

    void ExpandDrawRect(const cRZRect& area);  // guess

    cRZString mText;                     // guess
    cHTMLFont* mpFont;                   // guess
    uint32 mUnknown44;                   // guess
    bool mbPreformatted;                 // guess
    long mUnknown4C;                     // guess
    long mPosition;                      // guess
    long mFitCount;                      // guess
    std::vector<long> mWidths;           // guess
    std::vector<cHTMLTextPiece> mPieces;  // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cHTMLTextSegment::cHTMLTextSegment() {}

void cHTMLTextSegment::GetHeight(long& ascent, long& height) {
    height = (std::max)(mpFont->GetAscent(), mpFont->GetLineHeight(0, 0));
    ascent = (std::min)(height, mpFont->GetBaseline());
}

// Not matching yet
bool cHTMLTextSegment::CalculateWidthThatFitsInLine(long available, long& used, bool force) {
    uint32 length = mText.size();
    long remaining = length - mPosition;
    const char* text = mText.c_str() + mPosition;
    if (mbPreformatted) {
        uint32 end = mText.find('\n', mPosition);
        used = available;
        length = end < length ? end + 1 : length;
        mFitCount = length - mPosition;
    } else {
        long limit = available;
        long width = mWidths.back() - mWidths[mPosition];
        if (width <= limit) {
            used = width;
            mFitCount = remaining;
            return false;
        }
        used = 0;
        mFitCount = mpFont->FindWordBreak(text, remaining, limit, 0, 0);
        while (!mFitCount) {
            if (!force)
                return remaining > mFitCount;
            mFitCount = mpFont->FindCharBreak(text, remaining, limit, available);
            if (mFitCount) {
                used = limit < available ? limit : available;
                return remaining > mFitCount;
            }
            limit++;
            mFitCount = mpFont->FindWordBreak(text, remaining, limit, 0, 0);
        }
        used = mWidths[mPosition + mFitCount] - mWidths[mPosition];
        if (used > limit)
            used = limit;
    }
    return remaining > mFitCount;
}

bool cHTMLTextSegment::RenderOneLine(cHTMLDrawContext& context) {
    uint32 length = mText.size();
    long top = context.mBaseline - mpFont->GetBaseline();
    long x = context.mX;
    const char* text = mText.c_str() + mPosition;
    long count = mFitCount;
    while (count > 0) {
        long previous = PreviousCharPosition(mText, count);
        if (text[previous] != ' ')
            break;
        count = previous;
    }
    long drawWidth = mWidths[mPosition + count] - mWidths[mPosition];
    long advance = count == mFitCount ? drawWidth : mWidths[mPosition + mFitCount] - mWidths[mPosition];
    context.mX += advance;
    cRZRect area;
    area.mLeft = x;
    area.mTop = top + context.mY;
    area.mRight = drawWidth + x;
    area.mBottom = context.mLineHeight + context.mY;
    cRZRect screenArea;
    context.ToScreenRect(area, screenArea);
    ExpandDrawRect(screenArea);
    cHTMLTextPiece piece;
    piece.mArea = screenArea;
    piece.mPosition = mPosition;
    piece.mCount = mFitCount;
    mPieces.push_back(piece);
    mPosition += mFitCount;
    if ((uint32)mPosition >= length) {
        mbDrawn = true;
        return true;
    }
    return false;
}

int cHTMLTextSegment::SkipWhiteSpaces() {
    if (!mbPreformatted) {
        while (mPosition < (long)mText.size() && mText[mPosition] == ' ')
            mPosition++;
        if (mPosition >= (long)mText.size()) {
            mbDrawn = true;
            return 0;
        }
    }
    return 2;
}
