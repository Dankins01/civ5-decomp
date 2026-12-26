// c5d-cflags: -/arch:SSE2 +/arch:SSE -/EHsc -/GL
// Draws a thing with one or two pictures, in a colour of its own: fills in the shader's numbers and puts it
// in the queue.
// src: GUESS (confidence: low)
struct Vector2_006c4070
{
    // src: GUESS (confidence: low)
    __forceinline Vector2_006c4070() {}
    // src: GUESS (confidence: low)
    __forceinline Vector2_006c4070(float fX, float fY) : m_fX(fX), m_fY(fY) {}

    float m_fX;
    float m_fY;
};
// src: GUESS (confidence: low)
struct Vector4_006c4070
{
    // src: GUESS (confidence: low)
    __forceinline Vector4_006c4070() {}
    // src: GUESS (confidence: low)
    __forceinline Vector4_006c4070(float fX, float fY, float fZ, float fW) : m_fX(fX), m_fY(fY), m_fZ(fZ), m_fW(fW) {}
    // src: GUESS (confidence: low)
    __forceinline void Set(float fX, float fY, float fZ, float fW)
    {
        m_fX = fX;
        m_fY = fY;
        m_fZ = fZ;
        m_fW = fW;
    }
    // src: GUESS (confidence: low)
    __forceinline Vector4_006c4070& operator=(const Vector4_006c4070& k)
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
struct Vector3_006c4070
{
    float m_fX;
    float m_fY;
    float m_fZ;
};
// src: GUESS (confidence: low)
struct Numbers_006c4070
{
    int m_ai[4];
};
// src: GUESS (confidence: low)
struct Picture_006c4070
{
    float m_fScale;
    char m_ac04[0xc];
    float m_fMaximum;  // +0x10
    char m_ac14[0xc];
    Vector2_006c4070 m_kFirst;     // +0x20
    char m_ac28[8];
    Vector2_006c4070 m_kSecond;    // +0x30
    char m_ac38[8];
};
// src: GUESS (confidence: low)
struct Data_006c4070
{
    Vector4_006c4070 m_kPlace;
    Vector4_006c4070 m_kEdge;      // +0x10
    Vector4_006c4070 m_kTint;
    Numbers_006c4070 m_kNumbers;  // +0x30
    Vector4_006c4070 m_kColour;  // +0x40
    float m_fUnknownC;
    float m_fUnknownB;
    char m_ac58[0x18];
    Picture_006c4070 m_ak[2];  // +0x70
};
// src: GUESS (confidence: low)
struct Image_006c4070
{
    char m_ac000[0x10c];
    int m_iFirst;    // +0x10c
    int m_iSecond;
    char m_ac114[8];
    float m_fScale;  // +0x11c
};
// src: GUESS (confidence: low)
struct Record_006c4070
{
    char m_ac000[0x28c];
    unsigned int m_uiWidth;  // +0x28c
    unsigned int m_uiHeight;
    char m_ac294[0x20];
    int m_iFormat;           // +0x2b4
};
// src: GUESS (confidence: low)
class Textures_006c4070
{
public:
    // src: GUESS (confidence: low) [0x00822900]
    const Record_006c4070* GetRecord(int iTexture);
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseHandle(unsigned int uiHandle);

    int m_i00;
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_006c4070* g_pkTextures_006c4070;
// src: GUESS (confidence: low) [0x0082ee30]
int GetBits_006c4070(int iFormat);
// src: GUESS (confidence: low)
class Log_006c4070
{
public:
    // src: GUESS (confidence: low) [0x0085b020]
    void Report();
    // src: GUESS (confidence: low) [0x007e14d0]
    Data_006c4070* Allocate(void* pBuffer);

    int m_i00;
};
// src: GUESS (confidence: low)
struct Owner_006c4070
{
    int m_i00;
    int m_i04;
    int m_ai08[3];
    Log_006c4070* m_pkLog;  // +0x14
};
// src: GUESS (confidence: low)
class Queue_006c4070
{
public:
    // src: GUESS (confidence: low) [0x00832e00]
    void PushEntry(int iHandle, int iUnknown, short sFlags);

