// c5d-cflags: -/GL
// Which step follows, given the state and the choice made in it; 0 if none does.

// src: GUESS (confidence: low)
class Steps_006365a0
{
public:
    // src: GUESS (confidence: low) [0x006365a0]
    int GetNext() const;

    char m_ac00[0x2fae];
    bool m_b2fae;
    char m_ac2faf[0x5d0e - 0x2faf];
    bool m_b5d0e;
    char m_ac5d0f[0xc14fc - 0x5d0f];
    int m_iState;                // +0xc14fc
    int m_iChoice;               // +0xc1500
};

int Steps_006365a0::GetNext() const
{
    if (m_iState == 0)
    {
        if (m_iChoice == 1)
            return 2;
        if (m_iChoice == 2)
            return 4;
    }
    else if (m_iState == 1)
    {
        if (m_iChoice == 1)
            return 2;
        if (m_iChoice == 2)
            return 5;
    }
    else if (m_iState == 2)
    {
        if (m_iChoice == 1)
            return 2;
        if (m_iChoice == 2)
            return m_b5d0e ? 6 : 3;
        if (m_iChoice == 6)
            return 3;
        if (m_iChoice == 3)
            return 4;
        if (m_iChoice == 5)
            return 3;
    }
    else if (m_iState == 3)
    {
        if (m_iChoice == 1)
            return 4;
    }
    else if (m_iState == 4)
    {
        if (m_iChoice == 1)
            return 2;
        if (m_iChoice == 2)
            return m_b2fae ? 5 : 6;
        if (m_iChoice == 5 || m_iChoice == 6)
            return 4;
    }
    else if (m_iState == 5)
    {
        if (m_iChoice == 1)
            return 2;
        if (m_iChoice == 2)
            return 3;
        if (m_iChoice == 3)
            return 7;
    }
    else if (m_iState == 6)
    {
        if (m_iChoice == 1)
            return 2;
        if (m_iChoice == 2)
            return 3;
        if (m_iChoice == 3)
            return 8;
    }
    return 0;
}
