// c5d-pch: string
// c5d-cflags: -/EHsc -/GL
// Greets a mail server with the sender's domain.
#include <stdio.h>
#include <string>

// src: GUESS (confidence: low)
struct Slot_007de030
{
    int m_iType;    // src: GUESS (confidence: low)
    int m_ai04[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b2a740]
extern Slot_007de030 g_akSlots_007de030[16];

// src: GUESS (confidence: low)
inline Slot_007de030* FindSlot_007de030(int iType)
{
    Slot_007de030* pkSlot = 0;
    for (unsigned int i = 0; i < 16; ++i)
    {
        if (g_akSlots_007de030[i].m_iType == iType)
        {
            pkSlot = &g_akSlots_007de030[i];
            break;
        }
    }
    return pkSlot;
}
// src: GUESS (confidence: low)
class Task_007de030
{
public:
    // src: GUESS (confidence: low) [0x007ddfb0]
    void Greet();

private:
    // src: GUESS (confidence: low) [0x007ddab0]
    void Begin(Slot_007de030* pkSlot);
    // src: GUESS (confidence: low) [0x007ddd50]
    void Run(Slot_007de030* pkSlot);
    int m_i00;                // src: GUESS (confidence: low)
    std::string m_strDomain;  // src: GUESS (confidence: low)
    int m_ai20[73];           // src: GUESS (confidence: low)
    char* m_szCommand;        // src: GUESS (confidence: low)
    int m_ai148[2];           // src: GUESS (confidence: low)
    bool m_bGreeted;          // src: GUESS (confidence: low)
};

void Task_007de030::Greet()
{
    Slot_007de030* pkSlot = FindSlot_007de030(1);
    sprintf(m_szCommand, "EHLO %s\r\n", m_strDomain.c_str() ? m_strDomain.c_str() : "domain");
    Begin(pkSlot);
    Run(pkSlot);
    m_bGreeted = true;
}
