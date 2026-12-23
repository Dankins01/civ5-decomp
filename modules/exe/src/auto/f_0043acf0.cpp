// Appends one character to a string; a zero character adds nothing.
#include <string.h>

// src: GUESS (confidence: low)
class String_0043acf0
{
public:
    // src: GUESS (confidence: low) [0x0043acf0]
    String_0043acf0& Append(char c);
    // src: GUESS (confidence: low) [0x00460580]
    void Reserve(int iLength);

private:
    // src: GUESS (confidence: low)
    int GetLength() const { return ((const int*)m_pText)[-2]; }

    char* m_pText;  // src: GUESS (confidence: medium)
};

String_0043acf0& String_0043acf0::Append(char c)
{
    int iAdded = c != 0;
    int iLength = GetLength();
    if (iAdded > 0)
    {
        if (iLength + iAdded > iLength)
        {
            Reserve(iLength + iAdded);
            m_pText[GetLength()] = 0;
        }
        memmove(m_pText + iLength, &c, iAdded);
    }
    return *this;
}
