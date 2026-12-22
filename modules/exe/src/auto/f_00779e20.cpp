// src: GUESS (confidence: low) [0x00758820]
void Release_00779e20(int iHandle);

// src: GUESS (confidence: low)
class Holder_00779e20 {
public:
    // src: GUESS (confidence: low) [0x00779e20]
    int Close();
private:
    int m_i0;  // src: GUESS (confidence: low)
    int m_iHandle;  // src: GUESS (confidence: low)
};

// Hands the handle back; always answers 0.
int Holder_00779e20::Close()
{
    Release_00779e20(m_iHandle);
    return 0;
}
