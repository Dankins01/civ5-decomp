// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Reads the settings that every control has from its XML element: where it is, how large, its color and texts, how it
// takes the mouse, and the controls inside it.
#include <string.h>
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0069f8a0();
// src: GUESS (confidence: low)
struct Header_0069f8a0
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_0069f8a0
{
    // src: GUESS (confidence: low)
    __forceinline String_0069f8a0() { m_pszData = (char*)((Header_0069f8a0*)GetInitData_0069f8a0() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~String_0069f8a0() { Release(); }
    // Gives the block back; the shared empty text and fixed buffers stay.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_0069f8a0* pkHeader = (Header_0069f8a0*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_0069f8a0() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_0069f8a0*)GetInitData_0069f8a0() + 1);
    }
    // src: GUESS (confidence: low)
    __forceinline void Attach(char* pcText)
    {
        Release();
        m_pszData = pcText;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_0069f8a0*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x00460270]
    float ToFloat(int iBase) const;
    // src: GUESS (confidence: low) [0x00460580]
    void Reserve(int iLength);
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const String_0069f8a0& kOther) { Assign(kOther.GetLength(), kOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const char* szText) { Insert(GetLength(), szText ? strlen(szText) : 0, szText, 0); }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FixedBuffer_0069f8a0
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    explicit FixedBuffer_0069f8a0(String_0069f8a0& kOwner);
    int m_ai00[0x43];
};
// src: GUESS (confidence: low)
class XmlValue_0069f8a0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_0069f8a0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_0069f8a0();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_0069f8a0& kText) const;
    // src: GUESS (confidence: low) [0x0047a2b0]
    bool GetInt(int* piValue) const;
    // src: GUESS (confidence: low) [0x0047a330]
    bool GetUInt(unsigned int* puiValue) const;
    // src: GUESS (confidence: low) [0x0047a270]
    bool GetFloat(float* pfValue) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
struct XmlNode_004e2b70;
// src: GUESS (confidence: low)
class XmlNode_0069f8a0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_0069f8a0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_0069f8a0();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlNode_0069f8a0& kChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_0069f8a0& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlNode_0069f8a0& kNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a750]
    bool GetFirst(XmlNode_0069f8a0& kChild) const;
    // src: GUESS (confidence: low) [0x0047a7b0]
    bool GetSibling(XmlNode_0069f8a0& kNext) const;
    // src: GUESS (confidence: low) [0x0047a730]
    int CountDescendants(int iLevels) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(XmlValue_0069f8a0& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004e2b70]
    bool GetAttribute(String_0069f8a0& kText, const char* szName, unsigned int uiLength) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* pucData, unsigned int uiSize, unsigned int uiStart) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;
