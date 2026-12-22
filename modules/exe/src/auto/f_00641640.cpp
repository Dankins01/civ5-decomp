// src: GUESS (confidence: low)
class Random_00641640 {
public:
    // src: GUESS (confidence: low) [0x00635cf0]
    unsigned int Next(unsigned int uiRange);
private:
    int m_ai0[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Choices_00641640 {
    int m_i0;  // src: GUESS (confidence: low)
    int* m_piItems;  // src: GUESS (confidence: low)
    unsigned int m_uiItems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c2e9e0]
extern int g_iEnabled_00641640;
// src: GUESS (confidence: low)
class Effects_00641640 {
public:
    // src: GUESS (confidence: low) [0x00641640]
    void PlayRandom(const Choices_00641640* pkChoices, float fScale, int iA, int iB, int iC);
private:
    // src: GUESS (confidence: low) [0x006414a0]
    void Play(int iEffect, float fScale, int iA, int iB, int iC);
    int m_ai0[2];  // src: GUESS (confidence: low)
    Random_00641640 m_kRandom;  // src: GUESS (confidence: low)
};

void Effects_00641640::PlayRandom(const Choices_00641640* pkChoices, float fScale, int iA, int iB, int iC)
{
    if (g_iEnabled_00641640 && pkChoices && pkChoices->m_uiItems > 0)
    {
        unsigned int uiChoice = pkChoices->m_uiItems == 1 ? 0 : m_kRandom.Next(pkChoices->m_uiItems);
        Play(pkChoices->m_piItems[uiChoice], fScale, iA, iB, iC);
    }
}
