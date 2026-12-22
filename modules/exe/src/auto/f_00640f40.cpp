// src: GUESS (confidence: low)
class Board_00640f40 {
public:
    // src: GUESS (confidence: low) [0x00640f40]
    void Reset();
private:
    // src: GUESS (confidence: low) [0x00638000]
    void Clear();
    // src: GUESS (confidence: low) [0x00640e20]
    void ResetSlot(int iSlot);
};

void Board_00640f40::Reset()
{
    Clear();
    for (int i = 0; i < 68; ++i)
        ResetSlot(i);
}
