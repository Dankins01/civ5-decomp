// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// SliderControl's SetSize: takes the length along its axis, works out how far the thumb can go, fits the track to it and updates
// its extent and place.
#include <math.h>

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
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    // src: GUESS (confidence: low)
    virtual void UpdateBounds();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    // src: GUESS (confidence: low)
    virtual void OnMoved();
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
    // src: GUESS (confidence: low) [0x006b4c20]
    void SetSize(Point2_0069b1b0 kSize);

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

void SliderControl::SetSize(Point2_0069b1b0 kSize)
{
    if (m_uiFlags & 0x10000000)
    {
        m_kSize.y = kSize.y;
        m_sRange = (short)(m_kSize.y - m_kThumb.m_kSize.y - m_sMargin * 2);
    }
    else
    {
        m_kSize.x = kSize.x;
        m_sRange = (short)(m_kSize.x - m_kThumb.m_kSize.x - m_sMargin * 2);
    }
    m_kTrack.m_kSize = m_kSize;
    m_kTrack.UpdateSlices();
    m_kExtent.x = fabsf(m_kPos.x) + m_kSize.x;
    m_kExtent.y = fabsf(m_kPos.y) + m_kSize.y;
    UpdateBounds();
    OnMoved();
}
