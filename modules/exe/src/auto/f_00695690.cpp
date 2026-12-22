// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A check box's layout pass (slot 0x10): it loads its box and check-mark textures the first time
// (0x00685de0), takes the size of its box control (+0x178), adopts the box and lays it out, makes
// the box the parent of its mark control (+0x2f4) and lays that out, gives its scaler (+0x118)
// the size kept at +0x680 and updates it, then the layout runs as in f_00693c40.cpp.

// src: GUESS (confidence: low)
struct Point2_0069b1b0
{
    float x, y;
};

// src: GUESS (confidence: low)
struct Texture_00685de0;

// src: GUESS (confidence: low)
struct GlobalState_0055bbf0
{
    // src: GUESS (confidence: low) [0x00685de0]
    Texture_00685de0* LoadTexture(const char* szPath);
};

// src: GUESS (confidence: low) [0x02c5941c]
extern GlobalState_0055bbf0* g_pState_0055bbf0;

// src: GUESS (confidence: low) [0x00977c8c]
extern const char g_szCheckBox_00977c8c[];
// src: GUESS (confidence: low) [0x00977df4]
extern const char g_szCheckMark_00977df4[];

// src: GUESS (confidence: low)
class Scaler_006c38e0
{
public:
    // src: GUESS (confidence: low)
    virtual void Update();

    char m_pad04[0x24 - 0x04];
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kSize24; // +0x24
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kSize2c; // +0x2c
};

// src: GUESS (confidence: low)
class Control_0069b1b0
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    // src: GUESS (confidence: low)
    virtual void Layout();

    char m_pad04[0x30 - 0x04];
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kSize; // +0x30
    // src: GUESS (confidence: low)
    Control_0069b1b0* m_pParent; // +0x38
    char m_pad3c[0x84 - 0x3c];
};

// src: GUESS (confidence: low)
class Base_006950c0 : public Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x00693c40]
    void UpdateLayout();
};

// src: GUESS (confidence: low)
class PoolObject_00b22818 : public Base_006950c0
{
public:
    // src: GUESS (confidence: low) [0x00695690]
    void UpdateLayout();

    char m_pad84[0x118 - 0x84];
    // src: GUESS (confidence: low)
    Scaler_006c38e0 m_kScaler; // +0x118
    char m_pad14c[0x15c - 0x14c];
    // src: GUESS (confidence: low)
    Texture_00685de0* m_pMarkTexture; // +0x15c
    char m_pad160[0x178 - 0x160];
    // src: GUESS (confidence: low)
    Control_0069b1b0 m_kBox; // +0x178
    char m_pad1fc[0x2d4 - 0x1fc];
    // src: GUESS (confidence: low)
    Texture_00685de0* m_pBoxTexture; // +0x2d4
    char m_pad2d8[0x2f4 - 0x2d8];
    // src: GUESS (confidence: low)
    Control_0069b1b0 m_kMark; // +0x2f4
    char m_pad378[0x680 - 0x378];
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kSize680; // +0x680
};

void PoolObject_00b22818::UpdateLayout()
{
    if (m_pBoxTexture == 0)
        m_pBoxTexture = g_pState_0055bbf0->LoadTexture(g_szCheckBox_00977c8c);
    if (m_pMarkTexture == 0)
        m_pMarkTexture = g_pState_0055bbf0->LoadTexture(g_szCheckMark_00977df4);
    m_kSize = m_kBox.m_kSize;
    m_kBox.m_pParent = this;
    m_kBox.Layout();
    m_kMark.m_pParent = &m_kBox;
    m_kMark.Layout();
    m_kScaler.m_kSize24 = m_kSize680;
    m_kScaler.m_kSize2c = m_kSize680;
    m_kScaler.Update();
    Base_006950c0::UpdateLayout();
}
