// Writes a string to a stream: its length, then its characters.
// src: GUESS (confidence: low)
struct String_00478bd0
{
    // src: GUESS (confidence: low)
    const char* m_pszData;

    // src: GUESS (confidence: low)
    int GetLength() const { return *(const int*)(m_pszData - 8); }
};

// src: GUESS (confidence: low)
class Stream_00478bd0
{
public:
    virtual void v0();  // src: GUESS (confidence: low)
    virtual void v1();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void WriteBytes(int iSize, const char* pcData);
    // src: GUESS (confidence: low) [0x00478f20]
    void Write(const int* piValue);
    // src: GUESS (confidence: low) [0x00478bd0]
    void WriteString(const String_00478bd0& kString);
};

void Stream_00478bd0::WriteString(const String_00478bd0& kString)
{
    int iLength = kString.GetLength();
    Write(&iLength);
    if (iLength > 0)
        WriteBytes(iLength, kString.m_pszData);
}
