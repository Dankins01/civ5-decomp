// c5d-cflags: -/EHsc -/GL
// Makes a control from the template with the given name, as a child of this one, and hands it the values from Lua. Gives
// nothing if there is no such template.
#include <string.h>

// src: GUESS (confidence: low)
class LuaObject_00679e80
{
public:
    LuaObject_00679e80(const LuaObject_00679e80& kOther);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaObject_00679e80();
    int m_ai00[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Crc32_00679e80
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const char* pcData, unsigned int uiLength, unsigned int uiStart) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00679e80 g_kCrc32_00679e80;
// src: GUESS (confidence: low)
struct Template_00679e80;
// src: GUESS (confidence: low)
struct TemplateNode_00679e80;
// The templates by the checksum of their names.
// src: GUESS (confidence: low)
class Templates_00679e80
{
public:
    // src: GUESS (confidence: low)
    struct Iterator
    {
        // src: GUESS (confidence: low)
        Iterator(const Iterator& kOther) : m_pNode(kOther.m_pNode) {}
        // src: GUESS (confidence: low)
        explicit Iterator(TemplateNode_00679e80* pNode) : m_pNode(pNode) {}
        // src: GUESS (confidence: low)
        bool operator!=(const Iterator& kOther) const { return m_pNode != kOther.m_pNode; }
        TemplateNode_00679e80* m_pNode;  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    Iterator end() { return Iterator(m_pHead); }
    // src: GUESS (confidence: low) [0x006776f0]
    Iterator find(const unsigned int& uiName);
    // src: GUESS (confidence: low) [0x006798d0]
    Template_00679e80& operator[](const unsigned int& uiName);
    int m_i00;                        // src: GUESS (confidence: low)
    TemplateNode_00679e80* m_pHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;            // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Control_00679e80
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual void Unused03();
    // src: GUESS (confidence: low)
    virtual void OnCreated();
    // src: GUESS (confidence: low)
    virtual void Unused05();
    // src: GUESS (confidence: low)
    virtual void Unused06();
    // src: GUESS (confidence: low)
    virtual void Unused07();
    // src: GUESS (confidence: low)
    virtual void Unused08();
    // src: GUESS (confidence: low)
    virtual void Unused09();
    // src: GUESS (confidence: low)
    virtual void Unused0a();
    // src: GUESS (confidence: low)
    virtual void Unused0b();
    // src: GUESS (confidence: low)
    virtual void Unused0c();
    // src: GUESS (confidence: low)
    virtual void Unused0d();
    // src: GUESS (confidence: low)
    virtual void AddChild(Control_00679e80* pChild);
    // src: GUESS (confidence: low)
    virtual void Unused0f();
    // src: GUESS (confidence: low)
    virtual void Unused10();
    // src: GUESS (confidence: low)
    virtual void Unused11();
    // src: GUESS (confidence: low)
    virtual void Unused12();
    // src: GUESS (confidence: low)
    virtual void Unused13();
    // src: GUESS (confidence: low)
    virtual void Unused14();
    // src: GUESS (confidence: low)
    virtual void Unused15();
    // src: GUESS (confidence: low)
    virtual void Unused16();
    // src: GUESS (confidence: low)
    virtual void Unused17();
    // src: GUESS (confidence: low)
    virtual void Unused18();
    // src: GUESS (confidence: low)
    virtual void Read(const LuaObject_00679e80& kValues, int iFlags);
    // src: GUESS (confidence: low) [0x00679e80]
    Control_00679e80* AddInstance(const char* szTemplate, LuaObject_00679e80 kValues);
    char m_ac04[0x9c];                  // src: GUESS (confidence: low)
    Templates_00679e80 m_kTemplates;    // +0xa0  src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Interface_00679e80
{
public:
    // src: GUESS (confidence: low) [0x006855a0]
    Control_00679e80* CreateFromTemplate(Template_00679e80& kTemplate, Control_00679e80* pParent);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Interface_00679e80* g_pInterface_00679e80;

Control_00679e80* Control_00679e80::AddInstance(const char* szTemplate, LuaObject_00679e80 kValues)
{
    Control_00679e80* pNew = 0;
    unsigned int uiName = g_kCrc32_00679e80.Update(szTemplate, szTemplate ? strlen(szTemplate) : 0, 0xffffffff);
    if (m_kTemplates.find(uiName).m_pNode != m_kTemplates.m_pHead)
    {
        pNew = g_pInterface_00679e80->CreateFromTemplate(m_kTemplates[uiName], this);
        if (pNew)
        {
            AddChild(pNew);
            pNew->Read(kValues, 0);
            pNew->OnCreated();
        }
    }
    return pNew;
}
