// c5d-cflags: -/EHsc -/GL
// Whether a batch still fits into what one frame may draw: not too many batches, instances or bones.

// src: GUESS (confidence: low)
struct Unk_0085b180
{
    // src: GUESS (confidence: high) [0x0085b180]
    bool Check_0085b180(unsigned int n);
};
// src: GUESS (confidence: low)
struct Unk_0085b150
{
    // src: GUESS (confidence: high) [0x0085b150]
    bool Check_0085b150(unsigned int n);
};
// src: GUESS (confidence: low)
class Owner_0085c470
{
public:
    // src: GUESS (confidence: low) [0x0085c4a0]
    unsigned int GetValue(int iItem);
};
// src: GUESS (confidence: low)
struct Batch_0059fb60
{
    int* m_piItems;          // src: GUESS (confidence: low)
    unsigned int m_uiItems;  // src: GUESS (confidence: low)
    int m_ai08[41];
    int m_iEffect;           // +0xac, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_0059fb60
{
public:
    // src: GUESS (confidence: low) [0x0059fb60]
    bool HasRoomFor(Batch_0059fb60* pBatch);
    // src: GUESS (confidence: low)
    __forceinline bool HasItemRoom(unsigned int uiCount)
    {
        unsigned int uiEnd = m_uiItems + uiCount;
        return !(uiEnd > m_uiMaxItems || uiEnd <= m_uiItems);
    }
    int m_ai00[2];
    void* m_pPool;               // +0x08, src: GUESS (confidence: low)
    char m_ac0c[0x17d60];
    int m_iBatches;              // +0x17d6c, src: GUESS (confidence: low)
    char m_ac17d70[0x30];
    unsigned int m_uiItems;      // +0x17da0, src: GUESS (confidence: low)
    char m_ac17da4[0x1c];
    int m_iEffects;              // +0x17dc0, src: GUESS (confidence: low)
    char m_ac17dc4[0x28];
    int m_iMaxBatches;           // +0x17dec, src: GUESS (confidence: low)
    unsigned int m_uiMaxItems;   // +0x17df0, src: GUESS (confidence: low)
    int m_iMaxEffects;           // +0x17df4, src: GUESS (confidence: low)
};

bool Renderer_0059fb60::HasRoomFor(Batch_0059fb60* pBatch)
{
    if (m_iBatches == m_iMaxBatches)
        return false;
    if (pBatch->m_iEffect != -1 && m_iEffects == m_iMaxEffects)
        return false;
    unsigned int uiItems = pBatch->m_uiItems;
    if (m_pPool != 0 && uiItems > 0)
    {
        if (!HasItemRoom(uiItems) || !((Unk_0085b180*)m_pPool)->Check_0085b180(uiItems))
            return false;
        unsigned int uiBones = 0;
        for (int* pi = pBatch->m_piItems, *piEnd = pi + pBatch->m_uiItems; pi != piEnd; ++pi)
            uiBones += ((Owner_0085c470*)m_pPool)->GetValue(*pi);
        if (!((Unk_0085b150*)m_pPool)->Check_0085b150(uiBones))
            return false;
    }
    return true;
}
