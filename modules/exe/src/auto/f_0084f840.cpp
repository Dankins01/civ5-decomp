// c5d-cflags: -/EHsc -/GL
// Makes a blend of the given number of tracks of an animation, only the first one of them switched on, and adds it to
// the owner's list.

// src: GUESS (confidence: low)
struct Track_0084f840;
// src: GUESS (confidence: low)
struct Blend_0084f840;
// src: GUESS (confidence: low)
struct Actor_0084f840;
// src: GUESS (confidence: low)
struct Model_0084f840
{
    int m_i00;
    Actor_0084f840* m_pkActor;  // +0x04
};
// src: GUESS (confidence: low)
struct Source_0084f840
{
    int m_i00;
    Model_0084f840* m_pkModel;  // +0x04
};
// src: GUESS (confidence: low) [0x0091ff80]
int GetClip_0084f840(Source_0084f840* pkSource);
// src: GUESS (confidence: low) [0x0091ffc0]
Track_0084f840* MakeTrack_0084f840(int iClip, int iKind);
// src: GUESS (confidence: low) [0x0091f2d0]
void SetWeight_0084f840(Track_0084f840* pkTrack, float fWeight);
// src: GUESS (confidence: low) [0x0091fef0]
Blend_0084f840* MakeBlend_0084f840(Model_0084f840* pkModel, float fSeconds, int iKind, Actor_0084f840* pkActor);
// src: GUESS (confidence: low) [0x0091f640]
void AddTrack_0084f840(Blend_0084f840* pkBlend, Track_0084f840* pkTrack);
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_0084f840(void* pvBlock);

// src: GUESS (confidence: low)
class Tracks_0084f840
{
public:
    // src: GUESS (confidence: low)
    __forceinline Tracks_0084f840(unsigned int uiCount)
    {
        if (Buy(uiCount))
        {
            Track_0084f840** ppk = m_ppkFirst;
            for (; uiCount > 0; --uiCount, ++ppk)
                *ppk = 0;
        }
    }
    // src: GUESS (confidence: low)
    __forceinline ~Tracks_0084f840()
    {
        if (m_ppkFirst)
            FreeAligned_0084f840(m_ppkFirst);
    }
    // src: GUESS (confidence: low) [0x0084e100]
    bool Buy(unsigned int uiCount);
    // src: GUESS (confidence: low)
    __forceinline Track_0084f840*& operator[](unsigned int ui) { return m_ppkFirst[ui]; }

    int m_iAllocator;
    Track_0084f840** m_ppkFirst;
    Track_0084f840** m_ppkLast;
    Track_0084f840** m_ppkEnd;
};
// src: GUESS (confidence: low)
class Blends_0084f840
{
public:
    // src: GUESS (confidence: low) [0x0084ef50]
    void InsertMany(Blend_0084f840** ppkAt, unsigned int uiCount, Blend_0084f840* const& pkBlend);
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetCapacity() const { return m_ppkFirst == 0 ? 0 : m_ppkEnd - m_ppkFirst; }
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetSize() const { return m_ppkFirst ? m_ppkLast - m_ppkFirst : 0; }
    // src: GUESS (confidence: low)
    __forceinline void Add(Blend_0084f840* pkMade, Blend_0084f840* const& pkBlend)
    {
        if ((unsigned int)(m_ppkLast - m_ppkFirst) < GetCapacity())
        {
            Blend_0084f840** ppk = m_ppkLast;
            *ppk = pkMade;
            m_ppkLast = ppk + 1;
        }
        else
        {
            InsertMany(m_ppkLast, 1, pkBlend);
        }
    }

    int m_iAllocator;
    Blend_0084f840** m_ppkFirst;
    Blend_0084f840** m_ppkLast;
    Blend_0084f840** m_ppkEnd;
};
// src: GUESS (confidence: low)
class Animator_0084f840
{
public:
    // src: GUESS (confidence: low) [0x0084f840]
    void AddBlend(Source_0084f840* pkSource, unsigned char ucTracks);

    // src: GUESS (confidence: low)
    __forceinline void Finish(Blend_0084f840* pkMade, Blend_0084f840* pkBlend, Tracks_0084f840& kTracks, unsigned int uiTracks)
    {
        for (unsigned int ui = 0; ui < uiTracks; ++ui)
            AddTrack_0084f840(pkMade, kTracks[ui]);
        m_kBlends.Add(pkMade, pkBlend);
    }

    int m_ai00[28];
    Blends_0084f840 m_kBlends;  // +0x70
};

void Animator_0084f840::AddBlend(Source_0084f840* pkSource, unsigned char ucTracks)
{
    Tracks_0084f840 kTracks(ucTracks);
    for (unsigned char uc = 0; uc < ucTracks; ++uc)
    {
        int iClip = GetClip_0084f840(pkSource);
        Track_0084f840*& pkTrack = kTracks[uc];
        pkTrack = MakeTrack_0084f840(iClip, 1);
        SetWeight_0084f840(pkTrack, uc == 0 ? 1.0f : 0.0f);
    }
    Blend_0084f840* pkMade = MakeBlend_0084f840(pkSource->m_pkModel, 0.2f, 2, pkSource->m_pkModel->m_pkActor);
    Finish(pkMade, pkMade, kTracks, ucTracks);
}
