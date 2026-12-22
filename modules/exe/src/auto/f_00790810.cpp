// src: GUESS (confidence: low)
struct Params_00790810 {
    int m_ai0[8];  // src: GUESS (confidence: low)
    int m_aiExtra[8];  // src: GUESS (confidence: low)
    int m_iMode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Target_00790810 {
public:
    // src: GUESS (confidence: low) [0x0087e5a0]
    void Set(const Params_00790810* pkParams, const int* piExtra, int iMode);
};

// src: GUESS (confidence: low) [0x00790810]
void __stdcall SetFrom_00790810(Target_00790810** ppkTarget, const Params_00790810* pkParams)
{
    if (*ppkTarget)
        (*ppkTarget)->Set(pkParams, pkParams->m_aiExtra, pkParams->m_iMode);
}
