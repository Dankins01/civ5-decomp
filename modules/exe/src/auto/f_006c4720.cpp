// c5d-cflags: -/arch:SSE2 +/arch:SSE -/EHsc -/GL
// Draws a thing with one or two pictures, cut to a rectangle: fills in the shader's numbers and hands it over.
// src: GUESS (confidence: low)
struct Vector2_006c4720
{
    // src: GUESS (confidence: low)
    __forceinline Vector2_006c4720() {}
    // src: GUESS (confidence: low)
    __forceinline Vector2_006c4720(float fX, float fY) : m_fX(fX), m_fY(fY) {}

    float m_fX;
    float m_fY;
};
// src: GUESS (confidence: low)
struct Vector4_006c4720
{
    // src: GUESS (confidence: low)
    __forceinline Vector4_006c4720() {}
    // src: GUESS (confidence: low)
    __forceinline Vector4_006c4720(float fX, float fY, float fZ, float fW) : m_fX(fX), m_fY(fY), m_fZ(fZ), m_fW(fW) {}
    // src: GUESS (confidence: low)
    __forceinline void Set(float fX, float fY, float fZ, float fW)
    {
        m_fX = fX;
        m_fY = fY;
        m_fZ = fZ;
        m_fW = fW;
    }
    // src: GUESS (confidence: low)
    __forceinline Vector4_006c4720& operator=(const Vector4_006c4720& k)
    {
        Set(k.m_fX, k.m_fY, k.m_fZ, k.m_fW);
        return *this;
    }

    float m_fX;
    float m_fY;
    float m_fZ;
    float m_fW;
};
// src: GUESS (confidence: low)
struct Rect_006c4720
{
    float m_fLeft;
    float m_fTop;
    float m_fRight;
    float m_fBottom;
};
// src: GUESS (confidence: low)
struct Numbers_006c4720
{
    int m_ai[4];
};
// src: GUESS (confidence: low)
struct Picture_006c4720
{
    float m_fScale;
    char m_ac04[0xc];
    float m_fMaximum;  // +0x10
    char m_ac14[0xc];
    Vector2_006c4720 m_kFirst;     // +0x20
    char m_ac28[8];
    Vector2_006c4720 m_kSecond;    // +0x30
    char m_ac38[8];
};
// src: GUESS (confidence: low)
struct Data_006c4720
{
    Vector4_006c4720 m_kPlace;
    Vector4_006c4720 m_kEdge;      // +0x10
    Vector4_006c4720 m_kTint;
    Numbers_006c4720 m_kNumbers;  // +0x30
    char m_ac40[0xc];
    float m_fUnknownA;  // +0x4c
    float m_fUnknownC;
    float m_fUnknownB;
    char m_ac58[8];
    Vector4_006c4720 m_kRect;  // +0x60
    Picture_006c4720 m_ak[2];  // +0x70
};
// src: GUESS (confidence: low)
struct Image_006c4720
{
    char m_ac000[0x10c];
    int m_iFirst;    // +0x10c
    int m_iSecond;
    char m_ac114[8];
    float m_fScale;  // +0x11c
};
// src: GUESS (confidence: low)
struct Record_006c4720
{
    char m_ac000[0x28c];
    unsigned int m_uiWidth;  // +0x28c
    unsigned int m_uiHeight;
    char m_ac294[0x20];
    int m_iFormat;           // +0x2b4
};
// src: GUESS (confidence: low)
class Textures_006c4720
{
public:
    // src: GUESS (confidence: low) [0x00822900]
    const Record_006c4720* GetRecord(int iTexture);

    int m_i00;
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_006c4720* g_pkTextures_006c4720;
// src: GUESS (confidence: low) [0x0082ee30]
int GetBits_006c4720(int iFormat);
// src: GUESS (confidence: low)
class Log_006c4720
{
public:
    // src: GUESS (confidence: low) [0x0085b020]
    void Report();

    int m_i00;
};
// src: GUESS (confidence: low)
struct Owner_006c4720
{
    int m_ai00[5];
    Log_006c4720* m_pkLog;  // +0x14
};
// src: GUESS (confidence: low)
struct State_006c4720
{
    char m_ac000[0x5e8];
    Owner_006c4720* m_pkOwner;  // +0x5e8
};
// src: GUESS (confidence: low) [0x02c5941c]
extern State_006c4720* g_pkState_006c4720;
// src: GUESS (confidence: low)
struct Mode_006c4720
{
    unsigned char m_ucFlags;
    char m_ac01[3];
};
// src: GUESS (confidence: low) [0x00983f0c]
extern const Mode_006c4720 g_akModes_006c4720[];
// src: GUESS (confidence: low)
class Batch_006c4720
{
public:
    // src: GUESS (confidence: low) [0x00688820]
    Data_006c4720* Allocate(int iBytes);
    // src: GUESS (confidence: low) [0x00688e80]
    void Submit(Image_006c4720* pkImage0, Image_006c4720* pkImage1, int iUnknownA, int iUnknownB, int iUnknownC);

