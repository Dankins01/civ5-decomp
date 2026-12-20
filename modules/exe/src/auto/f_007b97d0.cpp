// Returns one of two values, depending on whether the object is the selected one.
// src: GUESS (confidence: low)
struct Selection_007b97d0
{
    // src: GUESS (confidence: low) [0x006a32b0]
    int GetValue() const;
};

// src: GUESS (confidence: low)
struct Host_007b97d0
{
    char m_pad000[0x108];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Selection_007b97d0* m_pSelection;
    char m_pad10c[0x140 - 0x10c];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iSelected;
    // src: GUESS (confidence: low)
    int m_iNormal;
    char m_pad148[0x198 - 0x148];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iValue;

    // src: GUESS (confidence: low)
    bool IsSelected() const
    {
        return m_pSelection && m_iValue == m_pSelection->GetValue();
    }
    // src: GUESS (confidence: low) [0x007b97d0]
    int GetState() const;
};

int Host_007b97d0::GetState() const
{
    if (IsSelected())
        return m_iSelected;
    return m_iNormal;
}
