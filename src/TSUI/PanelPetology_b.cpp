// cTSWinProcPanelPetology: sub-panel tab numbering.
class cTSWinProcPanelPetology {
public:
    long GetSubPanelButtonID(long index);  // guess
    long GetSubPanelIndex(long index);     // guess
};

long cTSWinProcPanelPetology::GetSubPanelButtonID(long index) {
    return index + 0xb1;
}
