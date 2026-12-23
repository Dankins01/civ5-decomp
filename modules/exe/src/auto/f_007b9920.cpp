// Makes a control with one of the object's two factories, depending on whether the object is the selected
// one; none if that factory is missing.
// src: GUESS (confidence: low)
struct Selection_007b97d0
{
    // src: GUESS (confidence: low) [0x006a32b0]
    int GetValue() const;
};

// src: GUESS (confidence: low)
class Control_007b9920;
// src: GUESS (confidence: low)
class Factory_007b9920
{
public:
    // src: GUESS (confidence: low) [0x007ba640]
    Control_007b9920* Create(int iA, int iB);
};

// src: GUESS (confidence: low)
struct Host_007b9920
{
    // src: GUESS (confidence: low)
    char m_pad000[0x108];
    // src: GUESS (confidence: low)
    Selection_007b97d0* m_pSelection;
    // src: GUESS (confidence: low)
    char m_pad10c[0x130 - 0x10c];
    // src: GUESS (confidence: low)
    Factory_007b9920* m_pSelected;
    // src: GUESS (confidence: low)
    Factory_007b9920* m_pNormal;
    // src: GUESS (confidence: low)
    char m_pad138[0x198 - 0x138];
    // src: GUESS (confidence: low)
    int m_iValue;

    // src: GUESS (confidence: low)
    bool IsSelected() const { return m_pSelection && m_iValue == m_pSelection->GetValue(); }
    // src: GUESS (confidence: low)
    Factory_007b9920* GetFactory() const { return IsSelected() ? m_pSelected : m_pNormal; }
    // src: GUESS (confidence: low) [0x007b9920]
    Control_007b9920* Create(int iA, int iB);
};

Control_007b9920* Host_007b9920::Create(int iA, int iB)
{
    if (!GetFactory())
        return 0;
    return GetFactory()->Create(iA, iB);
}
