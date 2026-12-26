// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// c5d-review: FStringFree, GetInitData, StringBuffer_004e53a0, Attribute_00585790, FirstChild, Update, CreateFromTemplate,
// RemoveItem and Get are declared noalias: the original's code shows the compiler knew that the call writes to nothing
// else.
// Makes the control described by an XML node again: removes the one with the node's name and puts the new one in its place.
#include <map>

// src: EXE [0x0097115c]
extern const char g_szName_0097115c[];
// src: GUESS (confidence: medium) [0x0045e060]
__declspec(noalias) void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct TextHeader_0067c1b0
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return m_iLength; }
    int m_iLength;  // src: GUESS (confidence: medium)
    short m_s08;
    short m_sNoFree;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
class String_004e53a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_004e53a0() { m_szText = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_004e53a0()
    {
        TextHeader_0067c1b0* pBlock = (TextHeader_0067c1b0*)m_szText - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_szText = 0;
        m_szText = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    __declspec(noalias) static void* GetInitData();
    char* m_szText;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
class StringBuffer_004e53a0
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    __declspec(noalias) StringBuffer_004e53a0(String_004e53a0& strText);
    char m_ac000[0x10c];
};
// src: GUESS (confidence: low)
class Attribute_00585790
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    __declspec(noalias) Attribute_00585790();
    // src: GUESS (confidence: low) [0x0047a500]
    ~Attribute_00585790();
    int m_ai00[2];
};
// src: GUESS (confidence: low)
class XmlNode_004e53a0
{
public:
    // src: GUESS (confidence: low) [0x004e2b70]
    bool GetAttribute(String_004e53a0& strValue, const char* szName, unsigned int uiLength) const;
};
// src: GUESS (confidence: low)
class XmlNode_004fed30
{
public:
    // src: GUESS (confidence: low) [0x0047a750]
    __declspec(noalias) bool FirstChild(XmlNode_004fed30* pChild) const;
};
// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: medium) [0x0047e030]
    __declspec(noalias) unsigned int Update(const unsigned char* pData, unsigned int uiSize, unsigned int uiCrc) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;
// src: GUESS (confidence: low)
class Control_00679e80
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual void __stdcall V03();
    // src: GUESS (confidence: low)
    virtual void Initialize();
    // src: GUESS (confidence: low)
    virtual void __stdcall V05();
    // src: GUESS (confidence: low)
    virtual void __stdcall V06();
    // src: GUESS (confidence: low)
    virtual void __stdcall V07();
    // src: GUESS (confidence: low)
    virtual void __stdcall V08();
    // src: GUESS (confidence: low)
    virtual void __stdcall V09();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall V10();
    // src: GUESS (confidence: low)
    virtual void __stdcall V11();
    // src: GUESS (confidence: low)
    virtual void __stdcall V12();
    // src: GUESS (confidence: low)
    virtual void __stdcall V13();
    // src: GUESS (confidence: low)
    virtual void SetHidden(bool bHidden);
};
// src: GUESS (confidence: low)
struct Template_00679e80;
// src: GUESS (confidence: low)
class Interface_00679e80
{
public:
    // src: GUESS (confidence: low) [0x006855a0]
    __declspec(noalias) Control_00679e80* CreateFromTemplate(Template_00679e80& kTemplate, Control_00679e80* pParent);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Interface_00679e80* g_pUI_0067c1b0;
// src: GUESS (confidence: low)
struct ItemArray_0069b830;
// src: GUESS (confidence: low)
class Item_0069b830;
// src: GUESS (confidence: low)
class Owner_0069b830
{
public:
    // src: GUESS (confidence: low) [0x0069b830]
    __declspec(noalias) ItemArray_0069b830* RemoveItem(Item_0069b830* pItem);
};
// src: GUESS (confidence: low)
class Holder_0067c1b0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual void __stdcall V03();
    // src: GUESS (confidence: low)
    virtual void __stdcall V04();
    // src: GUESS (confidence: low)
    virtual void __stdcall V05();
    // src: GUESS (confidence: low)
    virtual void __stdcall V06();
    // src: GUESS (confidence: low)
    virtual void __stdcall V07();
    // src: GUESS (confidence: low)
    virtual void __stdcall V08();
    // src: GUESS (confidence: low)
    virtual void __stdcall V09();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0d();
    // src: GUESS (confidence: low)
    virtual void Add(Control_00679e80* pControl);
};
// src: GUESS (confidence: low)
struct TreeVal_00426bb0
{
    int m_v;  // src: GUESS (confidence: low)
};
typedef std::map<unsigned int, TreeVal_00426bb0> TreeMap_00426bb0;
typedef std::_Tree<std::_Tmap_traits<unsigned int, TreeVal_00426bb0, std::less<unsigned int>,
    std::allocator<std::pair<const unsigned int, TreeVal_00426bb0> >, false> > Tree_00426bb0;
