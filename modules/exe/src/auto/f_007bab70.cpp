#include <windows.h>
#include <vector>

// src: GUESS (confidence: low) [0x007bab70]
class Graphics_007bab70
{
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual HDC GetDC();
};

// c5d-vtable: 0x009b12f0
// src: GUESS (confidence: low) [0x007bab70]
class Control_007bab70
{
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual const POINT* GetPos();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual int GetWidth();
    virtual int GetHeight();
    virtual void v2c();
    virtual int IsVisible();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual const POINT* GetOffset();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void PrepareDraw(Graphics_007bab70* g);
    // src: GUESS (confidence: low) [0x007bab70]
    virtual void DrawChildren(Graphics_007bab70* g);

    char m_pad04[0x38];
    std::vector<Control_007bab70*> m_children;
};

void Control_007bab70::DrawChildren(Graphics_007bab70* g)
{
    if (!IsVisible())
        return;
    for (std::vector<Control_007bab70*>::iterator it = m_children.begin(); it != m_children.end();)
    {
        Control_007bab70* child = *it++;
        if (!child->IsVisible())
            continue;
        child->PrepareDraw(g);
        HRGN rgn = CreateRectRgn(child->GetPos()->x, child->GetPos()->y,
                                 child->GetPos()->x + child->GetWidth(),
                                 child->GetPos()->y + child->GetHeight());
        SelectClipRgn(g->GetDC(), rgn);
        DeleteObject(rgn);
        POINT old = {0, 0};
        SetViewportOrgEx(g->GetDC(), child->GetPos()->x, child->GetPos()->y, &old);
        OffsetViewportOrgEx(g->GetDC(), child->GetOffset()->x, child->GetOffset()->y, NULL);
        child->DrawChildren(g);
        SelectClipRgn(g->GetDC(), NULL);
        SetViewportOrgEx(g->GetDC(), old.x, old.y, NULL);
        OffsetViewportOrgEx(g->GetDC(), 0, 0, NULL);
    }
}
