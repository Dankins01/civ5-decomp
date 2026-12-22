// src: GUESS (confidence: low)
class Texture_0083d8f0 {
public:
    // src: GUESS (confidence: low) [0x0083d8f0]
    bool Load(int iSource, int iUnused);
private:
    // src: GUESS (confidence: low) [0x0083c7a0]
    bool Open(int iSource, int* piInfo);
    // src: GUESS (confidence: low) [0x0083aa00]
    void SetupLevels();
    // src: GUESS (confidence: low) [0x0083afd0]
    void SetupFormat(int* piLevel);
    // src: GUESS (confidence: low) [0x0083b670]
    void SetupMemory(int* piLevel);
    // src: GUESS (confidence: low) [0x0083d5b0]
    void Create(int iLevel, int iUnused);
    int m_ai0[10];  // src: GUESS (confidence: low)
    int m_aiInfo[3];  // src: GUESS (confidence: low)
    int m_iLevels;  // src: GUESS (confidence: low)
};

bool Texture_0083d8f0::Load(int iSource, int iFlags)
{
    if (!Open(iSource, m_aiInfo))
        return false;
    SetupLevels();
    int iLevel = m_iLevels - 1;
    SetupFormat(&iLevel);
    SetupMemory(&iLevel);
    Create(iLevel, iFlags);
    return true;
}
