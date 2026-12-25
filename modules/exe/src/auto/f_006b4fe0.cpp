// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// SliderControl's layout step: lines the track and the thumb up along the slider's axis, works out how far the thumb can go and
// places it.

// src: GUESS (confidence: low)
struct Point2_0069b1b0
{
    float x, y;
};

// src: EXE
class ControlBase
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    // src: GUESS (confidence: low)
    virtual void Layout();
    // src: EXE [0x00699fd0]
    void SetOffsetVal(float fX, float fY);

    char m_pad04[0x20 - 0x04];
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kExtent; // +0x20
    char m_pad28[0x30 - 0x28];
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kSize; // +0x30
    char m_pad38[0x40 - 0x38];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags; // +0x40
    char m_pad44[0x70 - 0x44];
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kPos; // +0x70
    char m_pad78[0x7c - 0x78];
};

// src: EXE
class GridControl : public ControlBase
{
public:
    // src: GUESS (confidence: low) [0x006a7f20]
    void UpdateSlices();
    char m_pad7c[0x27c - 0x7c];
};

// src: GUESS (confidence: low)
class Base_006950c0 : public ControlBase
{
public:
    // src: GUESS (confidence: low) [0x00693c40]
    void UpdateLayout();
    char m_pad7c[0x128 - 0x7c];
};

// src: EXE
class SliderControl : public Base_006950c0
{
public:
    // src: EXE [0x006b4b50]
    void SetValue(float fValue);
    // src: GUESS (confidence: low) [0x006b4fe0]
    void UpdateSlider();

    // src: GUESS (confidence: low)
    float m_fValue; // +0x128
    // src: GUESS (confidence: low)
    GridControl m_kThumb; // +0x12c
    // src: GUESS (confidence: low)
    GridControl m_kTrack; // +0x3a8
    char m_pad624[2];
    // src: GUESS (confidence: low)
    short m_sRange; // +0x626
    char m_pad628[4];
    // src: GUESS (confidence: low)
    short m_sMargin; // +0x62c
};

void SliderControl::UpdateSlider()
{
    m_kTrack.m_uiFlags &= ~0x3f0;
    m_kTrack.Layout();
    if (m_uiFlags & 0x10000000)
    {
        m_kThumb.m_uiFlags = (m_kThumb.m_uiFlags & ~0x60) | 0x10;
        m_kThumb.Layout();
        m_sRange = (short)(m_kSize.y - m_kThumb.m_kSize.y - m_sMargin * 2);
    }
    else
    {
        m_kThumb.m_uiFlags = (m_kThumb.m_uiFlags & ~0x300) | 0x80;
        m_kThumb.Layout();
        m_sRange = (short)(m_kSize.x - m_kThumb.m_kSize.x - m_sMargin * 2);
    }
    SetValue(m_fValue);
    UpdateLayout();
}
