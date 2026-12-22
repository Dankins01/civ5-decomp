// src: GUESS (confidence: low)
struct Request_00790700 {
    int m_iKey;  // src: GUESS (confidence: low)
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    int m_iFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_00790700 {
public:
    // src: GUESS (confidence: low) [0x008417e0]
    int Add(int iKey, float fX, float fY, int iFlags);
};
// src: GUESS (confidence: low) [0x05de5df4]
extern Host_00790700* g_pkHost_00790700;

// src: GUESS (confidence: low) [0x00790700]
void __stdcall AddRequest_00790700(int* piOut, const Request_00790700* pkRequest)
{
    *piOut = g_pkHost_00790700->Add(pkRequest->m_iKey, pkRequest->m_fX, pkRequest->m_fY, pkRequest->m_iFlags);
}
