// Checks whether a five-int key equals either of two keys the object holds.

// src: GUESS (confidence: low)
struct Key_006378d0
{
    bool operator==(const Key_006378d0& o) const
    {
        return m_ai[0] == o.m_ai[0] && m_ai[1] == o.m_ai[1] && m_ai[2] == o.m_ai[2]
            && m_ai[3] == o.m_ai[3] && m_ai[4] == o.m_ai[4];
    }

    // src: GUESS (confidence: low)
    int m_ai[5];
};

// src: GUESS (confidence: low)
class KeyHolder_006378d0
{
public:
    // src: GUESS (confidence: low) [0x006378d0]
    int HasKey(const Key_006378d0& kKey) const;

    char m_pad0000[0x280];
    // src: GUESS (confidence: low)
    Key_006378d0 m_kFirst;          // +0x280
    char m_pad0294[0x2fe0 - 0x294];
    // src: GUESS (confidence: low)
    Key_006378d0 m_kSecond;         // +0x2fe0
};

int KeyHolder_006378d0::HasKey(const Key_006378d0& kKey) const
{
    if (kKey == m_kFirst || kKey == m_kSecond)
        return 1;
    return 0;
}
