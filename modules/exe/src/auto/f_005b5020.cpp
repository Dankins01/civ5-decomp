// c5d-cflags: -/EHsc -/GL
// Adds one value at each end of a list of numbers, half a step beyond the first and the last. The second list is only
// room to work in.
#include <new>

// src: GUESS (confidence: low)
struct TempHeapAllocator_005b5020;
// src: GUESS (confidence: low)
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
class FastList_005b5020
{
public:
    // src: GUESS (confidence: low) [0x005b4690]
    void SetSize(unsigned int uiCount);
    // src: GUESS (confidence: low) [0x005b4cc0]
    void GrowSize(unsigned int uiFit);
    // src: GUESS (confidence: low)
    __forceinline unsigned int push_back(const T& element)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        new ((void*)&m_pData[m_uiCurrSize]) T(element);
        return m_uiCurrSize++;
    }
    // src: GUESS (confidence: low)
    __forceinline void Reserve(unsigned int uiCount)
    {
        if (uiCount > m_uiCurrMaxSize)
            SetSize(uiCount);
    }
    // src: GUESS (confidence: low)
    __forceinline void Clear() { m_uiCurrSize = 0; }
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetSize() const { return m_uiCurrSize; }
    // src: GUESS (confidence: low)
    __forceinline const T& operator[](unsigned int ui) const { return m_pData[ui]; }
    // src: GUESS (confidence: low)
    __forceinline void Assign(const FastList_005b5020& kOther)
    {
        Clear();
        const unsigned int uiCount = kOther.GetSize();
        Reserve(uiCount);
        for (unsigned int ui = 0; ui < uiCount; ++ui)
            push_back(kOther[ui]);
    }
    T* m_pData;
    unsigned int m_uiCurrSize;
    unsigned int m_uiCurrMaxSize;
};
// src: GUESS (confidence: low)
typedef FastList_005b5020<float, true, 0x33, 0, TempHeapAllocator_005b5020> FloatList_005b5020;

// src: GUESS (confidence: low) [0x005b5020]
void AddEnds_005b5020(FloatList_005b5020& kList, FloatList_005b5020& kWork)
{
    kWork.Clear();
    const unsigned int uiCount = kList.GetSize();
    kWork.Reserve(uiCount + 2);
    float fEnd = (kList[0] - kList[1]) * 0.5f + kList[0];
    kWork.push_back(fEnd);
    for (unsigned int ui = 0; ui < uiCount; ++ui)
        kWork.push_back(kList[ui]);
    fEnd = (kList[uiCount - 1] - kList[uiCount - 2]) * 0.5f + kList[uiCount - 1];
    kWork.push_back(fEnd);
    kList.Assign(kWork);
}
