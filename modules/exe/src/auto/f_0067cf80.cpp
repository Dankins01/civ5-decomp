// True when the source's text is the given string, compared over 11 characters.

// The class from f_0047a470.cpp; only what this needs is declared.
// src: GUESS (confidence: low) [0x0082ce50]
struct StringSource_0082ce50
{
    // src: GUESS (confidence: low)
    virtual bool GetText(const char** outPtr, unsigned int* outLen);

    // src: GUESS (confidence: medium) [0x0082ce50]
    bool Matches(const char* ptr, const unsigned int& len);
    // src: GUESS (confidence: low) [0x0067cf80]
    bool Matches11_0067cf80(const char* ptr);
};

bool StringSource_0082ce50::Matches11_0067cf80(const char* ptr)
{
    return Matches(ptr, 11);
}
