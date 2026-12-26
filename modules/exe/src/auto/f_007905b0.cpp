// c5d-cflags: -/EHsc -/GL
// Fills the playlist with the songs of one player, for war or for peace, and shuffles it.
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
typedef std::vector<Elem_0066cfb0, Allocator_0066cfb0<Elem_0066cfb0> > Songs_007905b0;
// src: LIB [0x0066cfb0]
template <> void Songs_007905b0::reserve(size_type);
// src: LIB
extern "C" __declspec(dllimport) unsigned long __stdcall timeGetTime();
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
class Playlist_0078fe30
{
public:
    // src: GUESS (confidence: low) [0x007905b0]
    void Start(bool bWar, int iPlayer);
    // src: GUESS (confidence: low) [0x00790400]
    void Load();
    // src: GUESS (confidence: low) [0x0078fe30]
    void Shuffle();
    Songs_007905b0 m_kSongs;  // src: GUESS (confidence: low)
    int m_iLast;            // +0x10, src: GUESS (confidence: low)
    int m_iSongs;           // +0x14, src: GUESS (confidence: low)
    RandomGenerator_004603a0 m_kRandom;  // +0x18, src: GUESS (confidence: low)
    int m_iPlayer;          // +0x30, src: GUESS (confidence: low)
    bool m_bWar;            // +0x34, src: GUESS (confidence: low)
};
void Playlist_0078fe30::Start(bool bWar, int iPlayer)
{
    m_kSongs.clear();
    m_kSongs.reserve(100);
    m_kRandom.Seed(timeGetTime());
    m_iLast = -1;
    m_bWar = bWar;
    m_iPlayer = iPlayer;
    Load();
    Shuffle();
}
