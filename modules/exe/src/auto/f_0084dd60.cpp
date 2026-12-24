// Clears the track mask of an entry on each of its layers.
#include <vector>

struct TrackMask_0091f2e0;
// src: GUESS (confidence: low) [0x0091f2e0]
void SetTrackMaskData_0091f2e0(TrackMask_0091f2e0& kMask, void* pData, bool bOwned);
// src: GUESS (confidence: low)
class Source_0084dd60
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void* GetMask(int iPart);
};
// src: GUESS (confidence: low)
struct Entry_0084dd60
{
    Source_0084dd60* m_pSource;  // src: GUESS (confidence: low)
    int m_ai04[4];               // src: GUESS (confidence: low)
    unsigned short m_usPart;     // +0x14, src: GUESS (confidence: low)
    int m_i18;                   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sorter_0084dd60
{
public:
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual TrackMask_0091f2e0* GetTrackMask(int iTrack, int iLayer);
    // src: GUESS (confidence: low) [0x0084dd60]
    void ClearMask(unsigned int uiEntry);
private:
    char m_ac04[0x6c];
    std::vector<int> m_kTracks;                // +0x70, src: GUESS (confidence: low)
    Entry_0084dd60* m_pEntries;                // +0x80, src: GUESS (confidence: low)
    char m_ac84[0x50];
    unsigned char m_ucLayers;                  // +0xd4, src: GUESS (confidence: low)
};
void Sorter_0084dd60::ClearMask(unsigned int uiEntry)
{
    if (uiEntry < m_kTracks.size())
    {
        const Entry_0084dd60& kEntry = m_pEntries[uiEntry];
        int iPart = kEntry.m_usPart;
        void* pMask = kEntry.m_pSource->GetMask(iPart);
        if (pMask)
        {
            int iTrack = m_kTracks[uiEntry];
            unsigned int uiLayers = m_ucLayers;
            for (unsigned int ui = 0; ui < uiLayers; ++ui)
            {
                TrackMask_0091f2e0* pTrackMask = GetTrackMask(iTrack, ui);
                SetTrackMaskData_0091f2e0(*pTrackMask, pMask, false);
            }
        }
    }
}