// src: GUESS (confidence: low)
struct TreeNode_0067c1b0 : public Tree_00426bb0
{
    typedef _Nodeptr Pointer;
};
// src: LIB [0x00669f00]
template <> Tree_00426bb0::const_iterator Tree_00426bb0::find(const unsigned int&) const;
// Declared only: the game has it once for all maps with elements of this size.
// src: LIB [0x00680680]
template <> Tree_00426bb0::iterator Tree_00426bb0::erase(const_iterator);
// src: GUESS (confidence: low)
class ElemMap_00678d90
{
public:
    // src: GUESS (confidence: low) [0x00678d90]
    __declspec(noalias) int& Get(const unsigned int& uiKey);
};
// src: GUESS (confidence: low)
class PoolObject_00b21980
{
public:
    // src: GUESS (confidence: low) [0x0067c1b0]
    void Replace(const XmlNode_004e53a0* pNode, Control_00679e80* pParent);
private:
    char m_ac000[0x594];
    TreeMap_00426bb0 m_kControls;  // +0x594, src: GUESS (confidence: low)
    char m_ac5a0[0xc];
    Holder_0067c1b0* m_pHolder;    // +0x5ac, src: GUESS (confidence: low)
    int m_ai5b0[3];
    unsigned int m_uiFlags;        // +0x5bc, src: GUESS (confidence: low)
};

void PoolObject_00b21980::Replace(const XmlNode_004e53a0* pNode, Control_00679e80* pParent)
{
    if (m_uiFlags & 2)
    {
        String_004e53a0 strName;
        StringBuffer_004e53a0 kBuffer(strName);
        Attribute_00585790 kTemplate;
        if (pNode->GetAttribute(strName, g_szName_0097115c, 4) && ((const XmlNode_004fed30*)pNode)->FirstChild((XmlNode_004fed30*)&kTemplate))
        {
            unsigned int uiName = g_kCrc32_00b48858.Update((const unsigned char*)strName.m_szText,
                                                           ((TextHeader_0067c1b0*)strName.m_szText - 1)->GetLength(),
                                                               0xffffffff);
            TreeNode_0067c1b0::Pointer pNodeOf;
            {
                TreeMap_00426bb0::const_iterator it = ((const TreeMap_00426bb0&)m_kControls).find(uiName);
                pNodeOf = it._Mynode();
            }
            if (pNodeOf != ((const TreeMap_00426bb0&)m_kControls).end()._Mynode())
            {
                ((Owner_0069b830*)m_pHolder)->RemoveItem((Item_0069b830*)pNodeOf->_Myval.second.m_v);
                m_kControls.erase(TreeMap_00426bb0::const_iterator(pNodeOf));
            }
            Control_00679e80* pControl = g_pUI_0067c1b0->CreateFromTemplate((Template_00679e80&)kTemplate, pParent);
            if (pControl)
            {
                pControl->Initialize();
                ((ElemMap_00678d90&)m_kControls).Get(uiName) = (int)pControl;
                m_pHolder->Add(pControl);
                pControl->SetHidden(true);
            }
        }
    }
}
