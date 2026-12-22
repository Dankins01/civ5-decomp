// src: GUESS (confidence: low)
class State_0086b530 {
public:
    // src: GUESS (confidence: low) [0x0086ae10]
    bool Copy(State_0086b530* pkOther);
};
// src: GUESS (confidence: low)
struct Name_0086b530 {
    // src: GUESS (confidence: low) [0x0086ae10]
    bool Copy(const Name_0086b530& kOther);
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Ref_0086b530 {
public:
    // src: GUESS (confidence: low) [0x0086b530]
    bool Equal(const Ref_0086b530& kOther);
private:
    State_0086b530* m_pkState;  // src: GUESS (confidence: low)
    Name_0086b530 m_kName;  // src: GUESS (confidence: low)
};

bool Ref_0086b530::Equal(const Ref_0086b530& kOther)
{
    if (m_pkState && kOther.m_pkState)
    {
        if (m_pkState->Copy(kOther.m_pkState) && m_kName.Copy(kOther.m_kName))
            return true;
        return false;
    }
    bool bSame = m_pkState == kOther.m_pkState;
    return bSame;
}
