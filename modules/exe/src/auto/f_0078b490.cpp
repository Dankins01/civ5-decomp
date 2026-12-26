// c5d-cflags: -/EHsc -/GL
// Draws one kind of thing over the plots of a part of the map, and says whether the plot under the mouse has it.
// src: GUESS (confidence: low)
struct Game_004a1450
{
public:
    virtual void __stdcall Func000();
    virtual void __stdcall Release();
    virtual void __stdcall Func008();
    virtual int __stdcall GetActiveTeam();
    virtual void __stdcall Func010();
    virtual void __stdcall Func014();
    virtual void __stdcall Func018();
    virtual void __stdcall Func01c();
    virtual void __stdcall Func020();
    virtual bool __stdcall IsDebugMode();
};
// src: GUESS (confidence: low)
class Source_00786d90
{
public:
    virtual void __stdcall Func000();
    virtual void __stdcall Release();
    virtual void __stdcall Func008();
    virtual void __stdcall Func00c();
    virtual void __stdcall Func010();
    virtual void __stdcall Func014();
    virtual bool __stdcall HasThing();
    virtual void __stdcall Func01c();
    virtual void __stdcall Func020();
    virtual void __stdcall Func024();
    virtual void __stdcall Func028();
    virtual void __stdcall Func02c();
    virtual void __stdcall Func030();
    virtual void __stdcall Func034();
    virtual void __stdcall Func038();
    virtual void __stdcall Func03c();
    virtual void __stdcall Func040();
    virtual void __stdcall Func044();
    virtual void __stdcall Func048();
    virtual void __stdcall Func04c();
    virtual void __stdcall Func050();
    virtual void __stdcall Func054();
    virtual void __stdcall Func058();
    virtual void __stdcall Func05c();
    virtual void __stdcall Func060();
    virtual void __stdcall Func064();
    virtual void __stdcall Func068();
    virtual void __stdcall Func06c();
    virtual void __stdcall Func070();
    virtual void __stdcall Func074();
    virtual void __stdcall Func078();
    virtual void __stdcall Func07c();
    virtual void __stdcall Func080();
    virtual void __stdcall Func084();
    virtual void __stdcall Func088();
    virtual void __stdcall Func08c();
    virtual void __stdcall Func090();
    virtual void __stdcall Func094();
    virtual void __stdcall Func098();
    virtual void __stdcall Func09c();
    virtual bool __stdcall IsShown(int iTeam, bool bDebug);
};
// src: GUESS (confidence: low)
class Map_0078b490
{
public:
    virtual void __stdcall Func000();
    virtual void __stdcall Release();
    virtual void __stdcall Func008();
    virtual void __stdcall Func00c();
    virtual void __stdcall Func010();
    virtual void __stdcall Func014();
    virtual void __stdcall Func018();
    virtual void __stdcall Func01c();
    virtual void __stdcall Func020();
    virtual void __stdcall Func024();
    virtual void __stdcall Func028();
    virtual void __stdcall Func02c();
    virtual void __stdcall Func030();
    virtual void __stdcall Func034();
    virtual void __stdcall Func038();
    virtual Source_00786d90* __stdcall GetPlot(int iX, int iY);
};
// src: GUESS (confidence: low)
struct Handle_00423c50
{
    Handle_00423c50(Handle_00423c50& kOther) : m_pk(kOther.m_pk) { kOther.m_pk = 0; }
    ~Handle_00423c50()
    {
        if (m_pk)
            m_pk->Release();
    }
    Game_004a1450* Detach()
    {
        Game_004a1450* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    __forceinline Game_004a1450* operator->() const { return m_pk; }
    Game_004a1450* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f00]
Handle_00423c50 CreateHandle_00423c50();
// src: GUESS (confidence: low)
struct OwnedHandle_005d1de0
{
    OwnedHandle_005d1de0(OwnedHandle_005d1de0& kOther) : m_pk(kOther.m_pk) { kOther.m_pk = 0; }
    ~OwnedHandle_005d1de0()
    {
        if (m_pk)
            m_pk->Release();
    }
    Map_0078b490* Detach()
    {
        Map_0078b490* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    __forceinline Map_0078b490* operator->() const { return m_pk; }
    Map_0078b490* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f60]
OwnedHandle_005d1de0 CreateHandle_005d1de0();
// src: GUESS (confidence: low)
template <class T> class Ref_0078b490
{
public:
    __forceinline explicit Ref_0078b490(T* pk) : m_pk(pk) {}
    __forceinline ~Ref_0078b490()
    {
        if (m_pk)
            m_pk->Release();
    }
    __forceinline T* operator->() const { return m_pk; }
    __forceinline T* Get() const { return m_pk; }
    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c16774]
extern int g_iMapWidth_005ccc70;
// src: GUESS (confidence: low) [0x00c16778]
extern int g_iMapHeight_005ccc70;
// src: GUESS (confidence: low)
struct Size_0078b490
{
    __forceinline Size_0078b490(int iWidth, int iHeight) : m_iWidth(iWidth),
        m_iHeight(iHeight) {}  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Rect_0078b490
{
    int m_iLeft;  // src: GUESS (confidence: low)
    int m_iTop;  // src: GUESS (confidence: low)
    int m_iRight;  // src: GUESS (confidence: low)
    int m_iBottom;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class View_0078b490
{
public:
    // src: GUESS (confidence: low) [0x0078b490]
    void DrawKind(int iKind, const Rect_0078b490* pkArea, bool* pbUnderMouse);
    // src: GUESS (confidence: low) [0x00786d90]
    int GetKind(Source_00786d90* pkPlot, int iFlags, int iTeam, bool bDebug);
    // src: GUESS (confidence: low) [0x0078abb0]
    void DrawOne(int iKind, int iX, int iY, int iUnknown);
    int m_ai000[562];
    int m_iMouseX;   // +0x8c8, src: GUESS (confidence: low)
    int m_iMouseY;   // +0x8cc, src: GUESS (confidence: low)
    int m_ai8d0[17];
    int m_iOwnKind;  // +0x914, src: GUESS (confidence: low)
};
void View_0078b490::DrawKind(int iKind, const Rect_0078b490* pkArea, bool* pbUnderMouse)
{
    if (pkArea->m_iBottom <= pkArea->m_iTop || pkArea->m_iRight <= pkArea->m_iLeft)
        return;
    Ref_0078b490<Game_004a1450> pkGame(CreateHandle_00423c50().Detach());
    int iTeam = pkGame->GetActiveTeam();
    bool bDebug = pkGame->IsDebugMode();
    Size_0078b490 kSize(g_iMapWidth_005ccc70, g_iMapHeight_005ccc70);
    Ref_0078b490<Map_0078b490> pkMap(CreateHandle_005d1de0().Detach());
    for (int iY = pkArea->m_iTop; iY <= pkArea->m_iBottom; ++iY)
    {
        int iRow = (iY + kSize.m_iHeight) % kSize.m_iHeight;
        for (int iX = pkArea->m_iLeft; iX <= pkArea->m_iRight; ++iX)
        {
            int iColumn = (iX + kSize.m_iWidth) % kSize.m_iWidth;
            Source_00786d90* pkPlot = pkMap->GetPlot(iColumn, iRow);
            if (pkPlot == 0)
                continue;
            if (GetKind(pkPlot, 12, iTeam, bDebug) == iKind)
            {
                DrawOne(iKind, iColumn, iRow, 1);
                if (pbUnderMouse && m_iMouseX == iColumn && m_iMouseY == iRow)
                    *pbUnderMouse = true;
            }
            if (pkPlot->HasThing() && pkPlot->IsShown(iTeam, bDebug) && m_iOwnKind != -1)
                DrawOne(m_iOwnKind, iColumn, iRow, 1);
            pkPlot->Release();
        }
    }
}
