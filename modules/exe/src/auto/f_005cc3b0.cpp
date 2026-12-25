// c5d-cflags: -/EHsc -/GL
// Loads a table of the art database into a map, giving each name of the first column the next free number.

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
class LoaderObject_005cc3b0
{
    int m_i00;
};
// src: GUESS (confidence: low)
struct Loader_005cc3b0
{
    // src: GUESS (confidence: low)
    typedef int (LoaderObject_005cc3b0::*Function)(const char* szText);
    // src: GUESS (confidence: low)
    __forceinline bool IsEmpty() const { return m_pObject == 0 && m_pfn == 0; }
    // src: GUESS (confidence: low)
    __forceinline Function GetFunction() const { return m_pfn; }
    // src: GUESS (confidence: low)
    __forceinline int operator()(const char* szText) const { return (m_pObject->*GetFunction())(szText); }
    LoaderObject_005cc3b0* m_pObject;  // src: GUESS (confidence: low)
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
// src: GUESS (confidence: low)
class Activities_004fed30
{
public:
    // src: GUESS (confidence: low) [0x004e5e80]
    void Add(const char* szName, int iValue);
};
// src: GUESS (confidence: low)
class Table_005cc3b0 : public Map_005cc030
{
public:
    // src: GUESS (confidence: low) [0x005cc3b0]
    void LoadNew(Database::Results* pResults, StringPool_004c61e0* pNames, const Loader_005cc3b0& kLoader);
};

void Table_005cc3b0::LoadNew(Database::Results* pResults, StringPool_004c61e0* pNames, const Loader_005cc3b0& kLoader)
{
    if (kLoader.IsEmpty())
        return;
    while (pResults->Step())
    {
        const char* szName = pResults->GetText(0);
        pNames->Find(szName);
        const char* szText = pResults->GetText(1);
        int iName = m_uiSize;
        ((Activities_004fed30*)pNames)->Add(szName, iName);
        int iValue = kLoader(szText);
        (*this)[iName] = iValue;
    }
}
