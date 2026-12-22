// src: GUESS (confidence: low)
class Child_0059c900 {
public:
    // src: GUESS (confidence: low) [0x005a38f0]
    void Show(int iMode, int iFlag);
};
// src: GUESS (confidence: low)
class Panel_0059c900 {
public:
    // src: GUESS (confidence: low) [0x0059c900]
    void Show(int iMode);
private:
    int m_ai0[50];  // src: GUESS (confidence: low)
    Child_0059c900* m_pkChild;  // src: GUESS (confidence: low)
};

void Panel_0059c900::Show(int iMode)
{
    if (m_pkChild)
        m_pkChild->Show(iMode, 0);
}
