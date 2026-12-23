// src: GUESS (confidence: low)
class Queue_005e9c60 {
public:
    // src: GUESS (confidence: low) [0x00824d80]
    int CreateFirst(int iKind, int iFlags);
    // src: GUESS (confidence: low) [0x00824f20]
    int CreateSecond(int iKind, int iFlags);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Queue_005e9c60* g_pkQueue_005e9c60;
// src: GUESS (confidence: low) [0x01891d1c]
extern int g_iFirstKind_005e9c60;
// src: GUESS (confidence: low) [0x01891d18]
extern int g_iSecondKind_005e9c60;
// src: GUESS (confidence: low) [0x01891d14]
extern int g_iFirst_005e9c60;
// src: GUESS (confidence: low) [0x01891d10]
extern int g_iSecond_005e9c60;
// src: GUESS (confidence: low) [0x01891d0c]
extern int g_iThird_005e9c60;
// src: GUESS (confidence: low) [0x01891d08]
extern int g_iFourth_005e9c60;

// src: GUESS (confidence: low) [0x005e9c60]
void CreateQueues_005e9c60()
{
    g_iFirst_005e9c60 = g_pkQueue_005e9c60->CreateFirst(g_iFirstKind_005e9c60, 0);
    g_iSecond_005e9c60 = g_pkQueue_005e9c60->CreateSecond(g_iSecondKind_005e9c60, 0);
    g_iThird_005e9c60 = 0;
    g_iFourth_005e9c60 = 0;
}
