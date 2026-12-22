// src: GUESS (confidence: low)
class Stream_0075a5a0 {
public:
    // src: GUESS (confidence: low) [0x0075a480]
    int Write(int iFirst, int iSecond, int iThird);
    unsigned char m_pad[0x1020];  // src: GUESS (confidence: low)
    bool m_bFailed;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0075a5a0]
void __stdcall OnData_0075a5a0(int, Stream_0075a5a0* pkStream, int iFirst, int iSecond, int iThird)
{
    if (pkStream && iFirst != 0x200000)
    {
        if (pkStream->Write(iFirst, iSecond, iThird) < 0)
            pkStream->m_bFailed = true;
    }
}
