// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Sets up the game's main view with everything it holds: nothing selected, no movement, and the default zoom steps.

// src: GUESS (confidence: low)
class ItemMap_00653810
{
public:
    // src: GUESS (confidence: low) [0x005220c0]
    ItemMap_00653810();

    int m_ai000[323];
};
// src: GUESS (confidence: low)
class SlotRecord_00653810
{
public:
    // src: GUESS (confidence: low) [0x007950f0]
    SlotRecord_00653810();

    int m_ai000[139];
};
// src: GUESS (confidence: low)
class RangeSet_00653810
{
public:
    // src: GUESS (confidence: low) [0x004f8900]
    RangeSet_00653810();

    int m_ai00[36];
};
// src: GUESS (confidence: low)
class Effects_00653810
{
public:
    // src: GUESS (confidence: low) [0x00652670]
    Effects_00653810();

    int m_ai000[194];
};

// src: SDK
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64* pllCount);

// src: GUESS (confidence: low)
struct Vec3_00653810
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_00653810(float fX, float fY, float fZ) : m_fX(fX), m_fY(fY), m_fZ(fZ) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_00653810() : m_fX(0.0f), m_fY(0.0f), m_fZ(0.0f) {}

    float m_fX;
    float m_fY;
    float m_fZ;
};
// src: GUESS (confidence: low)
struct Pair_00653810
{
    // src: GUESS (confidence: low)
    __forceinline Pair_00653810() { m_iFirst = m_iSecond = 0; }
    // src: GUESS (confidence: low)
    __forceinline Pair_00653810(int iFirst, int iSecond) : m_iFirst(iFirst), m_iSecond(iSecond) {}

    int m_iFirst;
    int m_iSecond;
};
// src: GUESS (confidence: low)
struct Queue_00653810
{
    // src: GUESS (confidence: low)
    __forceinline Queue_00653810() : m_iSize(32), m_iMaxSize(32) {}

    int m_ai000[256];
    int m_iSize;     // +0x400
    int m_iMaxSize;
};
// src: GUESS (confidence: low)
struct Timer_00653810
{
    // src: GUESS (confidence: low)
    __forceinline Timer_00653810()
    {
        QueryPerformanceCounter(&m_llStart);
        m_fTime = 0.0f;
    }

    __int64 m_llStart;
    float m_fTime;
};

// src: GUESS (confidence: low)
struct Slots_00653810
{
    // src: GUESS (confidence: low)
    __forceinline Slots_00653810() : m_iKind(8) {}

    int m_iKind;
    int m_ai04[13];
    SlotRecord_00653810 m_kRecord;  // +0x38
};

// src: GUESS (confidence: low)
class View_00653810 : public ItemMap_00653810
{
public:
    // src: GUESS (confidence: low) [0x00653810]
    View_00653810();

    int m_i0050c;
    int m_i00510;
    int m_i00514;
    int m_i00518;
    int m_i0051c;
    int m_ai00520[6];
    bool m_b00538;
    Vec3_00653810 m_k0053c;
    bool m_b00548;
    int m_i0054c;
    Slots_00653810 m_kSlots;  // +0x00550
    RangeSet_00653810 m_kRanges;   // +0x007b4
    Effects_00653810 m_kEffects;   // +0x00844
    int m_i00b4c;
    int m_ai00b50[5];
    int m_ai00b64[5];
    int m_ai00b78[5];
    int m_i00b8c;
    float m_af00b90[5];
    int m_ai00ba4[19269];
    int m_i138b8;
    int m_i138bc;
    Vec3_00653810 m_k138c0;
    Vec3_00653810 m_k138cc;
    int m_i138d8;
    int m_ai138dc[13];
    int m_i13910;
    int m_i13914;
    int m_i13918;
    Vec3_00653810 m_k1391c;
    Pair_00653810 m_k13928;
    int m_i13930;
    Pair_00653810 m_k13934;
    int m_i1393c;
    int m_i13940;
    int m_i13944;
    int m_i13948;
    int m_ai1394c[2];
    Queue_00653810 m_ak13954[5];
    Timer_00653810 m_k14d80;
    Timer_00653810 m_k14d90;
    bool m_b14da0;
    bool m_b14da1;
    bool m_b14da2;
    int m_i14da4;
};

// src: SDK
extern "C" void* __cdecl memset(void* pTo, int iValue, unsigned int uiSize);

View_00653810::View_00653810()
    : m_i0050c(0), m_i00510(0), m_i00514(0), m_i00518(0), m_i0051c(0), m_b00538(false), m_k0053c(0.0f, 0.0f, 12.0f), m_b00548(false), m_i0054c(0), m_i00b4c(0)
{
    m_i138b8 = 0;
    m_i138bc = 0;
    m_i13910 = 0;
    m_b14da0 = true;
    m_b14da2 = false;
    m_i138d8 = 0;
    m_i13914 = 0;
    m_i1393c = 0;
    m_i13940 = 0;
    m_i13944 = 0;
    m_i13948 = 0;
    m_i14da4 = 2;
    m_k13934 = Pair_00653810(0, 0);
    m_i00b8c = 0;
    m_i13930 = 0;
    m_i13918 = 4;
    memset(m_ai00b64, 0, sizeof(m_ai00b64));
    memset(m_ai00b78, 0, sizeof(m_ai00b78));
    m_af00b90[0] = 1.0f;
    m_af00b90[1] = 2.0f;
    m_af00b90[2] = 4.0f;
    m_af00b90[3] = 8.0f;
    m_b14da1 = true;
    m_af00b90[4] = 16.0f;
}
