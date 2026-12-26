// c5d-cflags: -/EHsc -/GL
// Shows a visitor a control, the things the control names, and all the controls inside it.
#include <list>

class Class_00672d20;

class Visitor_00682990
{
public:
    // src: GUESS (confidence: low)
    virtual void Func000();
    // src: GUESS (confidence: low)
    virtual void Visit(Class_00672d20* pkControl);
};

struct Children_00682990
{
    int m_i00;
    Class_00672d20** m_apkItems;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};

class Class_00672d20
{
public:
    virtual void Func000();
    virtual void Func004();
    virtual void Func008();
    virtual void Func00c();
    virtual void Func010();
    virtual void Func014();
    virtual void Func018();
    virtual void Func01c();
    virtual void Func020();
    virtual void Func024();
    virtual void Func028();
    virtual void Func02c();
    virtual void Func030();
    virtual void Func034();
    virtual void Func038();
    virtual void Func03c();
    virtual void Func040();
    virtual void Func044();
    virtual void Func048();
    virtual void Func04c();
    virtual void Func050();
    virtual void Func054();
    virtual void Func058();
    virtual void Func05c();
    virtual void Func060();
    virtual void Func064();
    virtual void Func068();
    virtual void Func06c();
    virtual void Func070();
    virtual void Func074();
    virtual void Func078();
    virtual void Func07c();
    virtual void Func080();
    virtual void Func084();
    virtual void Func088();
    virtual void Func08c();
    virtual void Func090();
    virtual void Func094();
    virtual void Func098();
    virtual void Func09c();
    virtual void Func0a0();
    virtual void Func0a4();
    virtual void Func0a8();
    virtual void Func0ac();
    virtual void Func0b0();
    virtual void Func0b4();
    // src: GUESS (confidence: low)
    virtual void ListParts(std::list<Class_00672d20*>* pkParts);

    // src: GUESS (confidence: low)
    unsigned int GetCount() const { return m_pkChildren != 0 ? m_pkChildren->m_uiCount : 0; }
    // src: GUESS (confidence: low)
    Class_00672d20* GetChild(unsigned int uiChild) const
    {
        return m_pkChildren != 0 && uiChild < m_pkChildren->m_uiCount ? m_pkChildren->m_apkItems[uiChild] : 0;
    }

    int m_ai04[0x1d];
    Children_00682990* m_pkChildren;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00682990]
void VisitControls_00682990(Class_00672d20* pkControl, Visitor_00682990* pkVisitor)
{
    pkVisitor->Visit(pkControl);
    std::list<Class_00672d20*> kParts;
    pkControl->ListParts(&kParts);
    for (std::list<Class_00672d20*>::iterator it = kParts.begin(); it != kParts.end(); ++it)
    {
        if (*it != 0)
            pkVisitor->Visit(*it);
    }
    unsigned int uiLeft = pkControl->GetCount();
    unsigned int i = 0;
    while (uiLeft-- != 0)
    {
        Class_00672d20* pkChild = pkControl->GetChild(i);
        if (pkChild != 0)
            VisitControls_00682990(pkChild, pkVisitor);
        ++i;
    }
}
