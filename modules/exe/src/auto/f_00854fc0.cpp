// c5d-cflags: -/EHsc -/GL
// Copies the text tracks of an animation into the memory of the loader on top of the stack, as a named block.
#include <vector>

// "Extra text track data". The game holds this text twice.
// src: GUESS (confidence: medium) [0x009cb40c]
extern const char g_szTextTracks_00854fc0[];

// src: GUESS (confidence: low)
class Loader_00854fc0
{
public:
    virtual ~Loader_00854fc0();
    // src: GUESS (confidence: low) [0x008491b0]
    void* Allocate(int iSize);
    void AddReference() { ++m_iReferences; }
    void Release()
    {
        --m_iReferences;
        if (m_iReferences <= 0)
            delete this;
    }

private:
    int m_iReferences;
};

// src: GUESS (confidence: low)
class LoaderPointer_00854fc0
{
public:
    LoaderPointer_00854fc0(const LoaderPointer_00854fc0& kOther) : m_pkLoader(kOther.m_pkLoader)
    {
        if (m_pkLoader)
            m_pkLoader->AddReference();
    }
    ~LoaderPointer_00854fc0()
    {
        if (m_pkLoader)
            m_pkLoader->Release();
    }
    Loader_00854fc0* operator->() const { return m_pkLoader; }

private:
    Loader_00854fc0* m_pkLoader;
};

// src: GUESS (confidence: low)
struct Entry_00854fc0
{
    LoaderPointer_00854fc0 m_pkLoader;
    int m_i04;
};

// src: GUESS (confidence: low)
struct Track_00854fc0
{
    int m_i00;
    int m_i04;
};

// src: GUESS (confidence: low)
struct Count_00854fc0
{
    Count_00854fc0(int iValue) : m_iValue(iValue) {}
    operator int() const { return m_iValue; }

    int m_iValue;
};

// src: GUESS (confidence: low)
struct TrackBlock_00854fc0
{
    const char* m_szName;
    Count_00854fc0 m_kTracks;
    Track_00854fc0* m_akTracks;
};

// src: GUESS (confidence: low)
struct Tracks_00854fc0
{
    std::vector<Track_00854fc0> m_kTracks;
};

// src: GUESS (confidence: low)
class Stack_00854fc0
{
public:
    void* Allocate(int iSize)
    {
        if (m_kEntries.size() == 0)
            return 0;
        LoaderPointer_00854fc0 pkLoader(m_kEntries.back().m_pkLoader);
        return pkLoader->Allocate(iSize);
    }
    TrackBlock_00854fc0* CopyTracks(const Tracks_00854fc0& kFrom);

private:
    int m_ai00[12];
    std::vector<Entry_00854fc0> m_kEntries;
};

// src: GUESS (confidence: low) [0x00854fc0]
TrackBlock_00854fc0* Stack_00854fc0::CopyTracks(const Tracks_00854fc0& kFrom)
{
    TrackBlock_00854fc0* pkBlock = (TrackBlock_00854fc0*)Allocate(sizeof(TrackBlock_00854fc0));
    pkBlock->m_kTracks = kFrom.m_kTracks.size();
    pkBlock->m_szName = g_szTextTracks_00854fc0;
    int iSize = pkBlock->m_kTracks * sizeof(Track_00854fc0);
    pkBlock->m_akTracks = (Track_00854fc0*)Allocate(iSize);
    int iTrack = 0;
    for (std::vector<Track_00854fc0>::const_iterator it = kFrom.m_kTracks.begin(); it != kFrom.m_kTracks.end(); ++it)
        pkBlock->m_akTracks[iTrack++] = *it;
    return pkBlock;
}
