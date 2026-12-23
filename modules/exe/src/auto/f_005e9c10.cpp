// src: GUESS (confidence: low)
class Queue_005e9c10 {
public:
    // src: GUESS (confidence: low) [0x0082c180]
    int CreateFirst(int iKind, int iSize, int iC, int iD);
    // src: GUESS (confidence: low) [0x0082c320]
    int CreateSecond(int iKind, int iSize, int iC, int iD);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Queue_005e9c10* g_pkQueue_005e9c10;
// src: GUESS (confidence: low) [0x01891d1c]
extern int g_iFirstKind_005e9c10;
// src: GUESS (confidence: low) [0x01891d18]
extern int g_iSecondKind_005e9c10;
// src: GUESS (confidence: low) [0x01891d0c]
extern int g_iThird_005e9c10;
// src: GUESS (confidence: low) [0x01891d08]
extern int g_iFourth_005e9c10;

// src: GUESS (confidence: low) [0x005e9c10]
void CreateBuffers_005e9c10()
{
    g_iFirstKind_005e9c10 = g_pkQueue_005e9c10->CreateFirst(9, 0x12000, 0, 1);
    g_iSecondKind_005e9c10 = g_pkQueue_005e9c10->CreateSecond(1, 0x48000, 0, 1);
    g_iThird_005e9c10 = 0;
    g_iFourth_005e9c10 = 0;
}
