// src: GUESS (confidence: low)
class Control_00677600 {
public:
    // src: GUESS (confidence: low) [0x00677600]
    bool Detach(Control_00677600* pkChild);
private:
    // src: GUESS (confidence: low) [0x006773a0]
    void Leave();
    int m_ai0[15];  // src: GUESS (confidence: low)
    Control_00677600* m_pkParent;  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};

bool Control_00677600::Detach(Control_00677600* pkChild)
{
    if (pkChild->m_pkParent == this && (pkChild->m_uiFlags & 8))
    {
        pkChild->Leave();
        pkChild->m_uiFlags |= 0x10000002;
        return true;
    }
    return false;
}
