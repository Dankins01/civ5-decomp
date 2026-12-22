#include <string.h>

// src: GUESS (confidence: low)
class Text_0047a810 {
public:
    // src: GUESS (confidence: low) [0x0047a810]
    void Set(const char* szText);
private:
    // src: GUESS (confidence: low) [0x0047a850]
    void Set(const char* szText, unsigned int uiLength);
};

void Text_0047a810::Set(const char* szText)
{
    Set(szText, szText ? strlen(szText) : 0);
}
