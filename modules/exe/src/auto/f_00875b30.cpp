// src: GUESS (confidence: low)
class Random_00875b30 {
public:
    // src: GUESS (confidence: low) [0x004603a0]
    int GetBelow(int iRange);
};
// src: GUESS (confidence: low) [0x00885550]
Random_00875b30* GetRandom_00875b30();
// src: GUESS (confidence: low)
struct Info_00875b30 {
    int m_ai00[3];  // src: GUESS (confidence: low)
    char m_ac0C[3];  // src: GUESS (confidence: low)
    signed char m_cMin;  // src: GUESS (confidence: low)
    signed char m_cMax;  // src: GUESS (confidence: low)
    char m_ac11[3];  // src: GUESS (confidence: low)
    float m_fA;  // src: GUESS (confidence: low)
    float m_fB;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sound_00875b30 {
public:
    void Reset();
private:
    // src: GUESS (confidence: low) [0x00875ad0]
    void Stop();
    // src: GUESS (confidence: low) [0x00875020]
    void SetPitch(int iPitch);
    // src: GUESS (confidence: low) [0x00874880]
    void SetFade(float fA, float fB);
    bool IsLocked() const { return m_bLocked; }
    int m_ai00[20];  // src: GUESS (confidence: low)
    Info_00875b30* m_pkInfo;  // src: GUESS (confidence: low)
    int m_ai54[17];  // src: GUESS (confidence: low)
    unsigned int m_bA : 1;
    unsigned int m_bLocked : 1;
};
// src: GUESS (confidence: low) [0x00875b30]
void Sound_00875b30::Reset()
{
    if (m_pkInfo == 0)
        return;
    Stop();
    if (!IsLocked())
    {
        int iRange = m_pkInfo->m_cMax - m_pkInfo->m_cMin;
        if (iRange < 0)
            iRange = 0;
        SetPitch(GetRandom_00875b30()->GetBelow(iRange + 1) + m_pkInfo->m_cMin);
    }
    SetFade(m_pkInfo->m_fA, m_pkInfo->m_fB);
}
