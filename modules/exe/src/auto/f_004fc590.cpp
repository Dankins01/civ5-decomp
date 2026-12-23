// src: GUESS (confidence: low)
class PartA_004fc590 {
public:
    // src: GUESS (confidence: low) [0x004fb860]
    void ClearA();
    int m_ai00[0xf2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PartB_004fc590 {
public:
    // src: GUESS (confidence: low) [0x004f0e50]
    void ClearB();
    int m_ai00[0x99];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PartC_004fc590 {
public:
    // src: GUESS (confidence: low) [0x004ee030]
    void ClearC();
    int m_ai00[0x4416];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PartD_004fc590 {
public:
    // src: GUESS (confidence: low) [0x004f9db0]
    void ClearD();
    int m_ai00[0x24];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PartE_004fc590 {
public:
    // src: GUESS (confidence: low) [0x005eca50]
    void ClearE();
};
// src: GUESS (confidence: low)
class Textures_004fc590 {
public:
    // src: GUESS (confidence: low) [0x008255b0]
    void DeleteTask(int iTask);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_004fc590* g_pkTextures_004fc590;
// src: GUESS (confidence: low)
class Pool_004fc590 {
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Add(int iHandle);
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Pool_004fc590 g_kPool_004fc590;
// src: GUESS (confidence: low) [0x00c26854]
extern int g_iHandleA_004fc590;
// src: GUESS (confidence: low) [0x00c26858]
extern int g_iHandleB_004fc590;
// src: GUESS (confidence: low)
class Scene_004fc590 {
public:
    void Clear();
private:
    int m_iTask;  // src: GUESS (confidence: low)
    PartB_004fc590 m_kB;  // src: GUESS (confidence: low)
    PartC_004fc590 m_kC;  // src: GUESS (confidence: low)
    PartA_004fc590 m_kA;  // src: GUESS (confidence: low)
    PartD_004fc590 m_kD;  // src: GUESS (confidence: low)
    PartE_004fc590 m_kE;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004fc590]
void Scene_004fc590::Clear()
{
    m_kE.ClearE();
    m_kA.ClearA();
    m_kC.ClearC();
    m_kB.ClearB();
    m_kD.ClearD();
    g_pkTextures_004fc590->DeleteTask(m_iTask);
    g_kPool_004fc590.Add(g_iHandleA_004fc590);
    g_kPool_004fc590.Add(g_iHandleB_004fc590);
}
