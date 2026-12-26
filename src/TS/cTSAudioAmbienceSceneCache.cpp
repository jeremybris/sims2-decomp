#include <list>
#include <vector>
#include "IGZUnknown.h"

struct Vector3 {
    float x, y, z;
};

class cITSAudioAmbienceSceneNode : public cIGZUnknown {  // guess
public:
    virtual void Node03();
    virtual void Node04();
    virtual void Node05();
    virtual const Vector3& GetPosition();  // guess
};

class cITSAudioAmbienceScenePartition : public cIGZUnknown {
public:
    virtual void Partition03();
    virtual void AddNode(cITSAudioAmbienceSceneNode* node, bool unknown);  // guess
    virtual void Partition05();
    virtual void Partition06();
    virtual void RemoveNode(cITSAudioAmbienceSceneNode* node);  // guess
    virtual void RemoveAllNodes();                              // guess
};

class cLogStream {  // guess
public:
    cLogStream(int level, const char* file, int line);
    virtual void Stream00();
    virtual void Stream04();
    virtual void Printf(uint32 category, int level, const char* format, ...);  // guess
    uint32 mData[3];
};
extern uint32 gAudioLogCategory;  // guess

class cITSAudioAmbienceSceneCache : public cIGZUnknown {
public:
    virtual bool Init() = 0;      // guess
    virtual bool Shutdown() = 0;  // guess
    virtual void CreatePartitionedSpace(const float* box, float size) = 0;
    virtual void ReleasePartitions() = 0;
    virtual void AddNode(cITSAudioAmbienceSceneNode* node, bool unknown) = 0;
    virtual void RemoveNode(cITSAudioAmbienceSceneNode* node) = 0;
};

class cTSAudioAmbienceSceneCache : public cITSAudioAmbienceSceneCache {
public:
    cTSAudioAmbienceSceneCache();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void CreatePartitionedSpace(const float* box, float size);
    virtual void ReleasePartitions();
    virtual void AddNode(cITSAudioAmbienceSceneNode* node, bool unknown);
    virtual void RemoveNode(cITSAudioAmbienceSceneNode* node);
    virtual void Cache09();
    virtual void Cache10();
    virtual ~cTSAudioAmbienceSceneCache();

    cITSAudioAmbienceScenePartition* FindPartitionContainingPosition(const Vector3& position);
    cITSAudioAmbienceScenePartition* FindPartitionContainingNode(cITSAudioAmbienceSceneNode* node);

    long mRefCount;                                            // guess
    uint32 mUnknown08[5];                                      // guess
    std::vector<cITSAudioAmbienceScenePartition*> mPartitions;  // guess
    std::list<cITSAudioAmbienceSceneNode*> mNodes;             // guess
    float mBounds[6];                                          // guess
    float mPartitionSize;                                      // guess
    uint32 mCountX;                                            // guess
    uint32 mCountY;                                            // guess
    uint32 mCountZ;                                            // guess
    uint32 mCount;                                             // guess
};

// guess: stub, so that the vtable and ??_G are emitted
cTSAudioAmbienceSceneCache::cTSAudioAmbienceSceneCache() {}

bool cTSAudioAmbienceSceneCache::Shutdown() {
    ReleasePartitions();
    return true;
}

void cTSAudioAmbienceSceneCache::ReleasePartitions() {
    for (uint32 i = 0; i < mPartitions.size(); i++) {
        cITSAudioAmbienceScenePartition* partition = mPartitions[i];
        partition->RemoveAllNodes();
        partition->Release();
        mPartitions[i] = 0;
    }
    mPartitions.clear();
    mNodes.clear();
    mCountX = 0;
    mCountY = 0;
    mCountZ = 0;
    mCount = 0;
}

void cTSAudioAmbienceSceneCache::AddNode(cITSAudioAmbienceSceneNode* node, bool unknown) {
    cITSAudioAmbienceScenePartition* partition = FindPartitionContainingPosition(node->GetPosition());
    if (!partition) {
        cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioAmbienceSceneCache.cpp", 0xb4)
            .Printf(gAudioLogCategory, 2,
                    "cTSAudioAmbienceSceneCache::AddNode\nFindPartitionContainingPosition failed.\nA node whose position was outside of the coverage area was\nused or perhaps the partitions are not set up, or corrupted.\n\n");
    } else {
        partition->AddNode(node, unknown);
    }
}

void cTSAudioAmbienceSceneCache::RemoveNode(cITSAudioAmbienceSceneNode* node) {
    cITSAudioAmbienceScenePartition* partition = FindPartitionContainingNode(node);
    if (!partition) {
        cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioAmbienceSceneCache.cpp", 0xc8)
            .Printf(gAudioLogCategory, 2,
                    "cTSAudioAmbienceSceneCache::RemoveNode\nFindPartitionContainingNode failed.\nThe node does not exist in any of the partitions.\n\n");
    } else {
        partition->RemoveNode(node);
    }
}
