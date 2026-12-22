// Reserves one block for an asset instance's meshes and their bindings. Fails if it is already reserved.

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);

// src: GUESS (confidence: low)
struct Mesh_0084d8f0
{
    char m_ac[0xfc];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Binding_0084d8f0
{
    char m_ac[0x34];  // src: GUESS (confidence: low)
};

// Rounds a size up to a multiple of 8.
// src: GUESS (confidence: low)
inline unsigned int Align8_0084d8f0(unsigned int uiSize)
{
    return (uiSize + 7) & ~7;
}

// src: GUESS (confidence: low)
class AssetInstance_0084d8f0
{
public:
    // src: GUESS (confidence: low) [0x0084d8f0]
    bool Reserve(unsigned int uiCount);

    char m_pad00[0x30];
    void* m_pBlock;               // +0x30, src: GUESS (confidence: medium)
    unsigned short m_usCount;     // +0x34, src: GUESS (confidence: low)
    unsigned short m_usCapacity;  // +0x36, src: GUESS (confidence: medium)
};

bool AssetInstance_0084d8f0::Reserve(unsigned int uiCount)
{
    if (m_pBlock)
        return false;
    if (uiCount > 0)
    {
        void* pBlock = FireMallocAligned(Align8_0084d8f0(uiCount * sizeof(Mesh_0084d8f0)) +
                                             Align8_0084d8f0(uiCount * sizeof(Binding_0084d8f0)),
                                         8, "..\\FGrannyAssetInstance.cpp", 0x5e8, 0x15, 0);
        if (pBlock)
        {
            m_pBlock = pBlock;
            m_usCount = 0;
            m_usCapacity = (unsigned short)uiCount;
        }
    }
    return m_pBlock != 0;
}
