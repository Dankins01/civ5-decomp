// src: GUESS (confidence: low)
struct Control_0067fcb0 {
    bool IsHidden() const { return m_bHidden; }
    int m_ai0[16];  // src: GUESS (confidence: low)
    unsigned int m_bEnabled : 1;
    unsigned int m_bHidden : 1;
};
// src: GUESS (confidence: low)
class Context_0067fcb0 {
public:
    // src: GUESS (confidence: low) [0x0067fcb0]
    Control_0067fcb0* FindVisible(int iName);
private:
    // src: GUESS (confidence: low) [0x0067e5d0]
    Control_0067fcb0* Find(int iName, int iIndex);
};

Control_0067fcb0* Context_0067fcb0::FindVisible(int iName)
{
    int iIndex = 0;
    while (Control_0067fcb0* pkControl = Find(iName, iIndex++))
    {
        if (!pkControl->IsHidden())
            return pkControl;
    }
    return 0;
}
