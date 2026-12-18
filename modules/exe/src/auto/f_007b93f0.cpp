// c5d-cflags: -/GL
// Copies the holder's value into the stored id; mode 0 and mode 1 read it through the two
// holder classes the pointer can be.

// src: GUESS (confidence: low) [0x00585400]
class FieldHolder_00585400
{
public:
    // src: GUESS (confidence: low) [0x006a32b0]
    int GetValue() const;
};

// src: GUESS (confidence: low) [0x00712c10]
class FieldHolder_00712c10
{
public:
    // src: GUESS (confidence: low) [0x00693280]
    int GetValue() const;
};

// src: GUESS (confidence: low) [0x007b96f0]
class Unk_007b96f0
{
public:
    // src: GUESS (confidence: low) [0x007b93f0]
    void UpdateId(int iMode);

    // src: GUESS (confidence: low)
    char m_pad000[0x108];
    // src: GUESS (confidence: low)
    FieldHolder_00585400* m_pHolder;
    // src: GUESS (confidence: low)
    char m_pad10c[0x8c];
    // src: GUESS (confidence: low)
    int m_iId;
};

void Unk_007b96f0::UpdateId(int iMode)
{
    switch (iMode)
    {
    case 0:
        if (m_pHolder)
            m_iId = m_pHolder->GetValue();
        break;
    case 1:
        if (m_pHolder)
            m_iId = ((FieldHolder_00712c10*)m_pHolder)->GetValue();
        break;
    }
}
