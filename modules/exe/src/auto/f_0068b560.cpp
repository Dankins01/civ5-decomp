// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A UI control's layout pass (slot 0x10): the base layout (0x0069a930), then both of its size
// records (+0xd0, +0xd8) take its size, its state (+0xe8) becomes 9 and its embedded part (+0xac)
// is updated.

// src: GUESS (confidence: low)
struct Point2_0069b1b0
{
    float x, y;
};

// src: GUESS (confidence: low)
class Control_0069b1b0
{
public:
    virtual void v00();
    // src: GUESS (confidence: low) [0x0069a930]
    void UpdateLayout();

    char m_pad04[0x30 - 0x04];
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kSize; // +0x30
    char m_pad38[0x84 - 0x38];
};

// src: GUESS (confidence: low)
struct Part_0068b560
{
    // src: GUESS (confidence: low)
    virtual void Update();
};

// src: GUESS (confidence: low)
class Control_006845e0 : public Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x0068b560]
    void UpdateLayout();

    char m_pad84[0xac - 0x84];
    // src: GUESS (confidence: low)
    Part_0068b560 m_kPartAC; // +0xac
    char m_padb0[0xd0 - 0xb0];
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kSizeD0; // +0xd0
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kSizeD8; // +0xd8
    char m_pade0[0xe8 - 0xe0];
    // src: GUESS (confidence: low)
    int m_iStateE8; // +0xe8
};

void Control_006845e0::UpdateLayout()
{
    Control_0069b1b0::UpdateLayout();
    m_kSizeD0 = m_kSize;
    m_kSizeD8 = m_kSize;
    m_iStateE8 = 9;
    m_kPartAC.Update();
}
