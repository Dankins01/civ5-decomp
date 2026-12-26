// c5d-cflags: -/EHsc -/GL
// Finds the variation of a sound. If it isn't known yet, it is looked up first.
// src: GUESS (confidence: low)
struct Node_0087f7f0
{
    // src: GUESS (confidence: low)
    int m_ai00[3];
    // src: GUESS (confidence: low)
    int m_iKey;
    // src: GUESS (confidence: low)
    int m_iValue;
};
// src: GUESS (confidence: low)
struct Pair_0087f7f0
{
    // src: GUESS (confidence: low)
    int m_iKey;
    // src: GUESS (confidence: low)
    int m_iValue;
};
// src: GUESS (confidence: low)
struct Iterator_0087f7f0
{
    // src: GUESS (confidence: low)
    __forceinline Iterator_0087f7f0(const Iterator_0087f7f0& it) : m_pcNode(it.m_pcNode) {}
    // src: GUESS (confidence: low)
    char* m_pcNode;
};
// src: GUESS (confidence: low)
class Map_0087f7f0
{
public:
    // src: GUESS (confidence: low) [0x0087f570]
    Iterator_0087f7f0 Find(const int& iKey);
    // src: GUESS (confidence: low)
    __forceinline const Pair_0087f7f0* Get(int iKey)
    {
        Iterator_0087f7f0 it = Find(iKey);
        return it.m_pcNode == m_pcEnd ? 0 : (const Pair_0087f7f0*)(it.m_pcNode + 0xc);
    }
    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    char* m_pcEnd;
};
// src: GUESS (confidence: low) [0x0087f6e0]
Map_0087f7f0* GetVariationMap_0087f7f0();
// src: GUESS (confidence: low) [0x0087f740]
int AddVariation_0087f7f0(int iSound, const void* pvName);
// src: GUESS (confidence: low) [0x0087f7f0]
int GetVariation_0087f7f0(int iSound, const void* pvName);
// src: GUESS (confidence: low)
__forceinline const Pair_0087f7f0* Find_0087f7f0(int iSound)
{
    return GetVariationMap_0087f7f0()->Get(iSound);
}

// src: GUESS (confidence: low)
int GetVariation_0087f7f0(int iSound, const void* pvName)
{
    const Pair_0087f7f0* pkPair = Find_0087f7f0(iSound);
    if (pkPair)
        return pkPair->m_iValue;
    AddVariation_0087f7f0(iSound, pvName);
    pkPair = Find_0087f7f0(iSound);
    if (pkPair)
        return pkPair->m_iValue;
    return 0;
}
