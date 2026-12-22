// src: GUESS (confidence: low)
struct Pair_00790730 {
    int m_iKey;  // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Device_00790730 {
public:
    // src: GUESS (confidence: low) [0x00841820]
    void Set(int iKey, float fValue);
};
// src: GUESS (confidence: low) [0x05de5df4]
extern Device_00790730* g_pkDevice_00790730;

// src: GUESS (confidence: low)
class Applier_00790730 {
public:
    // src: GUESS (confidence: low) [0x00790730]
    void Apply(int iUnused, const Pair_00790730* pkPair);
};

void Applier_00790730::Apply(int, const Pair_00790730* pkPair)
{
    if (pkPair->m_iKey != -1)
        g_pkDevice_00790730->Set(pkPair->m_iKey, pkPair->m_fValue);
}
