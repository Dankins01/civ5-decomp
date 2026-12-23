// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Sets a text field up: gets its three text buffers, and prepares the text, the cursor and the marking in it.

// src: GUESS (confidence: low)
class Text_006a0790
{
public:
    // src: GUESS (confidence: low)
    virtual void Release();

    char* m_szText;
    int m_iLength;
};
// src: GUESS (confidence: low)
class TextPool_006a0790
{
public:
    // src: GUESS (confidence: low) [0x006861b0]
    Text_006a0790* Allocate(int iSize);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern TextPool_006a0790* g_pTextPool_006a0790;

// src: GUESS (confidence: low)
struct Point2_006a0790
{
    // src: GUESS (confidence: low)
    __forceinline Point2_006a0790() {}
    // src: GUESS (confidence: low)
    __forceinline Point2_006a0790(float fX, float fY) : x(fX), y(fY) {}

    // src: GUESS (confidence: low)
    __forceinline void Set(float fX, float fY)
    {
        x = fX;
        y = fY;
    }

    float x;
    float y;
};

// src: GUESS (confidence: low)
class Control_006a0790
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual void Unused03();
    // src: GUESS (confidence: low)
    virtual void Initialize();
    // src: GUESS (confidence: low)
    __forceinline bool HasFlag() const { return (m_uiFlags & 0x20000000) != 0; }
    // src: GUESS (confidence: low) [0x006b9950]
    void SetFlag08000000(bool bOn);

    char m_ac04[0x30 - 0x04];
    Point2_006a0790 m_kSize;       // +0x30
    Control_006a0790* m_pParent;   // +0x38
    int m_i3c;
    unsigned int m_uiFlags;         // +0x40
};

// src: GUESS (confidence: low)
template <int iSize> class Part_006a0790 : public Control_006a0790
{
public:
    char m_ac44[iSize - 0x44];
};

// src: GUESS (confidence: low)
class TextField_006a0790 : public Control_006a0790
{
public:
    // src: GUESS (confidence: low) [0x006a0790]
    void InitializeField();
    // src: GUESS (confidence: low) [0x0069a930]
    void InitializeBase();

    char m_ac044[0x8c - 0x44];
    int m_iMaxLength;                   // +0x08c
    char m_ac090[0x9c - 0x90];
    Text_006a0790* m_pDefaultText;     // +0x09c
    Text_006a0790* m_pOldText;         // +0x0a0
    char m_ac0a4[0xc0 - 0xa4];
    Part_006a0790<0x174> m_kLabel;     // +0x0c0
    Part_006a0790<0x94> m_kCursor;     // +0x234
    Part_006a0790<0x98> m_kMarking;    // +0x2c8
    Text_006a0790* m_pText;            // +0x360
};

void TextField_006a0790::InitializeField()
{
    InitializeBase();
    m_pOldText = g_pTextPool_006a0790->Allocate(m_iMaxLength);
    m_pOldText->m_szText[0] = '\0';
    m_pOldText->m_iLength = 0;
    m_pDefaultText = g_pTextPool_006a0790->Allocate(m_iMaxLength);
    m_pDefaultText->m_szText[0] = '\0';
    m_pDefaultText->m_iLength = 0;
    m_pText = g_pTextPool_006a0790->Allocate(m_iMaxLength);
    m_pText->m_szText[0] = '\0';
    m_pText->m_iLength = 0;

    m_kLabel.m_pParent = this;
    m_kLabel.m_uiFlags |= 0x80;
    if (HasFlag())
        m_kLabel.m_uiFlags |= 0x80000000;
    m_kLabel.Initialize();
    m_kLabel.SetFlag08000000(false);

    m_kCursor.m_pParent = this;
    m_kCursor.m_kSize.Set(1.0f, m_kSize.y);
    m_kCursor.Initialize();

    m_kMarking.m_pParent = this;
    m_kMarking.m_uiFlags |= 0x80;
    m_kMarking.Initialize();
}
