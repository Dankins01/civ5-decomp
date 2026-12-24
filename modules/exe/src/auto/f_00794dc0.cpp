// c5d-review: the result of erase goes into the argument that isn't needed any more, as in the original
// c5d-cflags: -/EHsc -/GL
// Gives a number a named script, or takes it away again when there is no name.
#include <map>

// src: GUESS (confidence: low)
class Text_0045fda0
{
public:
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low)
    __forceinline void operator=(const Text_0045fda0& kOther)
    {
        Assign(((const int*)kOther.m_pszData)[-2], kOther.m_pszData, 0);
    }

    const char* m_pszData;  // src: GUESS (confidence: low)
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
class Named_00793e20
{
public:
    // src: GUESS (confidence: low) [0x00793e60]
    Named_00793e20(const char* szName);
    // src: GUESS (confidence: low) [0x00793e20]
    ~Named_00793e20();
    // src: GUESS (confidence: low)
    __forceinline Named_00793e20& operator=(const Named_00793e20& kOther)
    {
        m_strName = kOther.m_strName;
        m_kRef = kOther.m_kRef;
        return *this;
    }

    Text_0045fda0 m_strName;  // src: GUESS (confidence: low)
    LuaObject m_kRef;         // src: GUESS (confidence: low)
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
    // src: GUESS (confidence: low) [0x00794dc0]
    void SetScript(int iKey, const char* szName);
private:
    int m_ai00[2];              // src: GUESS (confidence: low)
    Scripts_00794dc0 m_kScripts;  // +0x08, src: GUESS (confidence: low)
};
void Automation_007942b0::SetScript(int iKey, const char* szName)
{
    if (szName && strlen(szName))
    {
        m_kScripts[iKey] = Named_00793e20(szName);
        return;
    }
    Iterator_00794dc0 it = m_kScripts.find(iKey);
    if (it.m_iNode != m_kScripts.m_iHead)
        m_kScripts.erase((Iterator_00794dc0*)&iKey, it);
}
