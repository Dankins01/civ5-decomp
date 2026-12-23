// c5d-cflags: -/GL
// Works out the axes and the scale to turn models into the game's own units, and changes every model in the list.

// src: GUESS (confidence: low)
struct Vector_00852750
{
    // src: GUESS (confidence: low)
    __forceinline Vector_00852750() {}
    // src: GUESS (confidence: low)
    __forceinline Vector_00852750(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x, y, z;
};
// src: GUESS (confidence: low)
struct ToolInfo_00852750
{
    char m_ac00[0x10];
    float m_fUnitsPerMeter;      // +0x10
};
// src: GUESS (confidence: low)
struct Info_00852750
{
    ToolInfo_00852750* m_pTool;
};
// src: GUESS (confidence: low)
struct Model_00852750;
// src: GUESS (confidence: low)
struct Models_00852750
{
    char m_ac00[0x10];
    int m_iCount;                // +0x10
    Model_00852750** m_apModels;     // +0x14
};
// src: GUESS (confidence: low) [0x0091fb70]
void GetBasis_00852750(Info_00852750* pInfo, float fUnitsPerMeter, const Vector_00852750* pOrigin, const Vector_00852750* pRight,
    const Vector_00852750* pUp, const Vector_00852750* pBack, Vector_00852750* pMove, float* pafTurn, float* pafTurnBack);
// src: GUESS (confidence: low) [0x0091fe00]
void TransformModel_00852750(Model_00852750* pModel, const Vector_00852750* pMove, const float* pafTurn, const float* pafTurnBack,
    float fTurnLimit, float fScaleLimit);

// src: GUESS (confidence: low)
class Importer_00852750
{
public:
    // src: GUESS (confidence: low)
    __forceinline void TransformOne(Model_00852750* pModel, Info_00852750* pInfo)
    {
        float fScale = m_fScale;
        Vector_00852750 kOrigin(0.0f, 0.0f, 0.0f);
        Vector_00852750 kRight(1.0f, 0.0f, 0.0f);
        Vector_00852750 kUp(0.0f, 0.0f, 1.0f);
        Vector_00852750 kBack(0.0f, -1.0f, 0.0f);
        float fUnits = 39.37008f;
        if (pInfo->m_pTool)
            fUnits = pInfo->m_pTool->m_fUnitsPerMeter;
        Vector_00852750 kMove;
        float afTurn[9];
        float afTurnBack[9];
        GetBasis_00852750(pInfo, fUnits * fScale, &kOrigin, &kRight, &kUp, &kBack, &kMove, afTurn, afTurnBack);
        TransformModel_00852750(pModel, &kMove, afTurn, afTurnBack, 1e-5f, 1e-5f);
    }
    // src: GUESS (confidence: low) [0x00852750]
    void Transform(Models_00852750* pModels, Info_00852750* pInfo);
    char m_ac00[0xbc];
    float m_fScale;              // +0xbc
};

void Importer_00852750::Transform(Models_00852750* pModels, Info_00852750* pInfo)
{
    if (!pInfo->m_pTool)
        return;
    for (int i = 0; i < pModels->m_iCount; ++i)
        TransformOne(pModels->m_apModels[i], pInfo);
}