    int m_i00;
};
// src: GUESS (confidence: low)
struct State_006c4070
{
    char m_ac000[0x5e8];
    Owner_006c4070* m_pkOwner;  // +0x5e8
    char m_ac5ec[0x104];
    Queue_006c4070* m_pkQueue;  // +0x6f0
};
// src: GUESS (confidence: low) [0x02c5941c]
extern State_006c4070* g_pkState_006c4070;
// src: GUESS (confidence: low)
class Batch_006c4070;
// src: GUESS (confidence: low)
class Drawable_006c4070
{
public:
    // src: GUESS (confidence: low) [0x006c4070]
    void Draw(Batch_006c4070* pkBatch, const Vector2_006c4070& kSize, const float& fUnknownA,
              const Vector3_006c4070& kColour, const float& fUnknownC);
    // src: GUESS (confidence: low) [0x006c3690]
    unsigned int BuildRecord41(void* pRecords);

    int m_i00;
    Vector4_006c4070 m_kTint;            // +0x04
    Numbers_006c4070 m_kNumbers;  // +0x14
    float m_f24;
    float m_f28;
    int m_ai2c[4];
    int m_i3c;
    int m_i40;
    Image_006c4070* m_pkImage0;   // +0x44
    Image_006c4070* m_pkImage1;
    int m_i4c;
    Vector4_006c4070 m_kEdge;            // +0x50
};

void Drawable_006c4070::Draw(Batch_006c4070* pkBatch, const Vector2_006c4070& kSize, const float& fUnknownA,
                             const Vector3_006c4070& kColour, const float& fUnknownC)
{
    Data_006c4070* pkData = g_pkState_006c4070->m_pkOwner->m_pkLog->Allocate(g_pkState_006c4070->m_pkQueue);
    pkData->m_kPlace.Set(m_f24, m_f28, kSize.m_fX, kSize.m_fY);
    pkData->m_kEdge = m_kEdge;
    pkData->m_kNumbers = m_kNumbers;
    pkData->m_kTint = m_kTint;
    pkData->m_kColour.Set(kColour.m_fX, kColour.m_fY, kColour.m_fZ, fUnknownA);
    pkData->m_fUnknownC = fUnknownC;
    pkData->m_fUnknownB = 1.0f;
    unsigned int uiHandle = BuildRecord41(0);
    if (!uiHandle)
        return;
    if (m_pkImage0)
    {
        const Record_006c4070* pkFirst = g_pkTextures_006c4070->GetRecord(m_pkImage0->m_iFirst);
        const Record_006c4070* pkSecond = g_pkTextures_006c4070->GetRecord(m_pkImage0->m_iSecond);
        if (!pkFirst || !pkSecond)
        {
            g_pkState_006c4070->m_pkOwner->m_pkLog->Report();
            return;
        }
        pkData->m_ak[0].m_fScale = m_pkImage0->m_fScale;
        pkData->m_ak[0].m_fMaximum = (float)((1 << GetBits_006c4070(pkFirst->m_iFormat)) - 1);
        pkData->m_ak[0].m_kFirst = Vector2_006c4070((float)pkFirst->m_uiWidth, (float)pkFirst->m_uiHeight);
        pkData->m_ak[0].m_kSecond = Vector2_006c4070((float)pkSecond->m_uiWidth, (float)pkSecond->m_uiHeight);
    }
    else
        pkData->m_ak[0].m_fScale = 0.0f;
    if (m_pkImage1)
    {
        const Record_006c4070* pkFirst = g_pkTextures_006c4070->GetRecord(m_pkImage1->m_iFirst);
        const Record_006c4070* pkSecond = g_pkTextures_006c4070->GetRecord(m_pkImage1->m_iSecond);
        if (!pkFirst || !pkSecond)
        {
            g_pkState_006c4070->m_pkOwner->m_pkLog->Report();
            return;
        }
        pkData->m_ak[1].m_fScale = m_pkImage1->m_fScale;
        pkData->m_ak[1].m_fMaximum = (float)((1 << GetBits_006c4070(pkFirst->m_iFormat)) - 1);
        pkData->m_ak[1].m_kFirst = Vector2_006c4070((float)pkFirst->m_uiWidth, (float)pkFirst->m_uiHeight);
        pkData->m_ak[1].m_kSecond = Vector2_006c4070((float)pkSecond->m_uiWidth, (float)pkSecond->m_uiHeight);
    }
    g_pkState_006c4070->m_pkOwner->m_pkLog->Report();
    g_pkState_006c4070->m_pkQueue->PushEntry(uiHandle, g_pkState_006c4070->m_pkOwner->m_i04, 8);
    g_pkTextures_006c4070->ReleaseHandle(uiHandle);
}
