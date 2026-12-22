// c5d-cflags: -/GL
// src: GUESS (confidence: low)
class View_00790760 {
public:
    // src: GUESS (confidence: low) [0x00841850]
    bool IsActive(int iId);
};
// src: GUESS (confidence: low) [0x05de5df4]
extern View_00790760* g_pkView_00790760;
// src: GUESS (confidence: low)
class Reporter_00790760 {
public:
    // src: GUESS (confidence: low) [0x00874920]
    int Query();
};
// src: GUESS (confidence: low)
class Host_00790760 {
public:
    // src: GUESS (confidence: low) [0x007bb070]
    Reporter_00790760* GetReporter() const;
};
// src: GUESS (confidence: low) [0x05efc9ec]
extern Host_00790760* g_pkHost_00790760;

// src: GUESS (confidence: low)
struct Request_00790760 {
    int m_iId;  // src: GUESS (confidence: low)
    bool m_bActive;  // src: GUESS (confidence: low)
    int m_iResult;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00790760]
void __stdcall Poll_00790760(int iUnused, Request_00790760* pkRequest)
{
    if (pkRequest->m_iId != -1 && g_pkView_00790760->IsActive(pkRequest->m_iId))
    {
        pkRequest->m_bActive = true;
        Reporter_00790760* pkReporter = g_pkHost_00790760->GetReporter();
        if (pkReporter)
            pkRequest->m_iResult = pkReporter->Query();
        else
            pkRequest->m_iResult = 0;
    }
}
