// c5d-cflags: -/GL
// Starts what a small record describes, and stores the handle it gets.

// src: GUESS (confidence: low)
struct Request_007906b0
{
    int m_iId;       // src: GUESS (confidence: low)
    float m_fFirst;  // src: GUESS (confidence: low)
    float m_fSecond; // src: GUESS (confidence: low)
    int m_iTarget;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Manager_007906b0
{
public:
    // src: GUESS (confidence: low) [0x00841870]
    int Start(int iId, float fFirst, float fSecond, int iTarget, float fThird, int iA, int iB, int iC);
};
// src: GUESS (confidence: low) [0x05de5df4]
extern Manager_007906b0* g_pManager_05de5df4;

// src: GUESS (confidence: low) [0x007906b0]
void __stdcall Start_007906b0(int* piHandle, const Request_007906b0* pRequest)
{
    int iTarget = pRequest->m_iTarget ? pRequest->m_iTarget : -1;
    *piHandle = g_pManager_05de5df4->Start(pRequest->m_iId, pRequest->m_fFirst, pRequest->m_fSecond, iTarget, -1.0f,
                                           -1, -1, -1);
}
