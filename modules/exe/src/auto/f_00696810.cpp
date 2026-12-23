// src: GUESS (confidence: low)
class Base_00696810
{
public:
    // src: GUESS (confidence: low) [0x006947d0]
    Base_00696810();
    virtual void Update();
    char m_pad04[0x30 - 0x04];  // src: GUESS (confidence: low)
    float m_fWidth;  // src: GUESS (confidence: low)
    float m_fHeight;  // src: GUESS (confidence: low)
    char m_pad38[0x108 - 0x38];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Color_00696810
{
    // src: GUESS (confidence: low) [0x0086ac60]
    Color_00696810();
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part_00696810
{
public:
    // src: GUESS (confidence: low) [0x006c37d0]
    Part_00696810();
    int m_ai00[24];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Panel_00696810
{
public:
    // src: GUESS (confidence: low) [0x00691de0]
    Panel_00696810();
    char m_ac00[0x30];  // src: GUESS (confidence: low)
    float m_fWidth;  // src: GUESS (confidence: low)
    float m_fHeight;  // src: GUESS (confidence: low)
    char m_ac38[0x17c - 0x38];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PartB_00696810
{
public:
    // src: GUESS (confidence: low) [0x006b8bc0]
    PartB_00696810();
    char m_ac00[0x38c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00957564]
extern const float g_fSize_00696810;
// src: GUESS (confidence: low)
class Slider_00696810 : public Base_00696810
{
public:
    Slider_00696810();
    virtual void Update();
    Color_00696810 m_kColor;  // src: GUESS (confidence: low)
    int m_i110;  // src: GUESS (confidence: low)
    int m_i114;  // src: GUESS (confidence: low)
    Part_00696810 m_kPart;  // src: GUESS (confidence: low)
    Panel_00696810 m_kPanel;  // src: GUESS (confidence: low)
    PartB_00696810 m_kPartB;  // src: GUESS (confidence: low)
    float m_f680;  // src: GUESS (confidence: low)
    float m_f684;  // src: GUESS (confidence: low)
    float m_f688;  // src: GUESS (confidence: low)
    float m_f68C;  // src: GUESS (confidence: low)
};
Slider_00696810::Slider_00696810() : m_i110(0), m_i114(0)
{
    m_f680 = g_fSize_00696810;
    m_f684 = g_fSize_00696810;
    m_f688 = 0.0f;
    m_f68C = 0.0f;
    m_kPanel.m_fWidth = g_fSize_00696810;
    m_kPanel.m_fHeight = g_fSize_00696810;
    m_fWidth = g_fSize_00696810;
    m_fHeight = g_fSize_00696810;
}
