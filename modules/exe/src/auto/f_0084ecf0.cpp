// c5d-cflags: -/EHsc -/GL
// Moves one track of a scene forward: its timed triggers first, then the detector that watches it.
#include <hash_map>
#include <vector>

struct TypeHandle_0084df00;
// src: GUESS (confidence: low) [0x0084df00]
TypeHandle_0084df00& GetType_FGrannyTimedTriggerSystemInstance();

class EventTrack_008591e0
{
public:
    // src: GUESS (confidence: low) [0x008591e0]
    void Advance(void* pArg1, void* pArg2, void* pArg3, const float* pTime);
};
struct Peak_008f43f0;
struct Sample_008f43f0;
class Detector_008f43f0
{
public:
    // src: GUESS (confidence: low) [0x0085aeb0]
    void Start(int iClip, float fTime);
    // src: GUESS (confidence: low) [0x00859ec0]
    void Update(Peak_008f43f0* peak, const Sample_008f43f0* sample);
};
class Handler_0084fb30
{
public:
    // src: GUESS (confidence: low)
    virtual void Vfunc0();
    // src: GUESS (confidence: low)
    virtual void Vfunc1();
    // src: GUESS (confidence: low)
    virtual void Vfunc2();
    // src: GUESS (confidence: low)
    virtual EventTrack_008591e0* Cast(TypeHandle_0084df00& kType);
};
struct Track_0084ecf0
{
    char m_ac00[0x16];
    short m_sDetector;  // src: GUESS (confidence: low)
    int m_i18;
};
// src: GUESS (confidence: low)
typedef stdext::hash_map<unsigned __int64, int> Handlers_0084ecf0;

typedef Handlers_0084ecf0::_Mybase Hash_0084ecf0;
// Built in f_0084e3d0.cpp.
// src: LIB [0x0084e3d0]
template <> Hash_0084ecf0::iterator Hash_0084ecf0::lower_bound(const unsigned __int64&);

class Scene_0084ecf0
{
public:
    // src: GUESS (confidence: low) [0x0084ecf0]
    virtual void Update(unsigned int uiTrack, int iClip, const float* pfTime);

private:
    // src: GUESS (confidence: low)
    __forceinline Handler_0084fb30* FindHandler(unsigned int uiTrack, int iClip)
    {
        const Handlers_0084ecf0::const_iterator it = m_kHandlers.find((unsigned __int64)uiTrack + iClip);
        if (it != m_kHandlers.end())
            return (Handler_0084fb30*)it->second;
        return 0;
    }
    // src: GUESS (confidence: low)
    __forceinline EventTrack_008591e0* FindEvents(unsigned int uiTrack, int iClip)
    {
        Handler_0084fb30* pkHandler = FindHandler(uiTrack, iClip);
        if (pkHandler)
            return pkHandler->Cast(GetType_FGrannyTimedTriggerSystemInstance());
        return 0;
    }

    Handlers_0084ecf0 m_kHandlers;  // src: GUESS (confidence: low)
    char m_ac24[0x4c - 0x4 - sizeof(Handlers_0084ecf0)];
    std::vector<Detector_008f43f0*> m_kDetectors;  // src: GUESS (confidence: low)
    char m_ac5c[0x80 - 0x5c];
    Track_0084ecf0* m_akTracks;  // src: GUESS (confidence: low)
    unsigned short m_usTracks;  // src: GUESS (confidence: low)
};

void Scene_0084ecf0::Update(unsigned int uiTrack, int iClip, const float* pfTime)
{
    if (uiTrack > (unsigned int)(m_usTracks - 1))
        return;
    Track_0084ecf0* pkTrack = &m_akTracks[uiTrack];
    EventTrack_008591e0* pkEvents = FindEvents(uiTrack, iClip);
    if (pkEvents)
        pkEvents->Advance(this, pkTrack, (void*)iClip, pfTime);
    const short sDetector = pkTrack->m_sDetector;
    if (sDetector != -1 && m_kDetectors.size() != 0)
    {
        Detector_008f43f0* pkDetector = m_kDetectors[sDetector];
        pkDetector->Start(iClip, *pfTime);
        pkDetector->Update((Peak_008f43f0*)pkTrack, (const Sample_008f43f0*)pfTime);
    }
}
