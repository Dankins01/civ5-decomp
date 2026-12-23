// c5d-cflags: -/EHsc -/GL
#include <string>
extern "C" __declspec(dllimport) int __stdcall DeleteObject(void* hObject);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_007bd360(void* pBlock);
// src: GUESS (confidence: low)
class Base_007bd360 {
public:
    // src: GUESS (confidence: low) [0x007badb0]
    virtual ~Base_007bd360();
    static void operator delete(void* pBlock) { FStringFree_007bd360(pBlock); }
private:
    int m_ai4[28];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Label_007bd360 : public Base_007bd360 {
public:
    Label_007bd360();
    virtual ~Label_007bd360()
    {
        ReleaseAll();
        if (m_hFont)
        {
            DeleteObject(m_hFont);
            m_hFont = 0;
        }
    }
private:
    // src: GUESS (confidence: low) [0x007bd020]
    void ReleaseAll();
    std::string m_kText;  // src: GUESS (confidence: low)
    std::string m_kFont;  // src: GUESS (confidence: low)
    void* m_hFont;  // src: GUESS (confidence: low)
};

Label_007bd360::Label_007bd360()
{
}
