// c5d-cflags: -/GL
// Works out where an attachment of a model stands: relative to its bone in the current pose when there is one, and
// never below the ground.
struct D3DXMATRIX // src: SDK
{
    D3DXMATRIX() {} // src: SDK
    D3DXMATRIX operator*(const D3DXMATRIX& mOther) const; // src: SDK
    float m[4][4]; // src: SDK
};
extern "C" D3DXMATRIX* __stdcall D3DXMatrixInverse(D3DXMATRIX* pOut, float* pDeterminant, const D3DXMATRIX* pM); // src: SDK [0x0080e766]
extern "C" D3DXMATRIX* __stdcall D3DXMatrixMultiply(D3DXMATRIX* pOut, const D3DXMATRIX* pM1, const D3DXMATRIX* pM2); // src: SDK [0x0080e73c]
__forceinline D3DXMATRIX D3DXMATRIX::operator*(const D3DXMATRIX& mOther) const // src: SDK
{
    D3DXMATRIX mResult;
    D3DXMatrixMultiply(&mResult, this, &mOther);
    return mResult;
}
// src: GUESS (confidence: low)
class Rules_00636490
{
public:
    // src: GUESS (confidence: low) [0x0050d520]
    float GetSpeed(int iKind);
    // src: GUESS (confidence: low)
    int m_i0;
    // src: GUESS (confidence: low)
    float m_fFixedSpeed;
};
// src: GUESS (confidence: low)
struct Attachment_005c7d90
{
    // src: GUESS (confidence: low)
    D3DXMATRIX m_mLocal;
    // src: GUESS (confidence: low)
    int m_iBone;
};
// src: GUESS (confidence: low)
struct Bone_005c7d90
{
    // src: GUESS (confidence: low)
    D3DXMATRIX m_amPoses[5];
    // src: GUESS (confidence: low)
    int m_ai140[7];
};
// src: GUESS (confidence: low)
struct Skeleton_005c7d90
{
    // src: GUESS (confidence: low)
    char m_pad0000[0x176c];
    // src: GUESS (confidence: low)
    unsigned short m_usPoses;
};
// src: GUESS (confidence: low)
struct Entry_005c7d90
{
    // src: GUESS (confidence: low)
    int m_iAttachment;
    // src: GUESS (confidence: low)
    int m_ai04[5];
};
// src: GUESS (confidence: low)
struct Entries_005c7d90
{
    // src: GUESS (confidence: low)
    Entry_005c7d90* m_pEntries;
};
// src: GUESS (confidence: low)
struct Placement_005c7d90
{
    // src: GUESS (confidence: low)
    D3DXMATRIX m_mNow;
    // src: GUESS (confidence: low)
    D3DXMATRIX m_mBefore;
    // src: GUESS (confidence: low)
    int m_i80;
    // src: GUESS (confidence: low)
    unsigned int m_uiLow : 16;
    // src: GUESS (confidence: low)
    unsigned int m_uiState : 3;
    // src: GUESS (confidence: low)
    unsigned int m_uiHigh : 13;
};
// src: GUESS (confidence: low)
struct Point2_005c7d90
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};
// src: GUESS (confidence: low)
class Model_005c7d90
{
public:
    // src: GUESS (confidence: low) [0x005c7d90]
    void Place(int iEntry, Placement_005c7d90* pOut);
    // src: GUESS (confidence: low)
    Entry_005c7d90* m_pEntries;
    // src: GUESS (confidence: low)
    Rules_00636490* m_pGround;
    // src: GUESS (confidence: low)
    Skeleton_005c7d90* m_pSkeleton;
    // src: GUESS (confidence: low)
    Attachment_005c7d90* m_pAttachments;
    // src: GUESS (confidence: low)
    unsigned int m_uiPose;
};

void Model_005c7d90::Place(int iEntry, Placement_005c7d90* pOut)
{
    pOut->m_uiState = 0;
    const Attachment_005c7d90* pAttachment = &m_pAttachments[m_pEntries[iEntry].m_iAttachment];
    if (m_uiPose <= m_pSkeleton->m_usPoses)
    {
        D3DXMATRIX mInverse;
        float fDeterminant;
        D3DXMatrixInverse(&mInverse, &fDeterminant,
                          &reinterpret_cast<Bone_005c7d90*>(m_pSkeleton)[pAttachment->m_iBone].m_amPoses[m_uiPose + 1]);
        pOut->m_mNow = mInverse * pAttachment->m_mLocal;
    }
    else
    {
        pOut->m_mNow = pAttachment->m_mLocal;
    }
    float fGround;
    {
    Point2_005c7d90 kPos;
    kPos.x = pAttachment->m_mLocal.m[3][0];
    kPos.y = pAttachment->m_mLocal.m[3][1];
    fGround = m_pGround->GetSpeed((int)&kPos);
    }
    pOut->m_mNow.m[3][2] = fGround > m_pGround->m_fFixedSpeed ? fGround : m_pGround->m_fFixedSpeed;
    pOut->m_mBefore = pOut->m_mNow;
}
