// c5d-cflags: -/EHsc -/GL
// Moves the models of the highlights on: each of the up to eight models of every shown highlight.
// src: GUESS (confidence: low) [0x05df4818]
extern char g_acFirst_05df4818[];
// src: GUESS (confidence: low) [0x05df4898]
extern char g_acSecond_05df4898[];
// src: GUESS (confidence: low) [0x05df4918]
extern char g_acThird_05df4918[];
// src: GUESS (confidence: low)
struct Part_005047c0
{
    // src: GUESS (confidence: low) [0x0084b2d0]
    Part_005047c0(int iA, int iB, int iC);
    int m_ai00[3];
};
// src: GUESS (confidence: low)
class Host_008eb180
{
public:
    // src: GUESS (confidence: low) [0x00850de0]
    bool HasAny() const;
};
// src: GUESS (confidence: low)
struct Model_004f5b80
{
    int m_ai00[24];
};
// src: GUESS (confidence: low)
class Animator_004f5b80
{
public:
    __forceinline Animator_004f5b80()
        // src: GUESS (confidence: low)
        : m_fTime(0.0f), m_kBlend((int)g_acFirst_05df4818, (int)g_acSecond_05df4898, (int)g_acThird_05df4918) {};
    // src: GUESS (confidence: low) [0x004f5b80]
    void Update(Model_004f5b80* pkModel);
    int m_ai000[0x80];
    int m_i200;
    float m_fTime;  // +0x204, src: GUESS (confidence: low)
    int m_i208;
    Part_005047c0 m_kBlend;  // +0x20c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Shown_004f6510
{
    Model_004f5b80 m_kModel;  // src: GUESS (confidence: low)
    bool m_bActive;  // +0x60, src: GUESS (confidence: low)
    float m_fTime;   // +0x64, src: GUESS (confidence: low)
    int m_ai68[2];
};
// src: GUESS (confidence: low)
struct Highlight_004f6510
{
    char m_ac00[0xc];
    bool m_bVisible;  // +0x0c, src: GUESS (confidence: low)
    char m_ac0d[0x93];
    Shown_004f6510 m_akShown[8];  // +0xa0, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PartD_004fbd40
{
public:
    // src: GUESS (confidence: low) [0x004f6510]
    void UpdateD(float fTime);
    int m_ai00[9];
    Highlight_004f6510** m_apkHighlights;  // +0x24, src: GUESS (confidence: low)
    unsigned int m_uiHighlights;           // +0x28, src: GUESS (confidence: low)
};
void PartD_004fbd40::UpdateD(float fTime)
{
    unsigned int uiHighlights = m_uiHighlights;
    for (unsigned int i = 0; i < uiHighlights; ++i)
    {
        Highlight_004f6510* pkHighlight = m_apkHighlights[i];
        if (!pkHighlight->m_bVisible)
            continue;
        for (int j = 0; j < 8; ++j)
        {
            Shown_004f6510& kShown = pkHighlight->m_akShown[j];
            if (kShown.m_bActive && ((const Host_008eb180&)kShown.m_kModel).HasAny())
            {
                kShown.m_fTime += fTime;
                Animator_004f5b80 kAnimator;
                kAnimator.m_fTime = kShown.m_fTime;
                kAnimator.Update(&kShown.m_kModel);
            }
        }
    }
}
