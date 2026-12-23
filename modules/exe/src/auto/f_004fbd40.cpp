// src: GUESS (confidence: low)
class PartA_004fbd40 {
public:
    // src: GUESS (confidence: low) [0x004fb4e0]
    void UpdateA(float fTime);
    int m_ai00[0xf2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PartB_004fbd40 {
public:
    // src: GUESS (confidence: low) [0x004f0c10]
    void UpdateB(float fTime);
    int m_ai00[0x99];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PartC_004fbd40 {
public:
    // src: GUESS (confidence: low) [0x004ee0f0]
    void UpdateC(float fTime);
    int m_ai00[0x4416];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PartD_004fbd40 {
public:
    // src: GUESS (confidence: low) [0x004f6510]
    void UpdateD(float fTime);
    int m_ai00[0x24];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PartE_004fbd40 {
public:
    // src: GUESS (confidence: low) [0x005ec1a0]
    void UpdateE(float fTime, int iFrame);
};
// src: GUESS (confidence: low)
class Scene_004fbd40 {
public:
    void Update(float fTime, int iFrame);
private:
    int m_i00;  // src: GUESS (confidence: low)
    PartB_004fbd40 m_kB;  // src: GUESS (confidence: low)
    PartC_004fbd40 m_kC;  // src: GUESS (confidence: low)
    PartA_004fbd40 m_kA;  // src: GUESS (confidence: low)
    PartD_004fbd40 m_kD;  // src: GUESS (confidence: low)
    PartE_004fbd40 m_kE;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004fbd40]
void Scene_004fbd40::Update(float fTime, int iFrame)
{
    m_kA.UpdateA(fTime);
    m_kB.UpdateB(fTime);
    m_kC.UpdateC(fTime);
    m_kD.UpdateD(fTime);
    m_kE.UpdateE(fTime, iFrame);
}
