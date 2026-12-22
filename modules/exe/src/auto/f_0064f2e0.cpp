// c5d-cflags: -/GL +/GS-
// Takes over a decal's description and, when its owner exists, stores the inverse of the owner's transform.

// src: SDK
struct D3DXMATRIX_0064f2e0
{
    float m[4][4];
};
// src: SDK [0x0080e766]
extern "C" D3DXMATRIX_0064f2e0* __stdcall D3DXMatrixInverse(D3DXMATRIX_0064f2e0* pOut, float* pDeterminant,
                                                            const D3DXMATRIX_0064f2e0* pM);

// src: GUESS (confidence: low)
struct Owner_0064f2e0
{
    char m_pad00[0x60];
    D3DXMATRIX_0064f2e0 m_kTransform;  // +0x60, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class OwnerList_0064f2e0
{
public:
    // src: GUESS (confidence: low) [0x005a60e0]
    Owner_0064f2e0* Find(int iOwner);
};
// src: GUESS (confidence: low)
class Scene_0064f2e0
{
public:
    // src: GUESS (confidence: low) [0x0059ca40]
    OwnerList_0064f2e0* GetOwners() const;
};
// src: GUESS (confidence: low) [0x00c2e918]
extern Scene_0064f2e0 g_kScene_00c2e918;

// src: GUESS (confidence: low)
struct Info_0064f2e0
{
    int m_aiPad00[20];
    int m_iOwner;  // +0x50, src: GUESS (confidence: low)
    int m_aiPad54[21];
};
// src: GUESS (confidence: low)
class Decal_0064f2e0
{
public:
    // src: GUESS (confidence: low) [0x0064f2e0]
    void SetInfo(const Info_0064f2e0& kInfo);
    int m_00;
    int m_04;
    Info_0064f2e0 m_kInfo;           // +0x08, src: GUESS (confidence: low)
    D3DXMATRIX_0064f2e0 m_kInverse;  // +0xb0, src: GUESS (confidence: low)
};

void Decal_0064f2e0::SetInfo(const Info_0064f2e0& kInfo)
{
    m_kInfo = kInfo;
    Owner_0064f2e0* pOwner = g_kScene_00c2e918.GetOwners()->Find(m_kInfo.m_iOwner);
    if (pOwner)
    {
        D3DXMATRIX_0064f2e0 kInverse;
        float fDeterminant = 0.0f;
        D3DXMatrixInverse(&kInverse, &fDeterminant, &pOwner->m_kTransform);
        m_kInverse = kInverse;
    }
}
