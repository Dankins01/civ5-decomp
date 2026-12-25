// Writes a std::string to the stream, by way of the free function that does the work (f_00478c20.cpp).
#include <string>

// src: GUESS (confidence: low)
class Stream_00478bd0
{
public:
    virtual void v0();  // src: GUESS (confidence: low)
    virtual void v1();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual int WriteBytes(int iSize, const char* pcData);
    // src: GUESS (confidence: low) [0x00478f20]
    void Write(const int* piValue);
    // src: GUESS (confidence: low) [0x00478c10]
    int WriteText(const std::string& strText);
};

// src: GUESS (confidence: low) [0x00478c20]
int WriteText_00478c20(Stream_00478bd0& kStream, const std::string& strText);

int Stream_00478bd0::WriteText(const std::string& strText)
{
    return WriteText_00478c20(*this, strText);
}
