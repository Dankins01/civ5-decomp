// c5d-cflags: -/GL
// Takes over the text and look of a control's definition: swaps the text buffer for a copy of the definition's.
#include <string.h>

// src: GUESS (confidence: low)
class Text_006a0130
{
public:
    virtual void V0();
    // src: GUESS (confidence: low)
    virtual void Release();
    char* m_szText;  // +0x04, src: GUESS (confidence: low)
    int m_iLength;   // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class TextPool_006a0130
{
public:
    // src: GUESS (confidence: low) [0x006861b0]
    Text_006a0130* Allocate(int iSize);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern TextPool_006a0130* g_pTextPool_02c5941c;

// src: GUESS (confidence: low)
struct Look_006a0130
{
    int m_i0;    // src: GUESS (confidence: low)
    float m_f4;  // src: GUESS (confidence: low)
    float m_f8;  // src: GUESS (confidence: low)
    int m_ic;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Control_006a0130
{
public:
    // src: GUESS (confidence: low) [0x006a0130]
    void ApplyDefinition();
    char m_pad000[0x9c];
    Text_006a0130* m_pDefaultText;  // +0x9c, src: GUESS (confidence: low)
    int m_i0a0;
    Look_006a0130 m_kDefaultLook;   // +0xa4, src: GUESS (confidence: low)
    char m_pad0b4[0x2ac];
    Text_006a0130* m_pText;         // +0x360, src: GUESS (confidence: low)
    Look_006a0130 m_kLook;          // +0x364, src: GUESS (confidence: low)
};

void Control_006a0130::ApplyDefinition()
{
    m_pText->Release();
    m_pText = g_pTextPool_02c5941c->Allocate(m_pDefaultText->m_iLength + 1);
    strncpy(m_pText->m_szText, m_pDefaultText->m_szText, m_pDefaultText->m_iLength + 1);
    m_pText->m_iLength = m_pDefaultText->m_iLength;
    m_kLook.m_i0 = m_kDefaultLook.m_i0;
    m_kLook.m_f4 = m_kDefaultLook.m_f4;
    m_kLook.m_f8 = m_kDefaultLook.m_f8;
    m_kLook.m_ic = m_kDefaultLook.m_ic;
}
