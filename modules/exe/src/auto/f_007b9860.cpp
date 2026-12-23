// src: GUESS (confidence: low)
class Selection_007b9860 {
public:
    // src: GUESS (confidence: low) [0x006a32b0]
    int GetPrimary() const;
    // src: GUESS (confidence: low) [0x00693280]
    int GetSecondary() const;
};
// src: GUESS (confidence: low)
class Target_007b9860 {
public:
    // src: GUESS (confidence: low) [0x007b9f70]
    int HandlePrimary(int iA, int iB, int iC, int iD, int iE);
    // src: GUESS (confidence: low) [0x007ba2d0]
    int HandleSecondary(int iA, int iB, int iC, int iD, int iE, int iF);
};
// src: GUESS (confidence: low)
class Host_007b9860 {
public:
    int Handle(int iA, int iB, int iC, int iD, int iE, int iF);
private:
    // src: GUESS (confidence: low) [0x007b96f0]
    Target_007b9860* GetTarget() const;
    int m_ai00[66];  // src: GUESS (confidence: low)
    Selection_007b9860* m_pkSelection;  // src: GUESS (confidence: low)
    int m_ai10C[9];  // src: GUESS (confidence: low)
    int m_iPrimary;  // src: GUESS (confidence: low)
    int m_iOther;  // src: GUESS (confidence: low)
    int m_ai138[24];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007b9860]
int Host_007b9860::Handle(int iA, int iB, int iC, int iD, int iE, int iF)
{
    int iActive;
    if (m_pkSelection && m_iValue == m_pkSelection->GetPrimary())
        iActive = m_iPrimary;
    else
        iActive = m_iOther;
    if (iActive)
    {
        if (m_pkSelection && m_iValue == m_pkSelection->GetPrimary())
            return GetTarget()->HandlePrimary(iA, iB, iC, iD, iE);
        if (m_pkSelection && m_iValue == m_pkSelection->GetSecondary())
            return GetTarget()->HandleSecondary(iA, iB, iC, iD, iE, iF);
    }
    return 0;
}
