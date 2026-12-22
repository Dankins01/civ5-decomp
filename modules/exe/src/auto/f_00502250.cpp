// c5d-cflags: -/GL
// Gives every part of a model its layer: the second for two special kinds of material, else the first.

// src: GUESS (confidence: low)
struct Part_00502250
{
    // src: GUESS (confidence: low)
    __forceinline void SetLayer(bool bBlended)
    {
        if (bBlended)
            m_usLayer = 2;
        else
            m_usLayer = 1;
    }
    char m_ac00[0xa];
    unsigned short m_usLayer;  // +0x0a, src: GUESS (confidence: low)
    int m_iMaterial;           // +0x0c, src: GUESS (confidence: low)
    char m_ac10[0x30];
};
// src: GUESS (confidence: low)
struct Material_00502250
{
    int m_iKind;  // src: GUESS (confidence: low)
    char m_ac04[0x2c];
};
// src: GUESS (confidence: low)
struct PartVector_00502250
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_pLast - m_pFirst; }
    int m_i00;
    Part_00502250* m_pFirst;  // src: GUESS (confidence: low)
    Part_00502250* m_pLast;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Source_00502250
{
    char m_ac00[0x1c];
    PartVector_00502250 m_kParts;  // +0x1c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Model_00502250
{
    Source_00502250* m_pSource;       // src: GUESS (confidence: low)
    char m_ac04[0x2c];
    Part_00502250* m_pParts;          // +0x30, src: GUESS (confidence: low)
    char m_ac34[0xc];
    Material_00502250* m_pMaterials;  // +0x40, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Holder_00502250
{
public:
    // src: GUESS (confidence: low) [0x00502250]
    void SetLayers();
    char m_ac00[0x4c];
    Model_00502250* m_pModel;  // +0x4c, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
__forceinline bool IsBlended(int iKind) { return iKind == 0x58 || iKind == 0x59; }

void Holder_00502250::SetLayers()
{
    unsigned int uiParts = m_pModel->m_pSource->m_kParts.size();
    for (unsigned int i = 0; i < uiParts; ++i)
    {
        Part_00502250& kPart = m_pModel->m_pParts[i];
        int iKind = m_pModel->m_pMaterials[kPart.m_iMaterial].m_iKind;
        kPart.SetLayer(IsBlended(iKind));
    }
}
