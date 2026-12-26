// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) on the map look-up: without it stores to locals passed to it come in another order
// Whether a unit has moved away from the place the table keeps for it.

// src: GUESS (confidence: low)
struct Position_005d3350
{
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline bool operator!=(const Position_005d3350& kLeft, const Position_005d3350& kRight)
{
    return kLeft.x != kRight.x || kLeft.y != kRight.y;
}

// src: GUESS (confidence: low)
struct Value_005d3270
{
    // src: GUESS (confidence: low)
    Position_005d3350 m_kPosition;
    char m_pad08[0x10];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // +0x18
};
// src: GUESS (confidence: low)
class Map_005d3270
{
public:
    // src: GUESS (confidence: low) [0x005d3270]
    __declspec(noalias) Value_005d3270& operator[](const int& key);
};
// src: GUESS (confidence: low) [0x0188ff1c]
extern Map_005d3270 g_kUnits_0188ff1c;

// src: GUESS (confidence: low)
class Unit_005d3350
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V10();
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual void __stdcall V13();
    virtual void __stdcall V14();
    virtual void __stdcall V15();
    virtual void __stdcall V16();
    virtual void __stdcall V17();
    virtual void __stdcall V18();
    virtual void __stdcall V19();
    virtual void __stdcall V20();
    virtual void __stdcall V21();
    virtual void __stdcall V22();
    virtual void __stdcall V23();
    virtual void __stdcall V24();
    // src: GUESS (confidence: low)
    virtual void __stdcall GetPosition(int* piX, int* piY);
};
// src: GUESS (confidence: low)
class PlayerObject_0040c140
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V10();
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual void __stdcall V13();
    virtual void __stdcall V14();
    virtual void __stdcall V15();
    virtual void __stdcall V16();
    virtual void __stdcall V17();
    virtual void __stdcall V18();
    virtual void __stdcall V19();
    virtual void __stdcall V20();
    virtual void __stdcall V21();
    virtual void __stdcall V22();
    virtual void __stdcall V23();
    virtual void __stdcall V24();
    virtual void __stdcall V25();
    virtual void __stdcall V26();
    virtual void __stdcall V27();
    virtual void __stdcall V28();
    virtual void __stdcall V29();
    virtual void __stdcall V30();
    virtual void __stdcall V31();
    virtual void __stdcall V32();
    virtual void __stdcall V33();
    virtual void __stdcall V34();
    virtual void __stdcall V35();
    virtual void __stdcall V36();
    virtual void __stdcall V37();
    virtual void __stdcall V38();
    // src: GUESS (confidence: low)
    virtual Unit_005d3350* __stdcall GetUnit(int iUnit);
};
// The counted reference that the function below hands back.
// src: GUESS (confidence: low) [0x006c7fd0]
struct Handle_0040c140
{
    Handle_0040c140(const Handle_0040c140& other);
    ~Handle_0040c140()
    {
        if (m_object)
            m_object->Release();
    }
    PlayerObject_0040c140* Detach()
    {
        PlayerObject_0040c140* p = m_object;
        m_object = 0;
        return p;
    }

    PlayerObject_0040c140* m_object;
};
// src: GUESS (confidence: low) [0x006c7fd0]
Handle_0040c140 CreateHandle_0040c140(int key);

// A player and a unit in one int.
// src: GUESS (confidence: low)
union UnitKey_005d3350
{
    // src: GUESS (confidence: low)
    UnitKey_005d3350(int iUnit, int iPlayer)
    {
        if (iUnit == -1)
            iUnit = 0xffffff;
        m_iKey = (iUnit & 0xffffff) | (iPlayer << 24);
    }
    // src: GUESS (confidence: low)
    int m_iKey;
};

// src: GUESS (confidence: low)
__forceinline PlayerObject_0040c140* GetPlayer_005d3350(int iPlayer)
{
    return CreateHandle_0040c140(iPlayer).Detach();
}

// src: GUESS (confidence: low)
__forceinline Value_005d3270& GetValue_005d3350(int iPlayer, int iUnit)
{
    return g_kUnits_0188ff1c[UnitKey_005d3350(iUnit, iPlayer).m_iKey];
}

// src: GUESS (confidence: low) [0x005d3350]
bool HasUnitMoved_005d3350(int iPlayer, int iUnit)
{
    if (iPlayer > 64)
        return false;
    const Value_005d3270& kValue = GetValue_005d3350(iPlayer, iUnit);
    PlayerObject_0040c140* pPlayer = GetPlayer_005d3350(iPlayer);
    Unit_005d3350* pUnit = pPlayer->GetUnit(iUnit);
    if (kValue.m_uiFlags & 1)
    {
        if (pUnit)
        {
            Position_005d3350 kPosition;
            pUnit->GetPosition(&kPosition.x, &kPosition.y);
            const bool bMoved = kValue.m_kPosition != kPosition;
            pUnit->Release();
            pPlayer->Release();
            return bMoved;
        }
    }
    else if (pUnit)
        pUnit->Release();
    pPlayer->Release();
    return false;
}
