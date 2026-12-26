// c5d-cflags: -/EHsc -/GL
// Chooses what the music player plays next: a song that was asked for, the next one of the playlist, or the one the game's state
// wants.
#include "GameHandle_0042c640.h"

class Unk_0078fed0
{
public:
    // src: GUESS (confidence: low) [0x0078fed0]
    bool Contains_0078fed0(int iSong);
};
struct Unk_0078fd90
{
    // src: GUESS (confidence: low) [0x0078fd90]
    bool Advance_0078fd90();
};
class Playlist_0078fe30
{
public:
    // src: GUESS (confidence: low) [0x0078fe30]
    void Shuffle();
};
struct Cursor_007a0d30
{
    // src: GUESS (confidence: low) [0x0078fdf0]
    bool GetCurrent(int* piSong) const;
};
class Namer_0078e290
{
public:
    // src: GUESS (confidence: low) [0x0078e290]
    unsigned int GetHash(int iFirst, int iSecond);
};
struct GameHandle_0078eee0
{
    // src: GUESS (confidence: low)
    __forceinline explicit GameHandle_0078eee0(GameObject_0042c640* pkGame) : m_pkGame(pkGame) {}
    // src: GUESS (confidence: low)
    __forceinline ~GameHandle_0078eee0()
    {
        if (m_pkGame)
            m_pkGame->Release();
    }
    // src: GUESS (confidence: low)
    GameObject_0042c640* operator->() const { return m_pkGame; }

    GameObject_0042c640* m_pkGame;  // src: GUESS (confidence: low)
};
struct Settings_0078eee0
{
    char m_ac00[0x7c];
    int m_iSong;  // src: GUESS (confidence: low)
};

class Timer_0078f130
{
private:
    // src: GUESS (confidence: low) [0x0078eee0]
    void Choose(float fTime);
    // src: GUESS (confidence: low) [0x0078ea80]
    bool FindSong_0078ea80(int* piSong, bool* pbWar);
    // src: GUESS (confidence: low) [0x0078ed50]
    void Play_0078ed50(int iSong, int iKind);

    int m_ai00[4];
    void* m_pkPlaylist;  // src: GUESS (confidence: low)
    Settings_0078eee0* m_pkSettings;  // src: GUESS (confidence: low)
    int m_i18;
    int m_iSong;  // src: GUESS (confidence: low)
    int m_i20;
    int m_iNext;  // src: GUESS (confidence: low)
    int m_i28;
    float m_fDelay;  // src: GUESS (confidence: low)
    float m_fLeft;  // src: GUESS (confidence: low)
    int m_ai34[3];
    char m_c40;
    bool m_bForce;  // src: GUESS (confidence: low)
    bool m_bKeep;  // src: GUESS (confidence: low)
    bool m_bResume;  // src: GUESS (confidence: low)
    char m_ac44[2];
    bool m_b46;
    bool m_bActive;  // src: GUESS (confidence: low)
    bool m_bFromList;  // src: GUESS (confidence: low)
};

void Timer_0078f130::Choose(float fTime)
{
    int iSong = 0;
    bool bState = false;
    FindSong_0078ea80(&iSong, &bState);
    int iKind = 0;
    if (!bState)
    {
        if (m_fLeft > 0.0f)
            return;
        if (m_bResume && m_iNext != 0)
        {
            iKind = 2;
            iSong = m_iNext;
            m_iNext = 0;
        }
        if (m_pkPlaylist && (iSong == 0 || ((Unk_0078fed0*)m_pkPlaylist)->Contains_0078fed0(iSong)))
        {
            if (!m_bKeep && ((Unk_0078fd90*)m_pkPlaylist)->Advance_0078fd90())
                ((Playlist_0078fe30*)m_pkPlaylist)->Shuffle();
            ((Cursor_007a0d30*)m_pkPlaylist)->GetCurrent(&iSong);
            m_b46 = false;
            m_pkSettings->m_iSong = iSong;
            m_bFromList = true;
        }
    }
    else
    {
        GameHandle_0078eee0 pkGame(CreateHandle_0042c640().Detach());
        if (iSong != 0 && m_iSong != iSong)
        {
            if ((m_bFromList && m_pkPlaylist && ((Unk_0078fed0*)m_pkPlaylist)->Contains_0078fed0(m_iSong)) ||
                m_iSong == ((Namer_0078e290*)this)->GetHash(pkGame->GetValue0C(), 1) ||
                m_iSong == ((Namer_0078e290*)this)->GetHash(pkGame->GetValue0C(), 0))
            {
                if (m_bFromList && m_pkPlaylist)
                    ((Cursor_007a0d30*)m_pkPlaylist)->GetCurrent(&m_pkSettings->m_iSong);
                m_iNext = m_iSong;
                iKind = 1;
            }
        }
        m_bFromList = false;
    }
    Play_0078ed50(iSong, iKind);
    m_bForce = false;
    m_bKeep = false;
    m_bResume = false;
}
