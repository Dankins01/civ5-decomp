// The number of the named thing that has this name's text; -1 when there is none.
#include <vector>

// src: LIB [0x0093982c]
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* szFirst, const char* szSecond);
// src: GUESS (confidence: low)
class Map_004fc6b0
{
public:
    // src: GUESS (confidence: low) [0x004817f0]
    const char* Find(int iKey);
};
// src: GUESS (confidence: low)
class StringPool_00481740 : public Map_004fc6b0
{
};
// src: GUESS (confidence: low) [0x05df4700]
extern StringPool_00481740 g_kNames_05df4700;
// src: GUESS (confidence: low)
struct Named_00852ef0
{
    int m_i00;    // src: GUESS (confidence: low)
    int m_iName;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_00852ef0
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual int GetCount(int iUnused);
    // src: GUESS (confidence: low)
    __forceinline const char* GetName(int i) const
    {
        if ((unsigned int)i < m_kNames.size())
            return g_kNames_05df4700.Find(m_kNames[i].m_iName);
        return 0;
    }

    char m_ac04[0x2c];
    std::vector<Named_00852ef0> m_kNames;  // +0x30, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Name_00852ef0
{
public:
    // src: GUESS (confidence: low) [0x00852ef0]
    int FindIn(List_00852ef0* pList);

    const char* m_szText;  // src: GUESS (confidence: low)
};
int Name_00852ef0::FindIn(List_00852ef0* pList)
{
    if (!pList)
        return -1;
    int iCount = pList->GetCount(0);
    for (int i = 0; i < iCount; ++i)
    {
        const char* szName = pList->GetName(i);
        if (szName && _stricmp(m_szText, szName) == 0)
            return i;
    }
    return -1;
}
