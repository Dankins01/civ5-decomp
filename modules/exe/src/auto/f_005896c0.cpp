// Sets the view's water up again, with or without high quality.
// src: GUESS (confidence: low)
class Library_0058f050
{
public:
    // src: GUESS (confidence: low) [0x0058f2b0]
    void Release_0058f2b0();
};
// src: GUESS (confidence: low)
class Effect_0058b130
{
public:
    // src: GUESS (confidence: low) [0x0058b440]
    void SetHigh(bool bHigh);
};
// src: GUESS (confidence: low)
class Water_00583220
{
public:
    // src: GUESS (confidence: low) [0x00583220]
    void Release();
};
// src: GUESS (confidence: low)
class Renderer_0058b130
{
public:
    // src: GUESS (confidence: low) [0x00583d90]
    void Initialize(bool b1, bool bHigh, int i3, int i4, int i5, int i6, bool b7, bool b8, bool b9);
};
// src: GUESS (confidence: low) [0x00c164b0]
extern float g_fViewAspect_00563710;
// src: GUESS (confidence: low) [0x00c164ac]
extern float g_fViewOffset_00563710;
// src: GUESS (confidence: low)
class View_0058b130
{
public:
    // src: GUESS (confidence: low) [0x005894b0]
    void SetShape(float fOffset, float fAspect);
    // src: GUESS (confidence: low) [0x005896c0]
    void SetHighWater(bool bHigh);

    // src: GUESS (confidence: low)
    char m_ac0000[0x40];
    // src: GUESS (confidence: low)
    char m_ac0040[0x5fd4];
    // src: GUESS (confidence: low)
    int m_i6014;
    // src: GUESS (confidence: low)
    int m_i6018;
    // src: GUESS (confidence: low)
    int m_i601c;
    // src: GUESS (confidence: low)
    int m_i6020;
    // src: GUESS (confidence: low)
    int m_i6024;
    // src: GUESS (confidence: low)
    bool m_b6028;
    // src: GUESS (confidence: low)
    bool m_b6029;
    // src: GUESS (confidence: low)
    bool m_b602a;
    // src: GUESS (confidence: low)
    char m_ac602b[0x415];
    // src: GUESS (confidence: low)
    char m_ac6440[0x5cb];
    // src: GUESS (confidence: low)
    bool m_b6a0b;
};

// src: GUESS (confidence: low) [0x005896c0]
void View_0058b130::SetHighWater(bool bHigh)
{
    ((Library_0058f050*)m_ac6440)->Release_0058f2b0();
    ((Water_00583220*)m_ac0040)->Release();
    m_b6a0b = bHigh;
    ((Renderer_0058b130*)m_ac0040)->Initialize(false, bHigh, m_i6020, m_i6024, m_i6014, m_i6018, m_b6028, m_b6029,
                                               m_b602a);
    ((Effect_0058b130*)m_ac6440)->SetHigh(m_b6a0b);
    SetShape(g_fViewOffset_00563710, g_fViewAspect_00563710);
}
