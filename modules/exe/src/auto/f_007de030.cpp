#include <string.h>
// src: GUESS (confidence: low)
struct Slot_007de030 {
    int m_iType;  // src: GUESS (confidence: low)
    int m_ai04[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b2a740]
extern Slot_007de030 g_akSlots_007de030[16];
// src: GUESS (confidence: low) [0x009c2fe0]
extern const char g_szName_007de030[7];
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
class Task_007de030 {
public:
    void Start();
private:
    // src: GUESS (confidence: low) [0x007ddab0]
    void Begin(Slot_007de030* pkSlot);
    // src: GUESS (confidence: low) [0x007ddd50]
    void Run(Slot_007de030* pkSlot);
    int m_ai00[81];  // src: GUESS (confidence: low)
    char* m_szName;  // src: GUESS (confidence: low)
    int m_ai148[2];  // src: GUESS (confidence: low)
    bool m_bDirty;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007de030]
void Task_007de030::Start()
{
    Slot_007de030* pkSlot = FindSlot_007de030(14);
    memcpy(m_szName, g_szName_007de030, 7);
    Begin(pkSlot);
    Run(pkSlot);
    m_bDirty = false;
}
