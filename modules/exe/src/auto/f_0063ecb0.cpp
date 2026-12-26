// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Plays the effect between a layer's unit and its opponent: the layer's own, else its unit's, else a standard one.
struct Vector3_00617e30
{
    Vector3_00617e30() : x(0.0f), y(0.0f), z(0.0f) {}

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};

struct Scalar_00617e30
{
    Scalar_00617e30() : f(0.0f) {}
    // src: GUESS (confidence: low)
    float f;
};

class Track_00617e30
{
public:
    // src: GUESS (confidence: low) [0x00617e30]
    Track_00617e30();

    Vector3_00617e30 m_akPoints[32];  // src: GUESS (confidence: low)
    char m_ac180[0x80];
    Vector3_00617e30 m_kOrigin;  // src: GUESS (confidence: low)
    unsigned int m_uiFigures;  // src: GUESS (confidence: low)
    Scalar_00617e30 m_f210;  // src: GUESS (confidence: low)
    int m_aiIds[4];  // src: GUESS (confidence: low)
    int m_iLimit;  // src: GUESS (confidence: low)
    int m_iMode;  // src: GUESS (confidence: low)
    int m_i22c;  // src: GUESS (confidence: low)
    int m_i230;  // src: GUESS (confidence: low)
    int m_i234;  // src: GUESS (confidence: low)
    bool m_abThere[32];  // src: GUESS (confidence: low)
};

class Screen_0061d580;

struct UnitRef_00792280
{
    UnitRef_00792280(const UnitRef_00792280& kOther) : m_pkScreen(kOther.m_pkScreen), m_uiUnit(kOther.m_uiUnit) {}

    Screen_0061d580* m_pkScreen;  // src: GUESS (confidence: low)
    unsigned int m_uiUnit;  // src: GUESS (confidence: low)
};

class Screen_0061d580
{
public:
    // src: GUESS (confidence: low) [0x00619c70]
    void GetTrack(UnitRef_00792280 kUnit, Track_00617e30* pkTrack);
};

struct Record_004fd350
{
    unsigned int m_uiEffect;  // src: GUESS (confidence: low)
};

class ChunkList_004fcd40
{
public:
    // src: GUESS (confidence: low) [0x004fd350]
    Record_004fd350* GetRecord(unsigned int uiOffset);
};

class Texts_00625f20;
// src: GUESS (confidence: low) [0x00b883d0]
extern Texts_00625f20 g_kTexts_00b883d0;

struct Point_0063ce10;

struct Data_0063ecb0
{
    char m_ac00[0x58];
    unsigned int m_uiEffect;  // src: GUESS (confidence: low)
};

struct Layer_00640e20
{
    int GetSide() const { return m_iSide; }
    bool HasWork() const { return !m_b2d3d && !m_b2d47 && m_b2d3c; }

    char m_ac0000[0x24];
    int m_i24;  // src: GUESS (confidence: low)
    char m_ac0028[0x88];
    Data_0063ecb0* m_pkData;  // src: GUESS (confidence: low)
    char m_ac00b4[0x2ac4];
    int m_i2b78;  // src: GUESS (confidence: low)
    char m_ac2b7c[0x1bc];
    int m_iSide;  // src: GUESS (confidence: low)
    bool m_b2d3c;  // src: GUESS (confidence: low)
    bool m_b2d3d;  // src: GUESS (confidence: low)
    char m_ac2d3e[9];
    bool m_b2d47;  // src: GUESS (confidence: low)
};

struct Entry_00722720;

class EntryTable_00722720
{
public:
    // src: GUESS (confidence: low) [0x00635fe0]
    Entry_00722720* GetEntry(int iIndex);
};

struct Layer_00520230;

class Layers_00520230
{
public:
    // src: GUESS (confidence: low) [0x00636ba0]
    Layer_00520230* GetOpponentLayer(int iSide);
};

class Layers_00640e20
{
private:
    // src: GUESS (confidence: low) [0x0063ecb0]
    void UpdateC(Layer_00640e20* pkLayer);
    // src: GUESS (confidence: low) [0x0063ce10]
    void PlayEffect(unsigned int uiEffect, int iFigure, Layer_00640e20* pkLayer, const Point_0063ce10* pkFrom,
                    const Point_0063ce10* pkTo, int iKind, int iDelay);

    char m_ac000[0x38];
    Screen_0061d580* m_pkScreen;  // src: GUESS (confidence: low)
};

__forceinline bool HasEffect_0063ecb0(unsigned int uiEffect)
{
    return uiEffect != 0 && uiEffect != 0xffffffff;
}

void Layers_00640e20::UpdateC(Layer_00640e20* pkLayer)
{
    if (pkLayer->HasWork())
    {
        unsigned int uiEffect = pkLayer->m_pkData->m_uiEffect;
        if (!HasEffect_0063ecb0(uiEffect))
        {
            Track_00617e30 kTrack;
            m_pkScreen->GetTrack((const UnitRef_00792280&)*((EntryTable_00722720*)this)->GetEntry(pkLayer->GetSide()),
                &kTrack);
            Record_004fd350* pkRecord = ((ChunkList_004fcd40&)g_kTexts_00b883d0).GetRecord(kTrack.m_aiIds[0]);
            if (pkRecord != 0)
                uiEffect = pkRecord->m_uiEffect;
            if (!HasEffect_0063ecb0(uiEffect))
                uiEffect = 0xf13c3bbf;
        }
        {
            Track_00617e30 kTrack;
            m_pkScreen->GetTrack((const UnitRef_00792280&)*((EntryTable_00722720*)this)->GetEntry(pkLayer->GetSide()),
                &kTrack);
            Layer_00640e20* pkOther = (Layer_00640e20*)((Layers_00520230*)this)->GetOpponentLayer(pkLayer->GetSide());
            PlayEffect(uiEffect, kTrack.m_i230, pkLayer, (const Point_0063ce10*)&pkOther->m_i24,
                       (const Point_0063ce10*)&pkLayer->m_i2b78, 0, 0);
        }
    }
}
