// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE -/GS +/GS-
// Loads a table of the art database into a map: the first column names an entry, the second says what it holds. Names that
// aren't known are kept in a list of errors.
#include <string.h>
#include <new>

namespace Database
{
// src: SDK
class __declspec(dllimport) Results
{
public:
    // src: SDK [0x00939074]
    bool Step();
    // src: SDK [0x00939078]
    const char* GetText(int iColumn);
};
}
// src: GUESS (confidence: low)
class StringPool_004c61e0
{
public:
    // src: GUESS (confidence: low) [0x004c61e0]
    int Find(const char* szString);
};
// src: GUESS (confidence: low)
class LoaderObject_005cc0a0
{
    int m_i00;
};
// src: GUESS (confidence: low)
struct Loader_005cc0a0
{
    // src: GUESS (confidence: low)
    typedef int (LoaderObject_005cc0a0::*Function)(const char* szText);
    // src: GUESS (confidence: low)
    __forceinline bool IsEmpty() const { return m_pObject == 0 && m_pfn == 0; }
    // src: GUESS (confidence: low)
    __forceinline Function GetFunction() const { return m_pfn; }
    // src: GUESS (confidence: low)
    __forceinline int operator()(const char* szText) const { return (m_pObject->*GetFunction())(szText); }
    LoaderObject_005cc0a0* m_pObject;  // src: GUESS (confidence: low)
    Function m_pfn;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_005cc030
{
public:
    // src: GUESS (confidence: low) [0x005cc030]
    int& operator[](const int& key);
    int m_i00;
    void* m_pHead;          // src: LIB
    unsigned int m_uiSize;  // src: LIB
};
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;
    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    void GrowSize(unsigned int uiFit);
    // src: SDK
    __forceinline unsigned int push_back(const T& element)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        new ((void*)&m_pData[m_uiCurrSize]) T(element);
        return m_uiCurrSize++;
    }
};
// src: GUESS (confidence: low)
struct Elem_005cb680
{
    char m_szName[0x40];   // src: GUESS (confidence: low)
    char m_szText[0x104];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_005cc0a0 : public Map_005cc030
{
public:
    // src: GUESS (confidence: low) [0x005cc0a0]
    void Load(Database::Results* pResults, StringPool_004c61e0* pNames, const Loader_005cc0a0& kLoader,
              FFastVector<Elem_005cb680, true, 0, 0>* pErrors);
};

void Table_005cc0a0::Load(Database::Results* pResults, StringPool_004c61e0* pNames, const Loader_005cc0a0& kLoader,
                          FFastVector<Elem_005cb680, true, 0, 0>* pErrors)
{
    if (kLoader.IsEmpty())
        return;
    while (pResults->Step())
    {
        const char* szName = pResults->GetText(0);
        const char* szText = pResults->GetText(1);
        int iName = pNames->Find(szName);
        if (iName != -1)
        {
            (*this)[iName] = kLoader(szText);
        }
        else if (pErrors != 0)
        {
            Elem_005cb680 kError;
            strcpy_s(kError.m_szName, sizeof(kError.m_szName), szName);
            strcpy_s(kError.m_szText, sizeof(kError.m_szText), szText);
            pErrors->push_back(kError);
        }
    }
}
