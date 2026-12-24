// Gets ready to draw an object into one of the lists: closes the entry of the list used before, takes the mode, the colour,
// the way of blending and the texture from the object's material, and adds the object's shape.

// The colour of a material, each part from 0 to 1.
// src: GUESS (confidence: low)
struct Colour_008605b0
{
    // Packs it into 32 bits, with alpha in the lowest byte.
    // src: GUESS (confidence: low)
    unsigned int Pack() const;

    float m_fAlpha;  // src: GUESS (confidence: low)
    float m_fThird;  // src: GUESS (confidence: low)
    float m_fSecond; // src: GUESS (confidence: low)
    float m_fFirst;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Material_008605b0
{
    char m_ac000[0xa8];                 // src: GUESS (confidence: low)
    Colour_008605b0 m_kColour;          // +0x0a8  src: GUESS (confidence: low)
    char m_ac0b8[0x10c - 0xb8];         // src: GUESS (confidence: low)
    int m_iMode;                        // +0x10c  src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_008605b0;
// src: GUESS (confidence: low)
struct Texture_008605b0;
// src: GUESS (confidence: low) [0x007fbae0]
Material_008605b0* GetMaterial_008605b0(Object_008605b0* pObject);
// src: GUESS (confidence: low) [0x007fd7f0]
int GetBlending_008605b0(Material_008605b0* pMaterial);
// src: GUESS (confidence: low) [0x007fd5a0]
int GetTexture_008605b0(Material_008605b0* pMaterial, int iTexture, Texture_008605b0** ppTexture);
// src: GUESS (confidence: low) [0x007fdcd0]
int GetTextureHandle_008605b0(Texture_008605b0* pTexture);
// Starts a new entry in a list. A member function that finds its object still in place from the call before.
// src: GUESS (confidence: low) [0x008602c0]
void __stdcall AddEntry_008605b0(int iList);
// src: EXE [0x00a1bc74]
extern const float g_fColourScale_00a1bc74;

// src: GUESS (confidence: low)
struct EntryList_008605b0
{
    void* m_pEntries;           // src: GUESS (confidence: low)
    unsigned int m_uiCount;     // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Transform_008605b0
{
    float m_afRows[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Builder_008605b0
{
public:
    // src: GUESS (confidence: low) [0x008605b0]
    void AddObject(Object_008605b0* pObject, int iList);
    // src: GUESS (confidence: low) [0x00860020]
    void FinishEntry(int iList);
    // src: GUESS (confidence: low) [0x008603b0]
    void SetMode(int iMode);
    // src: GUESS (confidence: low) [0x008604b0]
    void SetBlending(int iBlending);
    // src: GUESS (confidence: low) [0x00860470]
    void SetTexture(int iTexture);
    // src: GUESS (confidence: low) [0x0085fa70]
    void AddShape(Object_008605b0* pObject, const Transform_008605b0* pTransform);

    int m_ai00[2];                      // src: GUESS (confidence: low)
    EntryList_008605b0* m_pLists;       // src: GUESS (confidence: low)
    Transform_008605b0* m_pTransforms;  // src: GUESS (confidence: low)
    int m_ai10[20];                     // src: GUESS (confidence: low)
    unsigned int m_uiColour;            // +0x60  src: GUESS (confidence: low)
    char m_ac64[0xcc - 0x64];           // src: GUESS (confidence: low)
    int m_iList;                        // +0xcc  src: GUESS (confidence: low)
};

__forceinline unsigned int Colour_008605b0::Pack() const
{
    unsigned int uiSecond = (unsigned int)(int)(m_fSecond * g_fColourScale_00a1bc74) & 0xff;
    unsigned int uiFirst = (unsigned int)(int)(m_fFirst * g_fColourScale_00a1bc74);
    unsigned int uiThird = (unsigned int)(int)(m_fThird * g_fColourScale_00a1bc74) & 0xff;
    unsigned int uiAlpha = (unsigned int)(int)(g_fColourScale_00a1bc74 * m_fAlpha) & 0xff;
    return (((uiFirst << 8 | uiSecond) << 8) | uiThird) << 8 | uiAlpha;
}

void Builder_008605b0::AddObject(Object_008605b0* pObject, int iList)
{
    if (pObject)
    {
        if (m_iList != iList)
        {
            if (m_pLists[m_iList].m_uiCount > 0)
            {
                FinishEntry(m_iList);
                AddEntry_008605b0(iList);
            }
            m_iList = iList;
        }
        Material_008605b0* pMaterial = GetMaterial_008605b0(pObject);
        SetMode(pMaterial->m_iMode);
        m_uiColour = pMaterial->m_kColour.Pack();
        SetBlending(GetBlending_008605b0(pMaterial));
        AddShape(pObject, &m_pTransforms[iList]);
        Texture_008605b0* pTexture = 0;
        GetTexture_008605b0(pMaterial, 0, &pTexture);
        if (pTexture)
            SetTexture(GetTextureHandle_008605b0(pTexture));
        else
            SetTexture(0);
    }
}
