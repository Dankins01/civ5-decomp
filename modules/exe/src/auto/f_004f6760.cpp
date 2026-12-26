// c5d-cflags: -/EHsc -/GL
// Shows a highlight at one more place, with the first of its eight models that is free.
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
struct Matrix_004f6760
{
    float m_aaf[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Place_004f6760
{
    int m_ai00[4];
    Matrix_004f6760 m_kPlace;  // +0x10, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Scene_00850a00
{
public:
    // src: GUESS (confidence: low) [0x00850a00]
    void Update(float fTime);
};
// src: GUESS (confidence: low)
class Player_00850c90
{
public:
    // src: GUESS (confidence: low) [0x00850c90]
    void Play(unsigned short usKey, int iA, float fB, int iC, float fD, int iE);
};
// src: GUESS (confidence: low)
struct Model_004f5b80
{
    int m_i00;
    Scene_00850a00* m_pkScene;  // src: GUESS (confidence: low)
    int m_ai08[4];
    Place_004f6760* m_pkPlace;  // +0x18, src: GUESS (confidence: low)
    int m_ai1c[17];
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
struct Shown_004f6760
{
    Model_004f5b80 m_kModel;  // src: GUESS (confidence: low)
    bool m_bActive;  // +0x60, src: GUESS (confidence: low)
    float m_fTime;   // +0x64, src: GUESS (confidence: low)
    int m_ai68[2];
};
// src: GUESS (confidence: low)
struct Highlight_004f6760
{
    char m_ac00[0xa0];
    Shown_004f6760 m_akShown[8];  // +0xa0, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Highlights_004f6760
{
public:
    // src: GUESS (confidence: low) [0x004f6760]
    void Show(Highlight_004f6760* pkHighlight, const Matrix_004f6760& kPlace);
};
void Highlights_004f6760::Show(Highlight_004f6760* pkHighlight, const Matrix_004f6760& kPlace)
{
    for (unsigned int i = 0; i < 8; ++i)
    {
        Shown_004f6760& kShown = pkHighlight->m_akShown[i];
        if (!kShown.m_bActive)
        {
            Animator_004f5b80 kAnimator;
            kShown.m_kModel.m_pkPlace->m_kPlace = kPlace;
            kAnimator.m_fTime = 0.0f;
            kAnimator.Update(&kShown.m_kModel);
            kShown.m_kModel.m_pkScene->Update(0.1f);
            kShown.m_fTime = 0.0f;
            ((Player_00850c90*)kShown.m_kModel.m_pkScene)->Play(1000, 0, 0.0f, 0, -1.0f, 0);
            kShown.m_bActive = true;
            return;
        }
    }
}
