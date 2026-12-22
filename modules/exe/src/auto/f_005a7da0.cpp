// Counts how many bones of a Granny model's skeleton appear in this object's bone-name list.

// src: LIB
struct granny_bone
{
    // src: LIB
    const char* Name;
    int m_aiRest[0x25];
};

// src: LIB
struct granny_skeleton
{
    // src: LIB
    const char* Name;
    // src: LIB
    int BoneCount;
    // src: LIB
    granny_bone* Bones;
};

// src: LIB
struct granny_model
{
    // src: LIB
    const char* Name;
    // src: LIB
    granny_skeleton* Skeleton;
};

// src: GUESS (confidence: low)
class SkinnedModel_005a7590
{
public:
    // src: GUESS (confidence: low) [0x005a7590]
    unsigned int FindBone(const granny_bone* pBone) const;
    // src: GUESS (confidence: low) [0x005a7da0]
    int CountKnownBones(const granny_model* pModel) const;
};

int SkinnedModel_005a7590::CountKnownBones(const granny_model* pModel) const
{
    const granny_skeleton* pSkeleton = pModel->Skeleton;
    const granny_bone* pBone = pSkeleton->Bones;
    unsigned int uiBones = pSkeleton->BoneCount;
    int iCount = 0;
    for (unsigned int i = 0; i < uiBones; ++i, ++pBone)
    {
        if (FindBone(pBone) < 0x40)
            ++iCount;
    }
    return iCount;
}
