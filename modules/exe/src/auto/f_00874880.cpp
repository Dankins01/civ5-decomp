// c5d-cflags: -/GL
// Sets a two-part position, each part kept between 0 and 1, and tells the global manager's handler
// about it. Does nothing when it hasn't changed or flag 8 is off.

// src: GUESS (confidence: low)
class Handler_00874880
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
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
    virtual void v19();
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
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    // src: GUESS (confidence: low)
    virtual void SetPosition(int iId, int iKind, float fX, float fY);
};

// src: GUESS (confidence: low)
struct Manager_0090e9c0
{
    char m_pad00[0x9c];
    Handler_00874880* m_handler;  // +0x9c, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x05efc9b0]
extern Manager_0090e9c0* g_manager_0606baf0;

// src: GUESS (confidence: low)
inline float Clamp_00874880(const float& f)
{
    return f < 0.0f ? 0.0f : f > 1.0f ? 1.0f : f;
}

// src: GUESS (confidence: low)
class Slider_00874880
{
public:
    // src: GUESS (confidence: low) [0x00874880]
    void SetPosition(float fX, float fY);

    int m_i00;               // src: GUESS (confidence: low)
    int m_iId;               // +0x04, src: GUESS (confidence: low)
    char m_pad08[0x0c];
    int m_iKind;             // +0x14, src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // +0x18, src: GUESS (confidence: low)
    char m_pad1c[0x4c];
    float m_fX;              // +0x68, src: GUESS (confidence: low)
    float m_fY;              // +0x6c, src: GUESS (confidence: low)
};

void Slider_00874880::SetPosition(float fX, float fY)
{
    if ((fX != m_fX || fY != m_fY) && (m_uiFlags & 8))
    {
        m_fX = Clamp_00874880(fX);
        m_fY = Clamp_00874880(fY);
        g_manager_0606baf0->m_handler->SetPosition(m_iId, m_iKind, fX, fY);
    }
}
