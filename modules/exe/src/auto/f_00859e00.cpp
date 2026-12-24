// Tells whether one of the animations has a track with the number.

// src: GUESS (confidence: low)
class Holder865da0
{
public:
    // src: GUESS (confidence: medium) [0x00865da0]
    void* GetNth(int index);
};
// src: GUESS (confidence: low)
class MemberGetter_008fee00
{
public:
    // src: GUESS (confidence: low) [0x00850d80]
    int GetMember() const;
};
// src: GUESS (confidence: low)
class Ref_0084da40
{
public:
    // src: GUESS (confidence: low) [0x0084da70]
    int CallEntry11();
};
// src: GUESS (confidence: low)
struct Track_00859e00
{
    int m_iId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Animation_00859e00
{
    char m_ac00[0x10];
    int m_iTracks;               // +0x10, src: GUESS (confidence: low)
    Track_00859e00** m_ppTracks;  // +0x14, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part_00859f60
{
public:
    // src: GUESS (confidence: low) [0x00859e00]
    bool HasTrack(unsigned short usId);
private:
    char m_ac00[0x20];
    Ref_0084da40* m_pBinding;  // +0x20, src: GUESS (confidence: low)
};
bool Part_00859f60::HasTrack(unsigned short usId)
{
    if (usId && m_pBinding)
    {
        int iSet = m_pBinding->CallEntry11();
        if (iSet)
        {
            unsigned int uiAnimations = ((const MemberGetter_008fee00*)iSet)->GetMember();
            for (unsigned int ui = 0; ui < uiAnimations; ++ui)
            {
                Animation_00859e00* pAnimation = (Animation_00859e00*)((Holder865da0*)iSet)->GetNth(ui);
                if (pAnimation)
                {
                    for (int i = 0; i < pAnimation->m_iTracks; ++i)
                    {
                        if (pAnimation->m_ppTracks[i]->m_iId == usId)
                            return true;
                    }
                }
            }
        }
    }
    return false;
}
