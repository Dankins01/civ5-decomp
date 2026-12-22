// src: GUESS (confidence: low)
struct Rule_00644920 {
    bool m_bActive;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    int m_aiC[20];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Target_00644920 {
public:
    // src: GUESS (confidence: low) [0x00639520]
    void Apply(const Rule_00644920* pkRule);
    int m_ai0[12];  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Rules_00644920 {
public:
    // src: GUESS (confidence: low) [0x00644920]
    void Apply(Target_00644920* pkTarget);
private:
    int m_ai0[25];  // src: GUESS (confidence: low)
    Rule_00644920* m_pkFirst;  // src: GUESS (confidence: low)
    Rule_00644920* m_pkLast;  // src: GUESS (confidence: low)
};

void Rules_00644920::Apply(Target_00644920* pkTarget)
{
    for (Rule_00644920* pkRule = m_pkFirst; pkRule != m_pkLast; ++pkRule)
    {
        if (pkRule->m_bActive && pkRule->m_iKind == pkTarget->m_iKind)
            pkTarget->Apply(pkRule);
    }
}
