// c5d-cflags: -/EHsc -/GL
// Stops an animation player: empties every track, forgets them, lets go of the sound and stops listening to messages.
#include <list>
#include <vector>

void FireFreeAligned(void* pBlock); // src: SDK [0x0045e080]

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Hands blocks back with the plain free function, as the original's lists do here.
// src: GUESS (confidence: low)
template <class T> struct Allocator_0078f4b0 : std::allocator<T>
{
    // src: GUESS (confidence: low)
    template <class U> struct rebind { typedef Allocator_0078f4b0<U> other; };
    // src: GUESS (confidence: low)
    Allocator_0078f4b0() {}
    // src: GUESS (confidence: low)
    template <class U> Allocator_0078f4b0(const Allocator_0078f4b0<U>&) {}
    // src: GUESS (confidence: low)
    void deallocate(T* p, size_t) { FStringFree(p); }
};

// src: GUESS (confidence: low)
struct Pair_008e8ef0
{
    // src: GUESS (confidence: low)
    int first;
    // src: GUESS (confidence: low)
    int second;
};
// src: GUESS (confidence: low)
class PairList_008e8ef0
{
public:
    // src: GUESS (confidence: low) [0x0084ec60]
    void Clear();
    // src: GUESS (confidence: low)
    std::vector<Pair_008e8ef0, Allocator_0078f4b0<Pair_008e8ef0> > m_pairs;
    // src: GUESS (confidence: low)
    int m_ai10[10];
};
// src: GUESS (confidence: low)
struct Buffer_0078f4b0
{
    // src: GUESS (confidence: low)
    ~Buffer_0078f4b0() { FireFreeAligned(m_pData); }
    // src: GUESS (confidence: low)
    void* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};
// src: GUESS (confidence: low)
struct Track_0078f4b0
{
    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    PairList_008e8ef0 m_akLists[2];
    // src: GUESS (confidence: low)
    int m_ai78[2];
    // src: GUESS (confidence: low)
    Buffer_0078f4b0 m_kBuffer;
};
// src: GUESS (confidence: low)
struct Pair_00790730
{
    // src: GUESS (confidence: low)
    int m_iKey;
    // src: GUESS (confidence: low)
    float m_fValue;
};
// src: GUESS (confidence: low)
class Applier_00790730
{
public:
    // src: GUESS (confidence: low) [0x00790730]
    void Apply(int iUnused, const Pair_00790730* pkPair);
};
// src: GUESS (confidence: low) [0x02c63570]
extern unsigned int g_uiAudioFlags_02c63570;
// src: GUESS (confidence: low)
class HandlerSet_0078f220
{
public:
    // src: GUESS (confidence: low) [0x0078f220]
    void UnregisterHandlers();
};

// src: GUESS (confidence: low)
class Player_0078f4b0
{
public:
    // src: GUESS (confidence: low) [0x0078f4b0]
    void Stop();
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    std::list<Track_0078f4b0, Allocator_0078f4b0<Track_0078f4b0> > m_kTracks;
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    int m_i14;
    // src: GUESS (confidence: low)
    int m_ai18[2];
    // src: GUESS (confidence: low)
    int m_iSound;
};

void Player_0078f4b0::Stop()
{
    m_i10 = 0;
    m_i14 = 0;
    for (std::list<Track_0078f4b0, Allocator_0078f4b0<Track_0078f4b0> >::iterator it = m_kTracks.begin(); it != m_kTracks.end(); ++it)
    {
        for (int i = 0; i < 2; ++i)
            it->m_akLists[i].Clear();
    }
    m_kTracks.clear();
    if (m_iSound != -1)
    {
        Pair_00790730 kPair;
        kPair.m_iKey = m_iSound;
        kPair.m_fValue = 1.0f;
        reinterpret_cast<Applier_00790730&>(g_uiAudioFlags_02c63570).Apply((int)m_ai18, &kPair);
        m_iSound = -1;
    }
    reinterpret_cast<HandlerSet_0078f220*>(this)->UnregisterHandlers();
}
