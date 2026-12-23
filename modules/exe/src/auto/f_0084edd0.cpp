// c5d-cflags: -/EHsc
#include <vector>
struct Texture_0084edd0;
// src: GUESS (confidence: low) [0x00920040]
void ReleaseTexture_0084edd0(Texture_0084edd0* pkTexture);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pvBlock);
// src: GUESS (confidence: low)
class Resource_0084edd0 {
public:
    virtual ~Resource_0084edd0();
    int m_iReferences;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Slot_0084edd0 {
    Resource_0084edd0* m_pkResource;  // src: GUESS (confidence: low)
    int m_ai04[5];  // src: GUESS (confidence: low)
    unsigned short m_usFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Material_0084edd0 {
public:
    void Clear();
private:
    int m_ai00[28];  // src: GUESS (confidence: low)
    std::vector<Texture_0084edd0*> m_kTextures;  // src: GUESS (confidence: low)
    Slot_0084edd0* m_pkSlots;  // src: GUESS (confidence: low)
    unsigned short m_usSlots;  // src: GUESS (confidence: low)
    unsigned short m_usCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0084edd0]
void Material_0084edd0::Clear()
{
    std::vector<Texture_0084edd0*>::iterator itEnd = m_kTextures.end();
    for (std::vector<Texture_0084edd0*>::iterator it = m_kTextures.begin(); it != itEnd; ++it)
        ReleaseTexture_0084edd0(*it);
    m_kTextures.clear();
    for (unsigned int i = 0; i < m_usSlots; ++i)
    {
        Slot_0084edd0& kSlot = m_pkSlots[i];
        Resource_0084edd0* pkResource = kSlot.m_pkResource;
        if (pkResource)
        {
            if (--pkResource->m_iReferences <= 0)
                delete pkResource;
            kSlot.m_pkResource = 0;
        }
        kSlot.m_usFlags = 0;
    }
    FStringFree(m_pkSlots);
    m_usSlots = 0;
    m_usCapacity = 0;
}
