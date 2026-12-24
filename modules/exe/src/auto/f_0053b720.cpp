// c5d-cflags: -/GL -/EHsc
// Gives a terrain cell's vertex and index buffers and its four textures back.

// src: GUESS (confidence: low)
class HandlePool_00580e70
{
public:
    // src: GUESS (confidence: low) [0x0045a3b0]
    int Release(int iHandle);
    int m_i00;
};
// src: GUESS (confidence: low) [0x02ea5140]
extern HandlePool_00580e70 g_kVertexBuffers_02ea5140;
// src: GUESS (confidence: low) [0x02ef9700]
extern HandlePool_00580e70 g_kIndexBuffers_02ef9700;
// src: GUESS (confidence: low)
class HandleUser_0082a0e0
{
public:
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseHandle(unsigned int uiHandle);
    int m_i00;
};
// src: GUESS (confidence: low)
class Textures_0044d0f0 : public HandleUser_0082a0e0
{
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low) [0x00c16520]
extern int g_pending_00c16520;
// src: GUESS (confidence: low) [0x00536380]
void __fastcall Deactivate_00536380(int handleA, int handleB);

// src: GUESS (confidence: low)
class Banner_0053b810
{
public:
    // src: GUESS (confidence: low) [0x0053b720]
    void Refresh();
    char m_ac000[0xf4];
    int m_iIndices;         // +0xf4, src: GUESS (confidence: low)
    int m_iSharedIndices;   // +0xf8, src: GUESS (confidence: low)
    char m_ac0fc[0x58];
    int m_aiTextures[4];    // +0x154, src: GUESS (confidence: low)
    int m_i164;
    int m_iVertices;        // +0x168, src: GUESS (confidence: low)
};

void Banner_0053b810::Refresh()
{
    if (g_pending_00c16520 == 0)
    {
        Deactivate_00536380(m_iVertices, m_iIndices);
    }
    else
    {
        g_kVertexBuffers_02ea5140.Release(m_iVertices);
        g_kIndexBuffers_02ef9700.Release(m_iIndices);
    }
    g_kIndexBuffers_02ef9700.Release(m_iSharedIndices);
    g_pkTextures_0044d0f0->ReleaseHandle(m_aiTextures[0]);
    g_pkTextures_0044d0f0->ReleaseHandle(m_aiTextures[1]);
    g_pkTextures_0044d0f0->ReleaseHandle(m_aiTextures[2]);
    g_pkTextures_0044d0f0->ReleaseHandle(m_aiTextures[3]);
    m_iIndices = 0;
    m_iVertices = 0;
    m_iSharedIndices = 0;
    m_aiTextures[0] = 0;
    m_aiTextures[1] = 0;
    m_aiTextures[2] = 0;
    m_aiTextures[3] = 0;
}
