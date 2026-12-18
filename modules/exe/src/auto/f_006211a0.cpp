// c5d-cflags: -/GL
// Sets the value on both items that are present.

// src: GUESS (confidence: low)
class Class_00822980
{
public:
    // src: GUESS (confidence: low) [0x0046f5d0]
    void SetVal(char cValue);
};

// src: GUESS (confidence: low)
struct Pair_006211a0
{
    // src: GUESS (confidence: low) [0x006211a0]
    void SetVal(char cValue);

    // src: GUESS (confidence: low)
    Class_00822980* m_apItems[2];
};

void Pair_006211a0::SetVal(char cValue)
{
    for (int i = 0; i < 2; ++i)
    {
        if (m_apItems[i])
            m_apItems[i]->SetVal(cValue);
    }
}
