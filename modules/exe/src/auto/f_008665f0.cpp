// c5d-cflags: -/arch:SSE2 +/arch:SSE -/EHsc -/GL
// Notes for each of this object's tracks which of an animation's curves moves it, and when that curve ends.

// src: GUESS (confidence: low)
struct CurveData_008665f0
{
    int m_iKind;
};
// src: GUESS (confidence: low)
struct Curve_008665f0
{
    char m_ac00[0x40];
    CurveData_008665f0* m_pData;     // +0x40
};
// src: GUESS (confidence: low)
struct CurveIter_008665f0
{
    // src: GUESS (confidence: low)
    __forceinline CurveIter_008665f0() {}
    // src: GUESS (confidence: low)
    __forceinline CurveIter_008665f0(Curve_008665f0* p) : m_p(p) {}
    Curve_008665f0* m_p;
};
// src: GUESS (confidence: low)
struct CurveList_008665f0
{
    // src: GUESS (confidence: low)
    __forceinline CurveIter_008665f0 Begin() const { return CurveIter_008665f0(m_pBegin); }
    // src: GUESS (confidence: low)
    __forceinline CurveIter_008665f0 End() const { return CurveIter_008665f0(m_pEnd); }
    int m_i00;
    Curve_008665f0* m_pBegin;
    Curve_008665f0* m_pEnd;
};
// src: GUESS (confidence: low) [0x00853f40]
CurveIter_008665f0 FindCurve_008665f0(Curve_008665f0* pBegin, Curve_008665f0* pEnd, int iName);
// src: GUESS (confidence: low)
struct CurveInfo_008665f0
{
    char m_ac00[0x1c];
    float m_fEnd;                // +0x1c
};
// src: GUESS (confidence: low) [0x0091fae0]
extern "C" void* __cdecl GetCurveReader_008665f0(CurveData_008665f0* pData, int iKind);
// src: GUESS (confidence: low) [0x00923df0]
extern "C" CurveInfo_008665f0* __cdecl GetCurveInfo_008665f0(void* pReader);

// src: GUESS (confidence: low)
class Animation_008665f0
{
public:
    // src: GUESS (confidence: low) [0x00852970]
    CurveList_008665f0* GetCurves();
};
// src: GUESS (confidence: low)
class Name_008665f0
{
public:
    // src: GUESS (confidence: low) [0x008634f0]
    int GetText() const;
};
// src: GUESS (confidence: low)
class Track_008665f0
{
public:
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual int GetId();

    char m_ac04[0x34];
    Name_008665f0* m_pName;          // +0x38
};

// src: GUESS (confidence: low)
struct TrackCurve_008665f0
{
    float m_fEnd;
    CurveData_008665f0* m_pData;
};
// src: GUESS (confidence: low)
struct TreeNode_008665f0
{
    TreeNode_008665f0* m_pLeft;
    TreeNode_008665f0* m_pParent;
    TreeNode_008665f0* m_pRight;
};
// Curves by their track's id.
// src: GUESS (confidence: low)
class TrackCurves_008665f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        Erase(m_pHead->m_pParent);
        m_pHead->m_pParent = m_pHead;
        m_iSize = 0;
        m_pHead->m_pLeft = m_pHead;
        m_pHead->m_pRight = m_pHead;
    }
    // src: GUESS (confidence: low) [0x00866570]
    TrackCurve_008665f0& operator[](const int& iId);
    // src: GUESS (confidence: low) [0x00570c80]
    void Erase(TreeNode_008665f0* pNode);

    int m_i00;
    TreeNode_008665f0* m_pHead;
    int m_iSize;
};

// src: GUESS (confidence: low)
class Animated_008665f0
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
    // src: GUESS (confidence: low)
    virtual int GetTracks();
    virtual void V09();
    virtual void V0a();
    virtual void V0b();
    virtual void V0c();
    // src: GUESS (confidence: low)
    virtual int GetTrackId(int iTrack);
    // src: GUESS (confidence: low) [0x008665f0]
    void ReadCurves(Animation_008665f0* pAnimation);
    // src: GUESS (confidence: low)
    __forceinline Track_008665f0* FindTrack(const int& iId)
    {
        Track_008665f0** pp = FindTrackPlace(m_ppBegin, m_ppEnd, iId);
        return pp != m_ppEnd ? *pp : 0;
    }
    // src: GUESS (confidence: low)
    static __forceinline Track_008665f0** FindTrackPlace(Track_008665f0** pp, Track_008665f0** ppEnd, const int& iId)
    {
        for (; pp != ppEnd; ++pp)
            if ((*pp)->GetId() == iId)
                break;
        return pp;
    }

    int m_ai04[5];
    Track_008665f0** m_ppBegin;      // +0x18
    Track_008665f0** m_ppEnd;        // +0x1c
    int m_ai20[6];
    TrackCurves_008665f0 m_kCurves;  // +0x38
};

void Animated_008665f0::ReadCurves(Animation_008665f0* pAnimation)
{
    m_kCurves.Clear();
    CurveList_008665f0* pCurves = pAnimation->GetCurves();
    int iTracks = GetTracks();
    for (int i = 0; i < iTracks; ++i)
    {
        int iId = GetTrackId(i);
        Track_008665f0* pTrack = FindTrack(iId);
        int iName = pTrack->m_pName->GetText();
        Curve_008665f0* pEnd = pCurves->m_pEnd;
        Curve_008665f0* pBegin = pCurves->m_pBegin;
        Curve_008665f0* pCurve = FindCurve_008665f0(pBegin, pEnd, iName).m_p;
        if (pCurve != pEnd)
        {
            TrackCurve_008665f0 kCurve;
            kCurve.m_pData = pCurve->m_pData;
            kCurve.m_fEnd = GetCurveInfo_008665f0(GetCurveReader_008665f0(kCurve.m_pData, kCurve.m_pData->m_iKind))->m_fEnd;
            m_kCurves[iId] = kCurve;
        }
    }
}
