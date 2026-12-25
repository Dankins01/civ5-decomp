// Moves the items along; when the first has gone far enough, it goes to the end of the row.
#include <vector>
#include <stdlib.h>

// src: GUESS (confidence: low)
struct IntPair_007bcee0
{
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Control_007bcee0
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
    virtual void SetPosition(int iX, int iY);
    virtual void V16();
    virtual const IntPair_007bcee0* GetPosition();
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
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual const IntPair_007bcee0* GetSize();
};
class Item_007bae90;
// src: GUESS (confidence: low)
class Owner_007bae90
{
public:
    // src: GUESS (confidence: low) [0x007bae90]
    bool Add(Item_007bae90* pItem);
};
// src: GUESS (confidence: low)
class Owner_007badf0
{
public:
    // src: GUESS (confidence: low) [0x007badf0]
    bool RemoveAt(int iIndex);
};
// src: GUESS (confidence: low)
class PtrList_0048c8e0
{
public:
    // src: GUESS (confidence: low) [0x007bab40]
    void* Get(int iIndex) const;
};
// src: GUESS (confidence: low)
class HorizontalLayout_007bcee0
{
public:
    // src: GUESS (confidence: low) [0x007bcee0]
    void Arrange();
    // src: GUESS (confidence: low) [0x007bcf90]
    void Scroll(int iX);

    char m_pad00[0x3c];
    std::vector<Control_007bcee0*> m_children;  // +0x3c, src: GUESS (confidence: low)
    char m_ac4c[0x1c];
    Control_007bcee0* m_pFirst;                 // +0x68, src: GUESS (confidence: low)
};
void HorizontalLayout_007bcee0::Scroll(int iX)
{
    for (std::vector<Control_007bcee0*>::iterator it = m_children.begin(); it != m_children.end(); ++it)
    {
        Control_007bcee0* pItem = *it;
        const IntPair_007bcee0* pPosition = pItem->GetPosition();
        pItem->SetPosition(pPosition->x + iX, pPosition->y);
    }
    int iFirst = m_pFirst->GetPosition()->x;
    if (abs(iFirst) >= m_pFirst->GetSize()->x)
    {
        ((Owner_007badf0*)this)->RemoveAt(0);
        ((Owner_007bae90*)this)->Add((Item_007bae90*)m_pFirst);
        Arrange();
        m_pFirst = (Control_007bcee0*)((const PtrList_0048c8e0*)this)->Get(0);
    }
}
