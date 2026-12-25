// c5d-cflags: -/EHsc -/GL
// Destructor of the control that shows a whole screen: unloads the screen, then lets go of its tables, texts, script
// values and documents.
void FStringFree(void* pBlock);
void FreeAligned_004959d0(void* pBlock);

// src: GUESS (confidence: low)
class Screen_006773a0
{
public:
    // src: GUESS (confidence: low) [0x006773a0]
    void Shut();
};
// src: GUESS (confidence: low)
class Base_0068d0f0
{
public:
    // src: GUESS (confidence: low) [0x0069f5a0]
    virtual ~Base_0068d0f0();

    char m_ac04[0x80];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlDocument_00479720
{
public:
    // src: GUESS (confidence: low) [0x004798e0]
    virtual ~XmlDocument_00479720();

    int m_ai04[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LuaRef_00905220
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~LuaRef_00905220() { Release(); }
    // src: GUESS (confidence: low) [0x0086b230]
    void Release();

    int m_ai00[2];  // src: GUESS (confidence: low)
};
struct Node_0085ad10;
// src: GUESS (confidence: low)
struct Iterator_0085ad10
{
    // src: GUESS (confidence: low)
    __forceinline Iterator_0085ad10(Node_0085ad10* pNode) : m_pNode(pNode) {}

    Node_0085ad10* m_pNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_0085ad10
{
    Node_0085ad10* m_pLeft;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_0085ad10
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Table_0085ad10()
    {
        erase(Iterator_0085ad10(m_pHead->m_pLeft), Iterator_0085ad10(m_pHead));
        FreeAligned_004959d0(m_pHead);
        m_pHead = 0;
        m_uiSize = 0;
    }
    // src: GUESS (confidence: low) [0x00680c30]
    Iterator_0085ad10 erase(Iterator_0085ad10 itFirst, Iterator_0085ad10 itLast);

    int m_i00;  // src: GUESS (confidence: low)
    Node_0085ad10* m_pHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
struct Node_006affb0;
// src: GUESS (confidence: low)
struct Iterator_006affb0
{
    // src: GUESS (confidence: low)
    __forceinline Iterator_006affb0(Node_006affb0* pNode) : m_pNode(pNode) {}

    Node_006affb0* m_pNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_006affb0
{
    Node_006affb0* m_pLeft;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Items_006affb0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Items_006affb0()
    {
        erase(Iterator_006affb0(m_pHead->m_pLeft), Iterator_006affb0(m_pHead));
        FreeAligned_004959d0(m_pHead);
        m_pHead = 0;
        m_uiSize = 0;
    }
    // src: GUESS (confidence: low) [0x00678f70]
    Iterator_006affb0 erase(Iterator_006affb0 itFirst, Iterator_006affb0 itLast);

    int m_i00;  // src: GUESS (confidence: low)
    Node_006affb0* m_pHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlValue_0084ce50
{
public:
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_0084ce50();

    int m_ai00[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class DirWatcher_00795010
{
public:
    // src: GUESS (confidence: low) [0x00795010]
    ~DirWatcher_00795010();

    char m_ac000[0x22c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct StringData_00493f80
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_s08;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004605d0]
StringData_00493f80* GetInitData_00493f80();
// src: GUESS (confidence: low)
class WideString_0067a250
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~WideString_0067a250()
    {
        StringData_00493f80* pBlock = (StringData_00493f80*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_00493f80() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = (wchar_t*)(GetInitData_00493f80() + 1);
    }

    wchar_t* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~SaveString_007975e0()
    {
        StringData_00493f80* pBlock = (StringData_00493f80*)m_pszData - 1;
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
class PoolObject_00b21980 : public Base_0068d0f0
{
public:
    // src: GUESS (confidence: low) [0x0067a250]
    virtual ~PoolObject_00b21980();

private:
    XmlDocument_00479720 m_kDocument;  // src: GUESS (confidence: low)
    LuaRef_00905220 m_kLua90;  // src: GUESS (confidence: low)
    LuaRef_00905220 m_kLua98;  // src: GUESS (confidence: low)
    Items_006affb0 m_kNumbers;  // src: GUESS (confidence: low)
    XmlValue_0084ce50 m_kNode;  // src: GUESS (confidence: low)
    WideString_0067a250 m_strWide0b4;  // src: GUESS (confidence: low)
    DirWatcher_00795010 m_kWatcher0b8;  // src: GUESS (confidence: low)
    DirWatcher_00795010 m_kWatcher2e4;  // src: GUESS (confidence: low)
    WideString_0067a250 m_strWide510;  // src: GUESS (confidence: low)
    WideString_0067a250 m_strWide514;  // src: GUESS (confidence: low)
    int m_i518;  // src: GUESS (confidence: low)
    LuaRef_00905220 m_kLua51c;  // src: GUESS (confidence: low)
    LuaRef_00905220 m_kLua524;  // src: GUESS (confidence: low)
    LuaRef_00905220 m_kLua52c;  // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;  // src: GUESS (confidence: low)
    int m_i538;  // src: GUESS (confidence: low)
    char m_ac53c[0x40];  // src: GUESS (confidence: low)
    Table_0085ad10 m_kNames57c;  // src: GUESS (confidence: low)
    Table_0085ad10 m_kNames588;  // src: GUESS (confidence: low)
};
PoolObject_00b21980::~PoolObject_00b21980()
{
    reinterpret_cast<Screen_006773a0*>(this)->Shut();
}
