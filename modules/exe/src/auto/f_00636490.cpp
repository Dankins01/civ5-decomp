// src: GUESS (confidence: low)
struct Unit_00636490 {
    unsigned char m_pad[0x2d42];  // src: GUESS (confidence: low)
    bool m_bFixed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Rules_00636490 {
public:
    // src: GUESS (confidence: low) [0x0050d520]
    float GetSpeed(int iKind);
    int m_i0;  // src: GUESS (confidence: low)
    float m_fFixedSpeed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c16574]
extern Rules_00636490* g_pkRules_00636490;

// src: GUESS (confidence: low) [0x00636490]
float __stdcall GetSpeed_00636490(const Unit_00636490* pkUnit, int iKind)
{
    if (pkUnit->m_bFixed)
        return g_pkRules_00636490->m_fFixedSpeed;
    return g_pkRules_00636490->GetSpeed(iKind);
}
