// c5d-cflags: -/EHsc -/GL
// Starts the music: a record with two song lists for every player that can have music, then the songs they share.
#include <list>
#include <vector>
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct Elem_0066cfb0
{
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
};
template <typename T>
// src: GUESS (confidence: low)
class Allocator_0066cfb0 : public std::allocator<T>
{
public:
    template <typename U> struct rebind { typedef Allocator_0066cfb0<U> other; };
    Allocator_0066cfb0() {}
    template <typename U> Allocator_0066cfb0(const Allocator_0066cfb0<U>&) {}
    T* allocate(size_t uiCount) { return std::_Allocate(uiCount, (T*)0); }
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};
typedef std::vector<Elem_0066cfb0, Allocator_0066cfb0<Elem_0066cfb0> > Songs_0078f620;
// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FFastVector.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16da8]
extern const char g_szFile_00a16da8[];

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator
    {
        // src: SDK
        static void* AllocAligned(unsigned int nBytes, unsigned int nAlign, unsigned int nAllocPool,
                                  unsigned int nAllocSubID)
        {
            return FireMallocAligned(nBytes, nAlign, g_szFile_00a16da8, 85, nAllocPool, nAllocSubID);
        }
        // src: SDK
        static void FreeAligned(void* pBlock) { FireFreeAligned(pBlock); }
    };

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    FFastVector(const FFastVector& kOther);
};
// src: SDK [0x0078df40]
template <> FFastVector<char, true, 0xc, 0>::FFastVector(const FFastVector& kOther);
// src: GUESS (confidence: low)
struct RandomGenerator_004603a0
{
    __forceinline void Seed(unsigned int uiSeed)
    {
        m_uiSeed = uiSeed;
        m_uiCalls = 0;
        m_uiFirstSeed = uiSeed;
    }  // src: GUESS (confidence: low)
    unsigned int m_uiSeed;  // src: GUESS (confidence: low)
    unsigned int m_uiCalls;  // src: GUESS (confidence: low)
    unsigned int m_uiFirstSeed;  // src: GUESS (confidence: low)
    unsigned int m_uiModulus;  // src: GUESS (confidence: low)
    double m_dScale;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Unk_03010580_0078f620
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused014();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsHuman();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsBarbarian();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused030();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused038();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused040();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused044();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused048();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsMinorCiv();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsAlive();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsEverAlive();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused058();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05c();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetID();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused064();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused068();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused070();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetCurrentEra();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetTeam();
};
// src: GUESS (confidence: low)
class IUnknown_0078f620
{
public:
    virtual void __stdcall Unused000();
    virtual unsigned int __stdcall Release();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T> class Ref_0078f620
{
public:
    __forceinline explicit Ref_0078f620(T* pk) : m_pk(pk) {}
    __forceinline ~Ref_0078f620()
    {
        if (m_pk)
            m_pk->Release();
    }
    __forceinline T* operator->() const { return m_pk; }
    __forceinline T* Get() const { return m_pk; }
    T* m_pk;  // src: GUESS (confidence: low)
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
    IUnknown_0078f620* Detach()
    {
        IUnknown_0078f620* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    __forceinline IUnknown_0078f620* operator->() const { return m_pk; }
    IUnknown_0078f620* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handle_0040c140
{
    Handle_0040c140(Handle_0040c140& kOther) : m_pk(kOther.m_pk) { kOther.m_pk = 0; }
    ~Handle_0040c140()
    {
        if (m_pk)
            m_pk->Release();
    }
    Unk_03010580_0078f620* Detach()
    {
        Unk_03010580_0078f620* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    __forceinline Unk_03010580_0078f620* operator->() const { return m_pk; }
    Unk_03010580_0078f620* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
Handle_0042c640 CreateHandle_0042c640();
// src: GUESS (confidence: low) [0x006c7fd0]
Handle_0040c140 CreateHandle_0040c140(int iPlayer);
// src: GUESS (confidence: low)
class Playlist_0078fe30
{
public:
    // src: GUESS (confidence: low) [0x0078f1a0]
    Playlist_0078fe30(const Playlist_0078fe30& kOther);
    ~Playlist_0078fe30();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x007905b0]
    void Start(bool bWar, int iPlayer);
    Songs_0078f620 m_kSongs;  // src: GUESS (confidence: low)
    int m_iLast;            // +0x10, src: GUESS (confidence: low)
    int m_iSongs;           // +0x14, src: GUESS (confidence: low)
    RandomGenerator_004603a0 m_kRandom;  // +0x18, src: GUESS (confidence: low)
    int m_iPlayer;          // +0x30, src: GUESS (confidence: low)
    bool m_bWar;            // +0x34, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Record_0078e6f0
{
public:
    // src: GUESS (confidence: low) [0x0078f310]
    Record_0078e6f0();
    // src: GUESS (confidence: low) [0x0078ca70]
    ~Record_0078e6f0();
    int m_iPlayer;  // src: GUESS (confidence: low)
    Playlist_0078fe30 m_akLists[2];  // +0x08, src: GUESS (confidence: low)
    bool m_b78;  // src: GUESS (confidence: low)
    bool m_b79;  // src: GUESS (confidence: low)
    int m_i7c;  // src: GUESS (confidence: low)
    FFastVector<char, true, 0xc, 0> m_kTaken;  // +0x80, src: GUESS (confidence: low)
};
typedef std::list<Record_0078e6f0> Records_0078f620;
// src: GUESS (confidence: low)
class HandlerSet_0078f220
{
public:
    // src: GUESS (confidence: low) [0x0078f3c0]
    void RegisterHandlers();
};
// src: GUESS (confidence: low)
class Records_0078e6f0
{
public:
    // src: GUESS (confidence: low) [0x0078e6f0]
    void Share(int iPlayer, int iWhat);
};
// src: GUESS (confidence: low)
class Player_0078f4b0
{
public:
    // src: GUESS (confidence: low) [0x0078f620]
    void Start();
    int m_i00;
    Records_0078f620 m_kRecords;   // +0x04, src: GUESS (confidence: low)
    Playlist_0078fe30* m_pkList;   // +0x10, src: GUESS (confidence: low)
    Record_0078e6f0* m_pkRecord;   // +0x14, src: GUESS (confidence: low)
    int m_ai18[2];
    int m_iSound;                  // +0x20, src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
    bool m_b28;  // src: GUESS (confidence: low)
    float m_f2c;  // src: GUESS (confidence: low)
    float m_f30;  // src: GUESS (confidence: low)
    int m_i34;
    int m_i38;  // src: GUESS (confidence: low)
    int m_i3c;  // src: GUESS (confidence: low)
    bool m_b40;  // src: GUESS (confidence: low)
    bool m_b41;  // src: GUESS (confidence: low)
    bool m_b42;  // src: GUESS (confidence: low)
    char m_c43;
    bool m_b44;  // src: GUESS (confidence: low)
    bool m_b45;  // src: GUESS (confidence: low)
    bool m_b46;  // src: GUESS (confidence: low)
    bool m_b47;  // src: GUESS (confidence: low)
    bool m_b48;  // src: GUESS (confidence: low)
    bool m_b49;  // src: GUESS (confidence: low)
};
void Player_0078f4b0::Start()
{
    ((HandlerSet_0078f220*)this)->RegisterHandlers();
    m_b47 = false;
    m_b28 = true;
    m_b40 = true;
    m_b44 = false;
    m_b45 = false;
    m_i24 = 0;
    m_b49 = false;
    Ref_0078f620<IUnknown_0078f620> kGame(CreateHandle_0042c640().Detach());
    for (int i = 0; i < 64; ++i)
    {
        Ref_0078f620<Unk_03010580_0078f620> kPlayer(CreateHandle_0040c140(i).Detach());
        if (kPlayer->IsEverAlive() && (kPlayer->IsHuman() || !kPlayer->IsMinorCiv()))
        {
            m_kRecords.push_back(Record_0078e6f0());
            Record_0078e6f0& kRecord = m_kRecords.back();
            kRecord.m_iPlayer = i;
            kRecord.m_akLists[0].Start(false, i);
            kRecord.m_akLists[1].Start(true, i);
        }
    }
    m_pkRecord = &m_kRecords.front();
    m_pkList = &m_pkRecord->m_akLists[0];
    m_f2c = 0.0f;
    m_f30 = 0.0f;
    m_b46 = false;
    m_i3c = -1;
    m_i38 = -1;
    m_b41 = false;
    m_b42 = false;
    m_b48 = false;
    m_iSound = -1;
    for (Records_0078f620::iterator it = m_kRecords.begin(); it != m_kRecords.end(); ++it)
        ((Records_0078e6f0*)this)->Share(it->m_iPlayer, 0);
}