// src: GUESS (confidence: low)
struct Color_0069f8a0
{
    // src: GUESS (confidence: low)
    __forceinline Color_0069f8a0() {}
    // src: GUESS (confidence: low)
    __forceinline Color_0069f8a0(const Color_0069f8a0& k) : r(k.r), g(k.g), b(k.b), a(k.a) {}
    float r, g, b, a;
};
class Control_0069b1b0;
// src: GUESS (confidence: low)
class UIManager_0069f8a0
{
public:
    // src: GUESS (confidence: low) [0x00681aa0]
    void ReadColor(const String_0069f8a0& kText, Color_0069f8a0* pkColor);
    // src: GUESS (confidence: low) [0x006855a0]
    Control_0069b1b0* MakeControl(XmlNode_0069f8a0& kNode, void* pkContext);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_0069f8a0* g_pkUI_0069f8a0;
namespace Localization
{
// A text in the player's language.
// src: SDK
class String
{
public:
    // src: SDK
    __declspec(dllimport) virtual ~String();
    // src: SDK
    __declspec(dllimport) const char* toUTF8();
    int m_ai04[0x13];
};
// src: SDK
__declspec(dllimport) String Lookup(const char* szKey);
}
// A function that is called for an object at a later time.
// src: GUESS (confidence: low)
struct Call_0069f8a0
{
    int m_iWhat;  // src: GUESS (confidence: low)
    Control_0069b1b0* m_pkObject;  // src: GUESS (confidence: low)
    void* m_pvFunction;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0049ad80]
void PostCall_0069f8a0(const Call_0069f8a0* pkCall);
// src: GUESS (confidence: low) [0x00699a40]
void OnSized_0069f8a0();
// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};
// src: SDK
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FStaticVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    void GrowSize(unsigned int uiFit);
    // src: SDK
    void GrowSizeToFit(unsigned int uiFit);
    // src: GUESS (confidence: low)
    __forceinline void Add(Control_0069b1b0* pkControl)
    {
        m_bIsResized = false;
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        T* pkPlace = this->m_pData + this->m_uiCurrSize;
        if (pkPlace)
            pkPlace->m_ai[0] = (int)pkControl;
        ++this->m_uiCurrSize;
    }
    int m_aiFixed[L];  // src: GUESS (confidence: low)
    // src: SDK
    bool m_bIsResized;
};
// src: GUESS (confidence: low)
struct Elem_0069d340
{
    int m_ai[1];  // src: GUESS (confidence: low)
};
struct Elem_0069d3f0;
// src: SDK [0x0069d340]
template <> void FStaticVector<Elem_0069d340, 4, true, 0x13, 7>::GrowSize(unsigned int);
// src: SDK [0x0069d3f0]
template <> void FStaticVector<Elem_0069d3f0, 4, true, 0x13, 7>::GrowSizeToFit(unsigned int);
// src: GUESS (confidence: low)
struct ControlList_0069b1b0
{
    void* m_pvVtbl;
    FStaticVector<Elem_0069d340, 4, true, 0x13, 7> m_kItems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0069e4f0]
