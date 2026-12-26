// c5d-cflags: -/EHsc -/GL
// Tells the layer of units where a unit is now: puts its place among those of the active player, or takes it out, and passes
// it on to who wants to know if the place is one that is watched.
// src: GUESS (confidence: low)
class Game_0068aeb0
{
public:
    virtual void __stdcall Func000();
    virtual void __stdcall Release();
    virtual void __stdcall Func008();
    virtual int __stdcall GetActivePlayer();
};
// src: GUESS (confidence: low)
struct Handle_0042c640
{
    Handle_0042c640(Handle_0042c640& kOther) : m_pk(kOther.m_pk) { kOther.m_pk = 0; }
    ~Handle_0042c640()
    {
        if (m_pk)
            m_pk->Release();
    }
    Game_0068aeb0* Detach()
    {
        Game_0068aeb0* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    __forceinline Game_0068aeb0* operator->() const { return m_pk; }
    Game_0068aeb0* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
Handle_0042c640 CreateHandle_0042c640();
// src: GUESS (confidence: low)
template <class T> class Ref_0068aeb0
{
public:
    __forceinline explicit Ref_0068aeb0(T* pk) : m_pk(pk) {}
    __forceinline ~Ref_0068aeb0()
    {
        if (m_pk)
            m_pk->Release();
    }
    __forceinline T* operator->() const { return m_pk; }
    __forceinline T* Get() const { return m_pk; }
    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    HexVector_004c0190() {}
    HexVector_004c0190(int iX, int iY) : m_iX(iX), m_iY(iY), m_iZ(-(iX + iY)) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexMatrix_004c0190
{
    // src: GUESS (confidence: low) [0x004c0190]
    HexVector_004c0190 Transform(const HexVector_004c0190& kVector) const;
    int m_ai00[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c166e0]
extern HexMatrix_004c0190 g_kHexMatrix_00c166e0;
// src: GUESS (confidence: low)
struct Coord_0068aeb0
{
    Coord_0068aeb0() : m_sX(0), m_sY(0) {}
    Coord_0068aeb0(int iX, int iY) : m_sX((short)iX), m_sY((short)iY) {}
    bool operator<(const Coord_0068aeb0& kOther) const { return m_sY != kOther.m_sY ? m_sY < kOther.m_sY
        : m_sX < kOther.m_sX; }
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Placed_0068aeb0
{
    void* m_pvNode;  // src: GUESS (confidence: low)
    bool m_bNew;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Places_0068aeb0
{
public:
    // src: GUESS (confidence: low) [0x006899a0]
    Placed_0068aeb0 Insert(const Coord_0068aeb0& kPlace);
    // src: GUESS (confidence: low) [0x00689f70]
    unsigned int Erase(const Coord_0068aeb0& kPlace);
    int m_ai00[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PlotSet_00689b50
{
public:
    struct Iterator
{
    void* m_pvNode;  // src: GUESS (confidence: low)
};
    // src: GUESS (confidence: low) [0x00689a70]
    Iterator Find(const Coord_0068aeb0& kPlace);
    int m_i00;  // src: GUESS (confidence: low)
    void* m_pvHead;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Change_0068aeb0
{
    Coord_0068aeb0 m_kPlace;  // src: GUESS (confidence: low)
    bool m_bShown;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Callback_0068aeb0
{
    void (*m_pfnCall)(const Change_0068aeb0& kChange, void* pvUser);  // src: GUESS (confidence: low)
    void* m_pvUser;  // src: GUESS (confidence: low)
    char m_ac008[0x5f8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iFirstSlot_0079e860;
// src: GUESS (confidence: low) [0x01893c48]
extern Callback_0068aeb0 g_akCallbacks_01893c48[];
// src: GUESS (confidence: low)
struct Message_0068aeb0
{
    int m_i00;  // src: GUESS (confidence: low)
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Layer_0068aeb0
{
public:
    // src: GUESS (confidence: low) [0x0068aeb0]
    void OnUnitMoved(const Message_0068aeb0* pkMessage);
    Places_0068aeb0 m_kPlaces;  // src: GUESS (confidence: low)
    Places_0068aeb0 m_kOthers;  // src: GUESS (confidence: low)
    PlotSet_00689b50 m_kWatched;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
};

void Layer_0068aeb0::OnUnitMoved(const Message_0068aeb0* pkMessage)
{
    Change_0068aeb0 kChange;
    Ref_0068aeb0<Game_0068aeb0> pkGame(CreateHandle_0042c640().Detach());
    bool bShown = pkMessage->m_iPlayer == pkGame->GetActivePlayer();
    {
        HexVector_004c0190 kHex(pkMessage->m_sX, pkMessage->m_sY);
        HexVector_004c0190 kGrid = g_kHexMatrix_00c166e0.Transform(kHex);
        const int& iX = kGrid.m_iX + (kGrid.m_iY >> 1);
        kChange.m_kPlace.m_sY = (short)kGrid.m_iY;
        kChange.m_kPlace.m_sX = (short)iX;
    }
    if (bShown)
        m_kPlaces.Insert(kChange.m_kPlace);
    else
        m_kPlaces.Erase(kChange.m_kPlace);
    if (m_iKind == 1)
    {
        Coord_0068aeb0 kPlace = kChange.m_kPlace;
        if (m_kWatched.Find(kPlace).m_pvNode != m_kWatched.m_pvHead)
        {
            Callback_0068aeb0& kCallback = g_akCallbacks_01893c48[g_iFirstSlot_0079e860];
            kChange.m_bShown = bShown;
            kCallback.m_pfnCall(kChange, kCallback.m_pvUser);
        }
    }
}
