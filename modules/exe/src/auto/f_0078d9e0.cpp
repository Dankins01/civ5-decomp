// c5d-cflags: -/EHsc -/GL
// Stops the sounds of the map's screen: ends what plays, empties its lists, and takes the message handlers back.
#include <map>
#include <set>
// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FSTLBlockAllocatorMT.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16e20]
extern const char g_szFile_00a16e20[];

// FireWorks' tagged STL allocator (FSTLBlockAllocatorMT.h): every allocation goes to the
// aligned allocator with its pool tag. Only what std::set needs.
// src: SDK
template <typename T, unsigned int uBlockCountT, unsigned int pool_type, unsigned int uAlignment = __alignof(T)>
class FSTL_Tagged_Allocator
{
public:
    typedef T value_type;
    typedef T* pointer;
    typedef const T* const_pointer;
    typedef T& reference;
    typedef const T& const_reference;
    typedef size_t size_type;
    typedef ptrdiff_t difference_type;

    // src: SDK
    template <typename U> struct rebind
    {
        typedef FSTL_Tagged_Allocator<U, uBlockCountT, pool_type, uAlignment> other;
    };

    // src: SDK
    FSTL_Tagged_Allocator() {}
    // src: SDK
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator&) {}
    // src: SDK
    template <typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&) {}

    // src: SDK
    pointer allocate(size_type nCount)
    {
        // Every block comes from the aligned allocator, tagged with this allocator's pool.
        const unsigned int uAlign = uAlignment ? uAlignment : __alignof(T);
        return (pointer)FireMallocAligned(sizeof(T) * nCount, uAlign, g_szFile_00a16e20, 411, pool_type, 0);
    }
    // src: SDK
    void deallocate(pointer pMemory, size_type) { FireFreeAligned(pMemory); }
    // src: SDK
    void construct(pointer pMemory, const T& rValue) { ::new (pMemory) T(rValue); }
    // src: SDK
    void destroy(pointer pObject) { pObject->~T(); }
    // src: SDK
    size_type max_size() const
    {
        const size_type nMost = (size_type)-1 / sizeof(T);
        return nMost != 0 ? nMost : 1;
    }
};
// src: GUESS (confidence: low)
typedef std::set<__int64, std::less<__int64>, FSTL_Tagged_Allocator<__int64, 0, 0> > Map_0078d9e0;
// src: LIB [0x00627510]
template <> void Map_0078d9e0::_Mybase::_Erase(_Nodeptr);
// src: GUESS (confidence: low)
struct V7888b0
{
    int m_aiData[0x41];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef std::map<int, V7888b0> SoundMap_0078d9e0;
// src: LIB [0x007872f0]
template <> void SoundMap_0078d9e0::_Mybase::_Erase(_Nodeptr);
// src: GUESS (confidence: low)
class Player_0078f4b0
{
public:
    // src: GUESS (confidence: low) [0x0078f4b0]
    void Stop();
    char m_ac00[0x4e];  // src: GUESS (confidence: low)
    bool m_b4e;  // src: GUESS (confidence: low)
    char m_ac4f[0x8dd];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_0078cbb0
{
public:
    // src: GUESS (confidence: low) [0x0078ce60]
    void UnregisterHandlers();
};
// src: GUESS (confidence: low)
class Screen_007898b0
{
public:
    // src: GUESS (confidence: low) [0x007898b0]
    void Clear();
};
// src: GUESS (confidence: low)
class Sound_00785770
{
public:
    // src: GUESS (confidence: low) [0x00874b70]
    void Stop(float fTime, float fTo, int iFlags);
};
// src: GUESS (confidence: low)
class Results_0078d9e0
{
public:
    virtual ~Results_0078d9e0();
};
// src: GUESS (confidence: low)
class Device_00785770
{
public:
    // src: GUESS (confidence: low) [0x00841b50]
    void MuteSpeech();
};
// src: GUESS (confidence: low) [0x05de5df4]
extern Device_00785770* g_pkDevice_00785770;
// src: GUESS (confidence: low)
class PosterB_0078fac0
{
public:
    // src: GUESS (confidence: low) [0x0078d9e0]
    void Stop();
    // src: GUESS (confidence: low) [0x00786b00]
    void StopAmbience();
    int m_i000;  // src: GUESS (confidence: low)
    Player_0078f4b0 m_kPlayer;  // src: GUESS (confidence: low)
    int m_i930;  // src: GUESS (confidence: low)
    int m_ai934[2];  // src: GUESS (confidence: low)
    int m_i93c;  // src: GUESS (confidence: low)
    int m_i940;  // src: GUESS (confidence: low)
    SoundMap_0078d9e0 m_kSounds;  // src: GUESS (confidence: low)
    int m_i950;  // src: GUESS (confidence: low)
    int m_i954;  // src: GUESS (confidence: low)
    char m_ac958[0x12c];  // src: GUESS (confidence: low)
    Results_0078d9e0* m_pkResults;  // src: GUESS (confidence: low)
    Map_0078d9e0 m_kItems;  // src: GUESS (confidence: low)
    char m_aca94[0x30];  // src: GUESS (confidence: low)
    Sound_00785770* m_pkSound;  // src: GUESS (confidence: low)
};

void PosterB_0078fac0::Stop()
{
    m_kPlayer.Stop();
    m_i930 = 0;
    m_i93c = 0;
    m_kItems.clear();
    m_kSounds.clear();
    m_i954 = 0;
    ((HandlerSet_0078cbb0*)this)->UnregisterHandlers();
    ((Screen_007898b0*)this)->Clear();
    StopAmbience();
    m_kPlayer.m_b4e = false;
    if (m_pkSound)
        m_pkSound->Stop(0.5f, 0.0f, 0);
    m_pkSound = 0;
    delete m_pkResults;
    m_pkResults = 0;
    g_pkDevice_00785770->MuteSpeech();
}
