// c5d-cflags: -/EHsc -/GL +/GS-
// The first song of the list that can be played and has a place in the sound engine; the first one if there is none.

#include <vector>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Text_00461890 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_00461890() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~Text_00461890()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low)
struct FixedBuffer_00461890
{
    // src: GUESS (confidence: low) [0x00461890]
    FixedBuffer_00461890(Text_00461890& kText);

    int m_ai00[3];    // src: GUESS (confidence: low)
    char m_ac[0x80];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Device_00786f90
{
public:
    // src: GUESS (confidence: low) [0x00841aa0]
    int Play(int iType, int iSound, int iFlags);
};
// src: GUESS (confidence: low) [0x05de5df4]
extern Device_00786f90* g_pkDevice_00786f90;
// src: GUESS (confidence: low)
struct Sound_0078e3e0
{
    char m_ac00[0x11];
    signed char m_cPriority;  // +0x11, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sounds_0078e3e0
{
public:
    // src: GUESS (confidence: low) [0x0086cd20]
    Sound_0078e3e0* Get(unsigned int uiSound);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Sounds_0078e3e0* g_pkSounds_0078e3e0;
// src: GUESS (confidence: low)
struct Song_007900d0
{
    int m_iId;     // src: GUESS (confidence: low)
    int m_iSound;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Songs_007900d0
{
    // src: GUESS (confidence: low)
    int size() const { return m_pLast - m_pFirst; }

    int m_i00;                // src: GUESS (confidence: low)
    Song_007900d0* m_pFirst;  // src: GUESS (confidence: low)
    Song_007900d0* m_pLast;   // src: GUESS (confidence: low)
    Song_007900d0* m_pEnd;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Playlist_007900d0
{
public:
    // src: GUESS (confidence: low) [0x007900d0]
    int FindFirst();
    // src: GUESS (confidence: low)
    int GetSound(int i) const { return m_kSongs.m_pFirst[i].m_iSound; }
private:
    Songs_007900d0 m_kSongs;  // src: GUESS (confidence: low)
};
int Playlist_007900d0::FindFirst()
{
    int iSongs = m_kSongs.size();
    if (iSongs == 0)
        return 0;
    Text_00461890 strText;
    FixedBuffer_00461890 kBuffer(strText);
    for (int i = 0; i < iSongs; ++i)
    {
        int iSound = g_pkDevice_00786f90->Play(3, GetSound(i), 0);
        if (iSound != -1)
        {
            Sound_0078e3e0* pSound = g_pkSounds_0078e3e0->Get(iSound);
            if (pSound && pSound->m_cPriority > 0)
                return i;
        }
    }
    return 0;
}