    int m_i00;
};
// src: GUESS (confidence: low)
class Drawable_006c4720
{
public:
    // src: GUESS (confidence: low) [0x006c4720]
    void Draw(Batch_006c4720* pkBatch, const Vector2_006c4720& kSize, const float& fUnknownA, const float& fUnknownB, const float& fUnknownC, const Rect_006c4720& kRect);

    int m_i00;
    Vector4_006c4720 m_kTint;            // +0x04
    Numbers_006c4720 m_kNumbers;  // +0x14
    float m_f24;
    float m_f28;
    int m_ai2c[4];
    int m_i3c;
    int m_i40;
    Image_006c4720* m_pkImage0;   // +0x44
    Image_006c4720* m_pkImage1;
    int m_i4c;
    Vector4_006c4720 m_kEdge;            // +0x50
};

void Drawable_006c4720::Draw(Batch_006c4720* pkBatch, const Vector2_006c4720& kSize, const float& fUnknownA, const float& fUnknownB, const float& fUnknownC, const Rect_006c4720& kRect)
{
    Data_006c4720* pkData = pkBatch->Allocate(sizeof(Data_006c4720));
    pkData->m_kPlace.Set(m_f24, m_f28, kSize.m_fX, kSize.m_fY);
    pkData->m_kEdge = m_kEdge;
    pkData->m_kNumbers = m_kNumbers;
    pkData->m_kTint = m_kTint;
    pkData->m_fUnknownA = fUnknownA;
    pkData->m_fUnknownC = fUnknownC;
    pkData->m_fUnknownB = fUnknownB;
    pkData->m_kRect.Set(kRect.m_fLeft, kRect.m_fRight, kRect.m_fTop, kRect.m_fBottom);
    if (m_pkImage0)
    {
        const Record_006c4720* pkFirst = g_pkTextures_006c4720->GetRecord(m_pkImage0->m_iFirst);
        const Record_006c4720* pkSecond = g_pkTextures_006c4720->GetRecord(m_pkImage0->m_iSecond);
        if (!pkFirst || !pkSecond)
        {
            g_pkState_006c4720->m_pkOwner->m_pkLog->Report();
            return;
        }
        pkData->m_ak[0].m_fScale = m_pkImage0->m_fScale;
        pkData->m_ak[0].m_fMaximum = (float)((1 << GetBits_006c4720(pkFirst->m_iFormat)) - 1);
        pkData->m_ak[0].m_kFirst = Vector2_006c4720((float)pkFirst->m_uiWidth, (float)pkFirst->m_uiHeight);
        pkData->m_ak[0].m_kSecond = Vector2_006c4720((float)pkSecond->m_uiWidth, (float)pkSecond->m_uiHeight);
    }
    else
        pkData->m_ak[0].m_fScale = 0.0f;
    if (m_pkImage1)
    {
        const Record_006c4720* pkFirst = g_pkTextures_006c4720->GetRecord(m_pkImage1->m_iFirst);
        const Record_006c4720* pkSecond = g_pkTextures_006c4720->GetRecord(m_pkImage1->m_iSecond);
        if (!pkFirst || !pkSecond)
        {
            g_pkState_006c4720->m_pkOwner->m_pkLog->Report();
            return;
        }
        pkData->m_ak[1].m_fScale = m_pkImage1->m_fScale;
        pkData->m_ak[1].m_fMaximum = (float)((1 << GetBits_006c4720(pkFirst->m_iFormat)) - 1);
        pkData->m_ak[1].m_kFirst = Vector2_006c4720((float)pkFirst->m_uiWidth, (float)pkFirst->m_uiHeight);
        pkData->m_ak[1].m_kSecond = Vector2_006c4720((float)pkSecond->m_uiWidth, (float)pkSecond->m_uiHeight);
    }
    pkBatch->Submit(m_pkImage0, m_pkImage1, m_i4c, m_i3c, g_akModes_006c4720[m_i40].m_ucFlags);
}
