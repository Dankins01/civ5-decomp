// src: GUESS (confidence: low)
class Class_0085e4b0
{
public:
    // src: GUESS (confidence: low) [0x0085e440]
    int CheckKind2();
    // src: GUESS (confidence: low) [0x0085e410]
    int CheckKind3();
    // src: GUESS (confidence: low) [0x0085e4b0]
    char Check(int iKind);

private:
    int HasRoom()
    {
        if (m_uiA + 4 < 0xffff && m_uiB + 6 < 0x17ffe)
            return 1;
        return 0;
    }

    char m_pad00[0xb8];  // src: GUESS (confidence: low)
    unsigned int m_uiA;  // src: GUESS (confidence: low)
    unsigned int m_uiB;  // src: GUESS (confidence: low)
};

// Whether the buffers have room for one more of a kind.
char Class_0085e4b0::Check(int iKind)
{
    if (iKind == 1)
        return HasRoom();
    if (iKind == 0)
        return HasRoom();
    if (iKind == 2)
        return CheckKind2();
    if (iKind == 3)
        return CheckKind3();
    return 0;
}
