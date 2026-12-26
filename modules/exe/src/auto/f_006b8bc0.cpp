// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Constructor of the control that a slider's knob is: a base with a size, a label, and three colours for each of its
// four states.
#include <string.h>

// Calls a function for each element of an array.
// src: GUESS (confidence: medium) [0x0040a770]
void __stdcall ArrayForEach_0056b480(char* ptr, int stride, int count, void (__thiscall* fn)(void*));
// src: GUESS (confidence: low) [0x00456370]
void ConstructColor_006b8bc0();

// src: GUESS (confidence: low)
class Base_00696810
{
public:
    // src: GUESS (confidence: low) [0x006947d0]
    Base_00696810();
    // src: GUESS (confidence: low)
    virtual void Update();
    char m_ac04[0x104];
};
// src: GUESS (confidence: low)
class Label_00507420
{
public:
    // src: GUESS (confidence: low) [0x006bcc60]
    Label_00507420();
    char m_ac00[0x174];
};
// src: GUESS (confidence: low)
struct Color_006b8bc0
{
    float m_fRed;  // src: GUESS (confidence: low)
    float m_fGreen;  // src: GUESS (confidence: low)
    float m_fBlue;  // src: GUESS (confidence: low)
    float m_fAlpha;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct State_006b8bc0
{
    // src: GUESS (confidence: low)
    __forceinline State_006b8bc0()
    {
        ArrayForEach_0056b480((char*)m_akColors, sizeof(Color_006b8bc0), 3,
                              (void (__thiscall*)(void*))ConstructColor_006b8bc0);
        for (unsigned int i = 0; i < 3; ++i)
        {
            m_akColors[i].m_fRed = 1.0f;
            m_akColors[i].m_fGreen = 1.0f;
            m_akColors[i].m_fBlue = 1.0f;
            m_akColors[i].m_fAlpha = 1.0f;
            m_aiTextures[i] = 0;
            m_abSet[i] = false;
        }
    }
    Color_006b8bc0 m_akColors[3];  // src: GUESS (confidence: low)
    int m_aiTextures[3];  // src: GUESS (confidence: low)
    bool m_abSet[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Rect_006b8bc0
{
    // src: GUESS (confidence: low)
    Rect_006b8bc0() { memset(this, 0, sizeof(*this)); }
    int m_iLeft;  // src: GUESS (confidence: low)
    int m_iTop;  // src: GUESS (confidence: low)
    int m_iRight;  // src: GUESS (confidence: low)
    int m_iBottom;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PartB_00696810 : public Base_00696810
{
public:
    // src: GUESS (confidence: low) [0x006b8bc0]
    PartB_00696810();
    // src: GUESS (confidence: low)
    virtual void Update();
private:
    Label_00507420 m_kLabel;  // src: GUESS (confidence: low)
    State_006b8bc0 m_akStates[4];  // src: GUESS (confidence: low)
    Rect_006b8bc0 m_k37c;  // src: GUESS (confidence: low)
};

PartB_00696810::PartB_00696810()
{
}
