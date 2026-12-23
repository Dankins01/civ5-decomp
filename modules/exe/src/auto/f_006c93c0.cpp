// Sets a flag; when it changes, the part is updated first (0x006c9360).

// src: GUESS (confidence: low)
class Part_005f3510
{
public:
    // src: GUESS (confidence: low) [0x006c93c0]
    void SetFlag(bool bFlag);
    // src: GUESS (confidence: low) [0x006c9360]
    void Update();

    // src: GUESS (confidence: low)
    char m_pad000[0x398];
    // src: GUESS (confidence: low)
    bool m_bFlag;  // +0x398
};

void Part_005f3510::SetFlag(bool bFlag)
{
    if (m_bFlag != bFlag)
    {
        Update();
        m_bFlag = bFlag;
    }
}
