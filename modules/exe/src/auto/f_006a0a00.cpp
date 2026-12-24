// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Gives a text box a new text: every character goes in as if it had been typed. An empty text just shows
// the box's own again.
#include <string.h>

// src: GUESS (confidence: low)
struct Text_006a0ab0
{
    int m_i0;              // src: GUESS (confidence: low)
    const char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Label_006a0ab0
{
public:
    // src: GUESS (confidence: low) [0x006be5d0]
    void SetText(const char* szText);
private:
    int m_ai0[93];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Image_006a0ab0
{
public:
    // src: GUESS (confidence: low) [0x00699fd0]
    void SetOffset(float fX, float fY);
private:
    int m_ai0[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class TextBox_006a0a00
{
public:
    virtual void Slot00();  // src: GUESS (confidence: low)
    virtual void Slot01();  // src: GUESS (confidence: low)
    virtual void Slot02();  // src: GUESS (confidence: low)
    virtual void Slot03();  // src: GUESS (confidence: low)
    virtual void Slot04();  // src: GUESS (confidence: low)
    virtual void Slot05();  // src: GUESS (confidence: low)
    virtual void Slot06();  // src: GUESS (confidence: low)
    virtual void Slot07();  // src: GUESS (confidence: low)
    virtual void Slot08();  // src: GUESS (confidence: low)
    virtual void Slot09();  // src: GUESS (confidence: low)
    virtual void Slot10();  // src: GUESS (confidence: low)
    virtual void Slot11();  // src: GUESS (confidence: low)
    virtual void Slot12();  // src: GUESS (confidence: low)
    virtual void Slot13();  // src: GUESS (confidence: low)
    virtual void Slot14();  // src: GUESS (confidence: low)
    virtual void Slot15();  // src: GUESS (confidence: low)
    virtual void Slot16();  // src: GUESS (confidence: low)
    virtual void Slot17();  // src: GUESS (confidence: low)
    virtual void Slot18();  // src: GUESS (confidence: low)
    virtual void Slot19();  // src: GUESS (confidence: low)
    virtual void Slot20();  // src: GUESS (confidence: low)
    virtual void Slot21();  // src: GUESS (confidence: low)
    virtual void Slot22();  // src: GUESS (confidence: low)
    virtual void Slot23();  // src: GUESS (confidence: low)
    virtual void Slot24();  // src: GUESS (confidence: low)
    virtual void Slot25();  // src: GUESS (confidence: low)
    virtual void Slot26();  // src: GUESS (confidence: low)
    virtual void Slot27();  // src: GUESS (confidence: low)
    virtual void Slot28();  // src: GUESS (confidence: low)
    virtual void Slot29();  // src: GUESS (confidence: low)
    virtual void Slot30();  // src: GUESS (confidence: low)
    virtual void Slot31();  // src: GUESS (confidence: low)
    virtual void Slot32();  // src: GUESS (confidence: low)
    virtual void Slot33();  // src: GUESS (confidence: low)
    virtual void Slot34();  // src: GUESS (confidence: low)
    virtual void Slot35();  // src: GUESS (confidence: low)
    virtual void Slot36();  // src: GUESS (confidence: low)
    virtual void Slot37();  // src: GUESS (confidence: low)
    virtual void Slot38();  // src: GUESS (confidence: low)
    virtual void Slot39();  // src: GUESS (confidence: low)
    virtual void Slot40();  // src: GUESS (confidence: low)
    virtual void Slot41();  // src: GUESS (confidence: low)
    virtual void Slot42();  // src: GUESS (confidence: low)
    virtual void Slot43();  // src: GUESS (confidence: low)
    virtual void Slot44();  // src: GUESS (confidence: low)
    virtual void Slot45();  // src: GUESS (confidence: low)
    virtual void Slot46();  // src: GUESS (confidence: low)
    virtual bool AddCharacter(unsigned int uiCharacter, int iFlags);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x006a0a00]
    bool SetText(const wchar_t* wszText);

private:
    // src: GUESS (confidence: low)
    __forceinline void Refresh()
    {
        m_kLabel.SetText(m_pkText->m_szText);
        Layout();
        m_kImage.SetOffset(m_fAC + m_fA8, 0.0f);
    }
    // src: GUESS (confidence: low) [0x006a01c0]
    void Prepare();
    // src: GUESS (confidence: low) [0x006a0250]
    void Layout();
    int m_ai04[38];           // src: GUESS (confidence: low)
    Text_006a0ab0* m_pkText;  // src: GUESS (confidence: low)
    int m_aiA0[2];            // src: GUESS (confidence: low)
    float m_fA8;              // src: GUESS (confidence: low)
    float m_fAC;              // src: GUESS (confidence: low)
    int m_aiB0[4];            // src: GUESS (confidence: low)
    Label_006a0ab0 m_kLabel;  // src: GUESS (confidence: low)
    Image_006a0ab0 m_kImage;  // src: GUESS (confidence: low)
};

bool TextBox_006a0a00::SetText(const wchar_t* wszText)
{
    Prepare();
    if (wszText && wcslen(wszText) != 0)
    {
        for (; *wszText; ++wszText)
            AddCharacter(*wszText, 0);
    }
    else
        Refresh();
    return true;
}
