// Sets the flag at +0x9808, updates, and reports whether both flags are now set.

// src: GUESS (confidence: low)
struct Obj67
{
    // src: GUESS (confidence: low) [0x0067d180]
    void UpdateFlag();
    // src: GUESS (confidence: low) [0x0067e110]
    int SetFlag_0067e110(bool bFlag);

    // src: GUESS (confidence: low)
    char m_pad0000[0x9808];
    // src: GUESS (confidence: low)
    bool m_bFlagA;
    // src: GUESS (confidence: low)
    bool m_bFlagB;
};

int Obj67::SetFlag_0067e110(bool bFlag)
{
    m_bFlagA = bFlag;
    UpdateFlag();
    if (m_bFlagA && m_bFlagB)
        return 1;
    return 0;
}
