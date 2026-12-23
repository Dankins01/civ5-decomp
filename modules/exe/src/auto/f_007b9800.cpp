// src: GUESS (confidence: low)
class Selection_007b9800 {
public:
    // src: GUESS (confidence: low) [0x006a32b0]
    int GetPrimary() const;
    // src: GUESS (confidence: low) [0x00693280]
    int GetSecondary() const;
};
// src: GUESS (confidence: low)
class Target_007b9800 {
public:
    // src: GUESS (confidence: low) [0x007bc5b0]
    void SetSource(int iSource);
};
// src: GUESS (confidence: low)
class Host_007b9800 {
public:
    void Update(int iSource);
private:
    // src: GUESS (confidence: low) [0x007b96f0]
    Target_007b9800* GetTarget() const;
    int m_ai00[66];  // src: GUESS (confidence: low)
    Selection_007b9800* m_pkSelection;  // src: GUESS (confidence: low)
    int m_ai10C[9];  // src: GUESS (confidence: low)
    int m_iPrimary;  // src: GUESS (confidence: low)
    int m_iOther;  // src: GUESS (confidence: low)
    int m_ai138[24];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007b9800]
void Host_007b9800::Update(int iSource)
{
    int iActive;
    if (m_pkSelection && m_iValue == m_pkSelection->GetPrimary())
        iActive = m_iPrimary;
    else
        iActive = m_iOther;
    if (iActive && m_pkSelection && m_iValue == m_pkSelection->GetSecondary())
        GetTarget()->SetSource(iSource);
}
