// Writes one value to a stream, as operator<< does.
// src: GUESS (confidence: low)
struct Stream_004a4d50
{
    // src: GUESS (confidence: low) [0x00478bb0]
    void Write(const char* pValue);
};

// src: GUESS (confidence: low) [0x004a4d50]
Stream_004a4d50& Write_004a4d50(Stream_004a4d50& kStream, const char& value)
{
    char temp = value;
    kStream.Write(&temp);
    return kStream;
}
