// src: GUESS (confidence: low) [0x007582c0]
void Seek_00779de0(int iHandle, int iPos);

// src: GUESS (confidence: low)
class Holder_00779de0 {
public:
    // src: GUESS (confidence: low) [0x00779de0]
    int Seek(int iPos);
private:
    int m_i0;  // src: GUESS (confidence: low)
    int m_iHandle;  // src: GUESS (confidence: low)
};

// Always answers 0.
int Holder_00779de0::Seek(int iPos)
{
    Seek_00779de0(m_iHandle, iPos);
    return 0;
}
