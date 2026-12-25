// c5d-cflags: -/EHsc -/GL
// Destructor of a pull-down menu: closes it, then its items, its panel, its button and its picture go.

// src: GUESS (confidence: low)
class Base_0069f5a0
{
public:
    // src: GUESS (confidence: low) [0x0069f5a0]
    void Destroy();
};
// src: GUESS (confidence: low)
class __declspec(novtable) Control_006affb0
{
public:
    // src: GUESS (confidence: low)
    virtual __forceinline ~Control_006affb0() { ((Base_0069f5a0*)this)->Destroy(); }
    char m_ac04[0x80];
};
// src: GUESS (confidence: low)
class LuaRef_00905220
{
public:
    // src: GUESS (confidence: low) [0x0086b230]
    void Release();
    int m_ai[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Callback_006affb0 : public LuaRef_00905220
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Callback_006affb0() { Release(); }
};
// src: GUESS (confidence: low)
class Popup_006affb0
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
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void Close();
};
// src: GUESS (confidence: low)
class Image_006a5090
{
public:
    // src: GUESS (confidence: low) [0x006a5090]
    virtual ~Image_006a5090();
    char m_ac04[0x278];
};
// src: GUESS (confidence: low)
class Widget_006b2210
{
public:
    // src: GUESS (confidence: low) [0x006b2210]
    virtual ~Widget_006b2210();
    char m_ac04[0xd0];
};
// src: GUESS (confidence: low)
class Panel_006affb0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Panel_006affb0() { ((Base_0069f5a0*)this)->Destroy(); }
    char m_ac00[0xc8];
};
// src: GUESS (confidence: low)
struct Node_006affb0
{
    Node_006affb0* m_pLeft;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iterator_006affb0
{
    // src: GUESS (confidence: low)
    Iterator_006affb0(Node_006affb0* pNode) : m_pNode(pNode) {}

    Node_006affb0* m_pNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_004959d0(void* pBlock);
// src: GUESS (confidence: low)
class Items_006affb0
{
public:
    // src: GUESS (confidence: low) [0x00678f70]
    Iterator_006affb0 erase(Iterator_006affb0 kFirst, Iterator_006affb0 kLast);
    // src: GUESS (confidence: low)
    __forceinline ~Items_006affb0()
    {
        erase(Iterator_006affb0(m_pHead->m_pLeft), Iterator_006affb0(m_pHead));
        FreeAligned_004959d0(m_pHead);
        m_pHead = 0;
        m_uiSize = 0;
    }

    int m_i00;                 // src: GUESS (confidence: low)
    Node_006affb0* m_pHead;    // src: GUESS (confidence: low)
    unsigned int m_uiSize;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PullDown_006affb0 : public Control_006affb0
{
public:
    // src: GUESS (confidence: low) [0x006affb0]
    virtual ~PullDown_006affb0();
private:
    Callback_006affb0 m_kCallback;  // +0x84, src: GUESS (confidence: low)
    char m_ac08c[8];
    Popup_006affb0* m_pPopup;       // +0x94, src: GUESS (confidence: low)
    Image_006a5090 m_kButton;       // +0x98, src: GUESS (confidence: low)
    Widget_006b2210 m_kPicture;     // +0x314, src: GUESS (confidence: low)
    Panel_006affb0 m_kPanel;        // +0x3e8, src: GUESS (confidence: low)
    char m_ac4b0[4];
    Items_006affb0 m_kItems;        // +0x4b4, src: GUESS (confidence: low)
};
PullDown_006affb0::~PullDown_006affb0()
{
    if (m_pPopup)
        m_pPopup->Close();
}
