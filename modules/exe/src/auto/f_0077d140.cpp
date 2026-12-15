// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Same writer as f_0077d4e0. Writes the report header: the game ids, the folder the exe runs
// from with "\Debug" added, then three names. Each literal is written with its terminator.
#include <windows.h>
#include <string.h>

// src: GUESS (confidence: low)
struct TrackerEntry_0077d4e0
{
    char m_name[0x28];
};

// src: GUESS (confidence: low)
struct TrackerWriter_0077d4e0
{
    char m_pad000[0xa0];
    TrackerEntry_0077d4e0* m_trackers;  // +0xa0
    unsigned int m_trackerCount;        // +0xa4
    char m_pad0a8[0x8dc - 0xa8];
    unsigned int m_pos;                 // +0x8dc
    int m_pad8e0;
    char m_buffer[0x80000];             // +0x8e4

    void Write(const char* p, unsigned int n)
    {
        const unsigned int end = m_pos + n;
        if (end <= 0x80000)
        {
            memcpy(m_buffer + m_pos, p, n);
            m_pos = end;
        }
    }

    void WriteString(const char* s)
    {
        unsigned int len = strlen(s) + 1;
        unsigned int end = m_pos + len;
        if (end <= 0x80000)
        {
            memcpy(m_buffer + m_pos, s, len);
            m_pos = end;
        }
    }

    void WriteHeader();
};

// src: GUESS (confidence: low) [0x0077d140]
void TrackerWriter_0077d4e0::WriteHeader()
{
    Write("Civ5\0Sid Meier's Civilization V", 32);

    char* pPath = m_buffer + m_pos;
    GetModuleFileNameA(NULL, pPath, 0x80000 - m_pos);
    int iLastSlash = 0;
    for (int i = 0; pPath[i] != '\0'; ++i)
    {
        if (pPath[i] == '\\')
            iLastSlash = i;
    }
    m_pos += iLastSlash;

    WriteString("\\Debug");
    WriteString("Eric Jordan");
    WriteString("Jon Shafer");
    WriteString("Brian Wade");
}
