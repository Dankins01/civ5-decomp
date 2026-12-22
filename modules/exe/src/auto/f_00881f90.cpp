// src: GUESS (confidence: low)
class Sound_00881f90 {
public:
    // src: GUESS (confidence: low) [0x00875090]
    void Stop(float fFade, int iFlags);
private:
    int m_ai0[20];  // src: GUESS (confidence: low)
public:
    struct Data_00881f90* m_pkData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Data_00881f90 {
    int m_ai0[3];  // src: GUESS (confidence: low)
    signed char m_cIndex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Engine_00881f90 {
public:
    // src: GUESS (confidence: low) [0x0086e740]
    int Find(int iKind, const char* szName, int iA, int iB);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00881f90* g_pkEngine_00881f90;

// src: GUESS (confidence: low)
class Group_00881f90 {
public:
    // src: GUESS (confidence: low) [0x00881f90]
    void StopAll(const char* szName, float fFade);
private:
    int m_i0;  // src: GUESS (confidence: low)
    Sound_00881f90** m_ppkFirst;  // src: GUESS (confidence: low)
    Sound_00881f90** m_ppkLast;  // src: GUESS (confidence: low)
};

void Group_00881f90::StopAll(const char* szName, float fFade)
{
    int iIndex = g_pkEngine_00881f90->Find(2, szName, 0, 0);
    for (Sound_00881f90** ppkSound = m_ppkFirst; ppkSound != m_ppkLast; ++ppkSound)
    {
        if ((*ppkSound)->m_pkData->m_cIndex == iIndex)
            (*ppkSound)->Stop(fFade, 0);
    }
}
