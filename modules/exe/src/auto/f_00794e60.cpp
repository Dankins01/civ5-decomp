// c5d-review: the result of erase goes into the argument that isn't needed any more, as in the original
// c5d-cflags: -/EHsc -/GL
// Gives a number a script function, or takes it away again when what is given is no function.
#include <map>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_sRefs;
        short m_sNoFree;
    };
    // src: GUESS (confidence: low)
    __forceinline SaveString_007975e0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~SaveString_007975e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();

    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Text_0045fda0
{
public:
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low)
    __forceinline void operator=(const SaveString_007975e0& kOther)
    {
        Assign(((const int*)kOther.m_pszData)[-2], kOther.m_pszData, 0);
    }
};
// src: GUESS (confidence: low)
class LuaObject
{
public:
    // src: GUESS (confidence: low) [0x0086b260]
    LuaObject& operator=(const LuaObject& kOther);

    int m_ai[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct LuaRef_00904ea0
{
    // src: GUESS (confidence: low) [0x0086ac70]
    LuaRef_00904ea0(const LuaRef_00904ea0& other);
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaRef_00904ea0();

    int m_ai[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LuaRef_009053f0
{
public:
    // src: GUESS (confidence: low) [0x0086b190]
    bool IsFunction() const;
};
// src: GUESS (confidence: low)
class Named_00793e20;
// src: GUESS (confidence: low)
class Named_00794e60
{
public:
    // src: GUESS (confidence: low)
    __forceinline Named_00794e60(LuaRef_00904ea0 kRef) : m_kRef(kRef) {}
    // src: GUESS (confidence: low)
    __forceinline Named_00794e60& operator=(const Named_00794e60& kOther)
    {
        (Text_0045fda0&)m_strName = kOther.m_strName;
        (LuaObject&)m_kRef = (const LuaObject&)kOther.m_kRef;
        return *this;
    }

    SaveString_007975e0 m_strName;  // src: GUESS (confidence: low)
    LuaRef_00904ea0 m_kRef;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iterator_00794dc0
{
    int m_iNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Scripts_00794dc0
{
public:
    // src: GUESS (confidence: low) [0x00794c80]
    Named_00793e20& operator[](const int& iKey);
    // src: GUESS (confidence: low) [0x00793ff0]
    Iterator_00794dc0 find(const int& iKey);
    // src: GUESS (confidence: low) [0x00794400]
    void erase(Iterator_00794dc0* pOut, Iterator_00794dc0 kAt);

    int m_i00;    // src: GUESS (confidence: low)
    int m_iHead;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Automation_007942b0
{
public:
    // src: GUESS (confidence: low) [0x00794e60]
    void SetFunction(int iKey, LuaRef_00904ea0 kRef);
private:
    int m_ai00[2];  // src: GUESS (confidence: low)
    Scripts_00794dc0 m_kScripts;  // +0x08, src: GUESS (confidence: low)
};
void Automation_007942b0::SetFunction(int iKey, LuaRef_00904ea0 kRef)
{
    if (((const LuaRef_009053f0&)kRef).IsFunction())
    {
        (Named_00794e60&)m_kScripts[iKey] = Named_00794e60(kRef);
    }
    else
    {
        Iterator_00794dc0 it = m_kScripts.find(iKey);
        if (it.m_iNode != m_kScripts.m_iHead)
            m_kScripts.erase((Iterator_00794dc0*)&iKey, it);
    }
}
