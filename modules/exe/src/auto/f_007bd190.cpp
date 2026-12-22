// Restarts an object: clears its counters, notes the start time and loads the file it is named after.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <string>

// src: GUESS (confidence: low)
class Player_007bd190
{
public:
    // src: GUESS (confidence: low) [0x007bd190]
    void Restart();
    // src: GUESS (confidence: low) [0x007bd020]
    void Reset();
    // src: GUESS (confidence: low) [0x007bcd10]
    void Load(const char* szName);

    char m_pad00[0x4c];
    int m_4c;
    char m_pad50[0xc];
    DWORD m_uiStartTime;      // +0x5c, src: GUESS (confidence: medium)
    int m_60;
    int m_64;
    int m_68;
    char m_pad6c[8];
    std::string m_strName;    // +0x74, src: GUESS (confidence: medium)
    char m_pad90[0x24];
    float m_b4;
};

void Player_007bd190::Restart()
{
    m_60 = 0;
    m_4c = 0;
    m_uiStartTime = GetTickCount();
    m_68 = 0;
    m_b4 = 0.0f;
    m_64 = 1;
    Reset();
    Load(m_strName.c_str());
}
