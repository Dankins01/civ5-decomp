// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Plays the effect of a layer's unit from one place to another, when the layer still has something to show.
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
    int m_iEffect;  // src: GUESS (confidence: low)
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

struct Data_0063d200
{
    char m_ac00[0x58];
    int m_iEffect;  // src: GUESS (confidence: low)
};

struct Layer_0063d200
{
    bool HasWork() const { return !m_b2d3d && !m_b2d47 && m_b2d3c; }

    char m_ac0000[0x24];
    int m_i24;  // src: GUESS (confidence: low)
    char m_ac0028[0x88];
    Data_0063d200* m_pkData;  // src: GUESS (confidence: low)
    char m_ac00b4[0x2ac4];
    int m_i2b78;  // src: GUESS (confidence: low)
    char m_ac2b7c[0x1bc];
    int m_iSide;  // src: GUESS (confidence: low)
    bool m_b2d3c;  // src: GUESS (confidence: low)
    bool m_b2d3d;  // src: GUESS (confidence: low)
    char m_ac2d3e[9];
    bool m_b2d47;  // src: GUESS (confidence: low)
};

struct Side_0063d200
{
    int m_ai00[2];
    UnitRef_00792280 m_kUnit;  // src: GUESS (confidence: low)
    char m_ac10[0x2d50];
};

class Layers_00640e20
{
public:
    // src: GUESS (confidence: low) [0x0063d200]
    void PlayBetween(Layer_0063d200* pkLayer, const Point_0063ce10* pkFrom, const Point_0063ce10* pkTo, int iDelay);

private:
    // src: GUESS (confidence: low) [0x0063ce10]
    void PlayEffect(int iEffect, int iFigure, Layer_0063d200* pkLayer, const Point_0063ce10* pkFrom,
                    const Point_0063ce10* pkTo, int iKind, int iDelay);

    char m_ac000[0x38];
    Screen_0061d580* m_pkScreen;  // src: GUESS (confidence: low)
    char m_ac03c[0x234];
    Side_0063d200 m_akSides[2];  // src: GUESS (confidence: low)
};

void Layers_00640e20::PlayBetween(Layer_0063d200* pkLayer, const Point_0063ce10* pkFrom, const Point_0063ce10* pkTo,
                                  int iDelay)
{
    if (pkLayer->HasWork())
    {
        Track_00617e30 kTrack;
        const Side_0063d200& kSide = m_akSides[pkLayer->m_iSide];
        m_pkScreen->GetTrack(kSide.m_kUnit, &kTrack);
        Record_004fd350* pkRecord = ((ChunkList_004fcd40&)g_kTexts_00b883d0).GetRecord(kTrack.m_aiIds[0]);
        if (pkRecord != 0)
            PlayEffect(pkRecord->m_iEffect, kTrack.m_i230, pkLayer, pkFrom, pkTo, 1, iDelay);
    }
}
