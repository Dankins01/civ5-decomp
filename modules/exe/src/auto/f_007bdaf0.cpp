// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// c5d-pch: string
// Constructor of a control that shows a text: the standard font, and white as its color.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <string>
// src: GUESS (confidence: low)
class Unk_00a7f9c0
{
public:
    // src: GUESS (confidence: low) [0x007ba740]
    Unk_00a7f9c0();
    // src: GUESS (confidence: low)
    virtual void Func00();
    // src: GUESS (confidence: low)
    virtual void Func04();
    // src: GUESS (confidence: low)
    virtual void Func08();
    // src: GUESS (confidence: low)
    virtual void Func0c();
    // src: GUESS (confidence: low)
    virtual void Func10();
    // src: GUESS (confidence: low)
    virtual void Func14();
    // src: GUESS (confidence: low)
    virtual void Func18();
    // src: GUESS (confidence: low)
    virtual void Func1c();
    // src: GUESS (confidence: low)
    virtual void Func20();
    // src: GUESS (confidence: low)
    virtual void Func24();
    // src: GUESS (confidence: low)
    virtual void Func28();
    // src: GUESS (confidence: low)
    virtual void Func2c();
    // src: GUESS (confidence: low)
    virtual void Func30();
    // src: GUESS (confidence: low)
    virtual void Func34();
    // src: GUESS (confidence: low)
    virtual void Func38();
    // src: GUESS (confidence: low)
    virtual void Func3c();
    // src: GUESS (confidence: low)
    virtual void Func40();
    // src: GUESS (confidence: low)
    virtual void Func44();
    // src: GUESS (confidence: low)
    virtual void Func48();
    // src: GUESS (confidence: low)
    virtual void Func4c();
    // src: GUESS (confidence: low)
    virtual void Func50();
    // src: GUESS (confidence: low)
    virtual void Func54();
    // src: GUESS (confidence: low)
    virtual void Func58();
    // src: GUESS (confidence: low)
    virtual void Func5c();
    // src: GUESS (confidence: low)
    virtual void Func60();
    // src: GUESS (confidence: low)
    virtual void SetColor(unsigned long ulColor);
    // src: GUESS (confidence: low)
    virtual void Func68();
    // src: GUESS (confidence: low)
    virtual void Func6c();
    // src: GUESS (confidence: low)
    virtual void Func70();
    // src: GUESS (confidence: low)
    virtual void Func74();
    // src: GUESS (confidence: low)
    virtual void Func78();
    // src: GUESS (confidence: low)
    virtual void Func7c();
    // src: GUESS (confidence: low)
    virtual void SetWeight(int iWeight);
    // src: GUESS (confidence: low) [0x007ba8c0]
    void SetAlignment(int iAlignment);
    // src: GUESS (confidence: low)
    int m_ai04[14];
};
// src: GUESS (confidence: low)
class Object_007bdaf0 : public Unk_00a7f9c0
{
public:
    // src: GUESS (confidence: low) [0x007bdaf0]
    Object_007bdaf0();
    // src: GUESS (confidence: low) [0x007bdb90]
    virtual void Func00();
    // src: GUESS (confidence: low)
    std::string m_sText;
    // src: GUESS (confidence: low)
    HGDIOBJ m_hFont;
    // src: GUESS (confidence: low)
    int m_i5c;
    // src: GUESS (confidence: low)
    int m_i60;
    // src: GUESS (confidence: low)
    int m_i64;
    // src: GUESS (confidence: low)
    int m_i68;
    // src: GUESS (confidence: low)
    int m_ai6c[4];
    // src: GUESS (confidence: low)
    int m_i7c;
    // src: GUESS (confidence: low)
    int m_ai80[4];
};

// src: GUESS (confidence: low)
Object_007bdaf0::Object_007bdaf0()
{
    m_hFont = 0;
    m_i5c = 0;
    m_i60 = 0x800;
    m_i64 = 1;
    m_i7c = 0;
    memset(m_ai6c, 0, sizeof(m_ai6c));
    m_i68 = 20;
    memset(m_ai80, 0, sizeof(m_ai80));
    SetAlignment(1);
    Unk_00a7f9c0& kBase = *this;
    m_hFont = GetStockObject(17);
    if (m_hFont)
        kBase.SetWeight(8);
    kBase.SetColor(0xffffff);
}
