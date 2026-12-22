// c5d-cflags: -/EHsc
#include <string.h>
// src: GUESS (confidence: low)
struct InitData_00854750 {
    int m_ai0[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045e5c0]
InitData_00854750* GetInitData_00854750();
// src: GUESS (confidence: low)
class TextBase_00854750 {
public:
    TextBase_00854750() : m_szText((char*)(GetInitData_00854750() + 1)) {}
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iOffset);
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_00854750 {
public:
    // src: GUESS (confidence: low) [0x0045da80]
    Buffer_00854750(TextBase_00854750& kText);
private:
    int m_ai0[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Text_00854750 : public TextBase_00854750 {
public:
    // src: GUESS (confidence: low) [0x00854750]
    Text_00854750(const char* szText);
private:
    Buffer_00854750 m_kBuffer;  // src: GUESS (confidence: low)
};

Text_00854750::Text_00854750(const char* szText) : m_kBuffer(*this)
{
    Assign(szText ? strlen(szText) : 0, szText, 0);
}
