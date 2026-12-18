// Passes a fixed size (0xb0) and the argument on to SetAndGet.

// The class from f_00835dd0.cpp; only what this needs is declared.
// src: GUESS (confidence: low)
class Unk_008cfd50
{
public:
    // src: GUESS (confidence: high) [0x008cfd50]
    int SetAndGet(int a, int b);
    // src: GUESS (confidence: low) [0x007e12b0]
    int SetAndGetb0_007e12b0(int value);

    // src: GUESS (confidence: low)
    int pad0;
    // src: GUESS (confidence: low)
    int m_field4;
    // src: GUESS (confidence: low)
    char m_flag;
};

int Unk_008cfd50::SetAndGetb0_007e12b0(int value)
{
    return SetAndGet(0xb0, value);
}
