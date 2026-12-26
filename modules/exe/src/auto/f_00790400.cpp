// c5d-cflags: -/EHsc +/GS- -/GL
// Looks up every song of the player's list: its number for the audio engine and a hash of its name.
#include "FStringA.h"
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
typedef std::vector<Elem_0066cfb0, Allocator_0066cfb0<Elem_0066cfb0> > Songs_00790400;
// src: LIB [0x007903a0]
template <> void Songs_00790400::resize(size_type);
// src: GUESS (confidence: low)
class String_0078ff00 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0078ff00() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_0078ff00()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((Header*)m_pszData - 1)->m_iLength; }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
};
// Characters for a string.
// src: GUESS (confidence: low)
struct StringBuffer_007901b0
{
    // src: GUESS (confidence: low) [0x00423ec0]
    StringBuffer_007901b0(String_0078ff00& kString);
    char m_ac[0x10c];
};
// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* pucData, unsigned int uiLength, unsigned int uiCrc) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;
// src: GUESS (confidence: low)
class Owner_00782980
{
public:
    // src: GUESS (confidence: low) [0x00782980]
    void Update(int i1, int i2);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Owner_00782980* g_pkEngine_00790400;
// src: GUESS (confidence: low)
class Music_0078ff00
{
public:
    // src: GUESS (confidence: low) [0x0078ff00]
    void GetSongName(String_0078ff00& strName, const char* szKind, int iNumber);
    // src: GUESS (confidence: low) [0x007901b0]
    int CountSongs(const char* szKind);
};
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
    // src: GUESS (confidence: low) [0x00790400]
    void Load();
    Songs_00790400 m_kSongs;  // src: GUESS (confidence: low)
    int m_iLast;            // +0x10, src: GUESS (confidence: low)
    int m_iSongs;           // +0x14, src: GUESS (confidence: low)
    RandomGenerator_004603a0 m_kRandom;  // +0x18, src: GUESS (confidence: low)
    int m_iPlayer;          // +0x30, src: GUESS (confidence: low)
    bool m_bWar;            // +0x34, src: GUESS (confidence: low)
};
void Playlist_0078fe30::Load()
{
    String_0078ff00 strName;
    StringBuffer_007901b0 kBuffer(strName);
    int iCount = ((Music_0078ff00*)this)->CountSongs(0);
    m_kSongs.clear();
    m_iSongs = 0;
    if (iCount != 0)
    {
        m_kSongs.resize(iCount);
        m_iSongs = iCount;
        int i = 0;
        int iNumber = 1;
        for (; iCount != 0; ++i)
        {
            --iCount;
            ((Music_0078ff00*)this)->GetSongName(strName, 0, iNumber);
            Elem_0066cfb0& kSong = m_kSongs[i];
            kSong.m_iA = m_iPlayer;
            kSong.m_iB = g_kCrc32_00b48858.Update((const unsigned char*)strName.m_pszData, strName.GetLength(),
                                                  0xffffffff);
            g_pkEngine_00790400->Update(kSong.m_iB, (int)strName.m_pszData);
            ++iNumber;
        }
    }
}
