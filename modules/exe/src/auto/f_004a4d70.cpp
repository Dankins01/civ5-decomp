// src: GUESS (confidence: low)
class Stream_0082bde0
{
public:
    // src: GUESS (confidence: low) [0x00478e80]
    void Read(void* out);
};

// src: GUESS (confidence: low) [0x004a4d70]
Stream_0082bde0& operator>>(Stream_0082bde0& stream, int& value)
{
    char c;
    stream.Read(&c);
    value = c;
    return stream;
}