ControlList_0069b1b0* CreateControlList_0069e4f0();
// src: GUESS (confidence: low)
struct Point_0069f8a0
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// The program holds these texts more than once.
// src: EXE [0x00979308]
extern const char g_szOffset_00979308[];
// src: EXE [0x00979310]
extern const char g_szSize_00979310[];
// src: EXE [0x0097932c]
extern const char g_szColor_0097932c[];
// src: EXE [0x00979334]
extern const char g_szID_00979334[];
// src: EXE [0x009793dc]
extern const char g_szDisabled_009793dc[];
// src: EXE [0x00979340]
extern const char g_szHiddenTrue_00979340[];
// src: EXE [0x00979344]
extern const char g_szHiddenOne_00979344[];
// src: EXE [0x00979358]
extern const char g_szNeedsMouseOverTrue_00979358[];
// src: EXE [0x0097935c]
extern const char g_szNeedsMouseOverOne_0097935c[];
// src: EXE [0x00979368]
extern const char g_szNoClipTrue_00979368[];
// src: EXE [0x0097936c]
extern const char g_szNoClipOne_0097936c[];
// src: EXE [0x00979380]
extern const char g_szConsumeMouseTrue_00979380[];
// src: EXE [0x00979384]
extern const char g_szConsumeMouseOne_00979384[];
// src: EXE [0x0097939c]
extern const char g_szConsumeMouseButtonTrue_0097939c[];
// src: EXE [0x009793a0]
extern const char g_szConsumeMouseButtonOne_009793a0[];
// src: EXE [0x009793b8]
extern const char g_szConsumeMouseOverTrue_009793b8[];
// src: EXE [0x009793bc]
extern const char g_szConsumeMouseOverOne_009793bc[];
// src: EXE [0x009793d4]
extern const char g_szConsumeMouseWheelTrue_009793d4[];
// src: EXE [0x009793d8]
extern const char g_szConsumeMouseWheelOne_009793d8[];
// src: EXE [0x009793e8]
extern const char g_szDisabledTrue_009793e8[];
// src: EXE [0x009793ec]
extern const char g_szDisabledOne_009793ec[];
// src: GUESS (confidence: low)
__forceinline bool IsTrue_0069f8a0(const String_0069f8a0& kText, const char* szTrue, const char* szOne)
{
    return _strnicmp(kText.m_pszData, szTrue, 1) == 0 || strncmp(kText.m_pszData, szOne, 1) == 0;
}
// src: GUESS (confidence: low)
class Control_0069b1b0
{
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2c();
    virtual void Slot30();
    virtual void Slot34();
    // src: GUESS (confidence: low)
    virtual void AddChild(Control_0069b1b0* pkChild);
    virtual void Slot3c();
    virtual void Slot40();
    virtual void Slot44();
    virtual void Slot48();
    virtual void Slot4c();
    virtual void Slot50();
    virtual void Slot54();
    // src: GUESS (confidence: low)
    virtual void SetColor(Color_0069f8a0 kColor);
    // src: GUESS (confidence: low) [0x0069f8a0]
    void Load(XmlNode_004e2b70* pNode, int iContext);
    // src: GUESS (confidence: low) [0x0069b600]
    unsigned int ReadPoint(const char* szText, Point_0069f8a0* pkPoint);
    // src: GUESS (confidence: low) [0x0069d8a0]
    unsigned int ReadAnchor(const char* szText);
    // src: GUESS (confidence: low) [0x0069da60]
    unsigned int ReadAnchorSide(const char* szText);
    // src: GUESS (confidence: low) [0x0069aa30]
    void SetName(const char* szName);
    // src: GUESS (confidence: low) [0x006991f0]
    void SetTip(const char* szTip);
    char m_ac04[0x2c];
    Point_0069f8a0 m_kSize;  // src: GUESS (confidence: low)
    Control_0069b1b0* m_pkParent;  // src: GUESS (confidence: low)
    void* m_pkContext;  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    float m_fBranchAlpha;  // src: GUESS (confidence: low)
    unsigned int m_uiTipType;  // src: GUESS (confidence: low)
    char m_ac4c[0x24];
    Point_0069f8a0 m_kOffset;  // src: GUESS (confidence: low)
    ControlList_0069b1b0* m_pkChildren;  // src: GUESS (confidence: low)
    ControlList_0069b1b0* m_pkShowOnMouseOver;  // src: GUESS (confidence: low)
    ControlList_0069b1b0* m_pkHideOnMouseOver;  // src: GUESS (confidence: low)
};
void Control_0069b1b0::Load(XmlNode_004e2b70* pNode, int iContext)
{
    const XmlNode_0069f8a0& kNode = *(const XmlNode_0069f8a0*)pNode;
    String_0069f8a0 kText;
    FixedBuffer_0069f8a0 kBuffer(kText);
    m_pkContext = (void*)iContext;
    if (kNode.GetAttribute(kText, g_szOffset_00979308, 6))
        ReadPoint(kText.m_pszData, &m_kOffset);
    if (kNode.GetAttribute(kText, g_szSize_00979310, 4))
    {
        m_uiFlags |= ReadPoint(kText.m_pszData, &m_kSize);
        if (m_uiFlags & 0x300000)
        {
            Call_0069f8a0 kCall;
            kCall.m_pvFunction = (void*)&OnSized_0069f8a0;
            kCall.m_pkObject = this;
            PostCall_0069f8a0(&kCall);
        }
    }
    if (kNode.GetAttribute(kText, "Anchor", 6))
        m_uiFlags |= ReadAnchor(kText.m_pszData);
    if (kNode.GetAttribute(kText, "AnchorSide", 10))
        m_uiFlags |= ReadAnchorSide(kText.m_pszData);
    if (kNode.GetAttribute(kText, g_szColor_0097932c, 5))
    {
        Color_0069f8a0 kColor;
        g_pkUI_0069f8a0->ReadColor(kText, &kColor);
        SetColor(kColor);
    }
    if (kNode.GetAttribute(kText, g_szID_00979334, 2))
        SetName(kText.m_pszData);
    if (kNode.GetAttribute(kText, "Hidden", 6) && IsTrue_0069f8a0(kText, g_szHiddenTrue_00979340,
                                                                  g_szHiddenOne_00979344))
        m_uiFlags |= 2;
    if (kNode.GetAttribute(kText, "NeedsMouseOver", 14) && IsTrue_0069f8a0(kText, g_szNeedsMouseOverTrue_00979358,
            g_szNeedsMouseOverOne_0097935c))
        m_uiFlags |= 0x8000;
    if (kNode.GetAttribute(kText, "NoClip", 6) && IsTrue_0069f8a0(kText, g_szNoClipTrue_00979368,
                                                                  g_szNoClipOne_0097936c))
        m_uiFlags |= 0x40000;
    if (kNode.GetAttribute(kText, "ConsumeMouse", 12) && IsTrue_0069f8a0(kText, g_szConsumeMouseTrue_00979380,
            g_szConsumeMouseOne_00979384))
        m_uiFlags |= 0x1c00;
    if (kNode.GetAttribute(kText, "ConsumeMouseButton", 18) && IsTrue_0069f8a0(kText,
            g_szConsumeMouseButtonTrue_0097939c, g_szConsumeMouseButtonOne_009793a0))
        m_uiFlags |= 0x400;
    if (kNode.GetAttribute(kText, "ConsumeMouseOver", 16) && IsTrue_0069f8a0(kText, g_szConsumeMouseOverTrue_009793b8,
            g_szConsumeMouseOverOne_009793bc))
        m_uiFlags |= 0x800;
    if (kNode.GetAttribute(kText, "ConsumeMouseWheel", 17) && IsTrue_0069f8a0(kText,
            g_szConsumeMouseWheelTrue_009793d4, g_szConsumeMouseWheelOne_009793d8))
        m_uiFlags |= 0x1000;
    if (kNode.GetAttribute(kText, g_szDisabled_009793dc, 8) && IsTrue_0069f8a0(kText, g_szDisabledTrue_009793e8,
            g_szDisabledOne_009793ec))
        m_uiFlags |= 0x20000;
    if (kNode.GetAttribute(kText, "BranchAlpha", 11))
        m_fBranchAlpha = kText.ToFloat(10);
    if (kNode.GetAttribute(kText, "ToolTip", 7))
        SetTip(Localization::Lookup(kText.m_pszData).toUTF8());
    if (kNode.GetAttribute(kText, "ToolTipType", 11))
    {
        m_uiTipType = g_kCrc32_00b48858.Update((const unsigned char*)kText.m_pszData, kText.GetLength(), 0xffffffff);
        m_uiFlags |= 0x4000;
    }
    XmlNode_0069f8a0 kChild;
    if (kNode.FindChild(kChild, "ShowOnMouseOver", 15) && kChild.GetFirst(kChild))
    {
        do
        {
            Control_0069b1b0* pkControl = g_pkUI_0069f8a0->MakeControl(kChild, (void*)iContext);
            if (pkControl)
            {
                AddChild(pkControl);
                if (m_pkShowOnMouseOver == 0)
                    m_pkShowOnMouseOver = CreateControlList_0069e4f0();
                m_pkShowOnMouseOver->m_kItems.Add(pkControl);
                pkControl->m_uiFlags |= 0x2000;
                m_uiFlags |= 0x8000;
            }
        } while (kChild.GetSibling(kChild));
        m_uiFlags |= 0x8000;
    }
    if (kNode.FindChild(kChild, "HideOnMouseOver", 15) && kChild.GetFirst(kChild))
    {
        do
        {
            Control_0069b1b0* pkControl = g_pkUI_0069f8a0->MakeControl(kChild, (void*)iContext);
            if (pkControl)
            {
                AddChild(pkControl);
                if (m_pkHideOnMouseOver == 0)
                    m_pkHideOnMouseOver = CreateControlList_0069e4f0();
                m_pkHideOnMouseOver->m_kItems.Add(pkControl);
                m_uiFlags |= 0x8000;
            }
        } while (kChild.GetSibling(kChild));
        m_uiFlags |= 0x8000;
    }
    if (m_pkChildren == 0)
        m_pkChildren = CreateControlList_0069e4f0();
    ((FStaticVector<Elem_0069d3f0, 4, true, 0x13, 7>&)m_pkChildren->m_kItems).GrowSizeToFit(kNode.CountDescendants(1));
    if (kNode.GetFirst(kChild))
    {
        do
        {
            Control_0069b1b0* pkControl = g_pkUI_0069f8a0->MakeControl(kChild, (void*)iContext);
            if (pkControl)
                AddChild(pkControl);
        } while (kChild.GetSibling(kChild));
    }
    m_uiFlags |= 8;
}
