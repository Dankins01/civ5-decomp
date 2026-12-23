// src: GUESS (confidence: low) [0x00422eb0]
bool AssertMsg_0086ecb0(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x009ceaf0]
extern const char g_szError_0086ecb0[];
// src: GUESS (confidence: low)
struct Sound_0086ecb0 {
    int m_ai00[35];  // src: GUESS (confidence: low)
    int m_iPlaying;  // src: GUESS (confidence: low)
    int m_ai90[6];  // src: GUESS (confidence: low)
    int m_iLocked;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector_0086ecb0 {
    unsigned int size() const { return m_ppkLast - m_ppkFirst; }
    Sound_0086ecb0* operator[](unsigned int uiSound) const { return m_ppkFirst[uiSound]; }
    Sound_0086ecb0** m_ppkFirst;  // src: GUESS (confidence: low)
    Sound_0086ecb0** m_ppkLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Cache_0086ecb0 {
public:
    bool Flush();
private:
    // src: GUESS (confidence: low) [0x0086e630]
    int Remove(unsigned int uiSound);
    int m_ai00[659];  // src: GUESS (confidence: low)
    Vector_0086ecb0 m_kSounds;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0086ecb0]
bool Cache_0086ecb0::Flush()
{
    unsigned int i = 0;
    while (i < m_kSounds.size())
    {
        Sound_0086ecb0* pkSound = m_kSounds[i];
        if (pkSound->m_iPlaying <= 0 && pkSound->m_iLocked != 1)
        {
            if (Remove(i) == -1)
            {
                AssertMsg_0086ecb0(1, g_szError_0086ecb0);
                return false;
            }
        }
        else
            ++i;
    }
    return true;
}
