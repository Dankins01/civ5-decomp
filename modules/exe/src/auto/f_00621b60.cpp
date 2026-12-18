// c5d-cflags: -/EHsc -/GL
// True when the other object holds the same number of GUIDs and every one of ours.
#include <windows.h>
#include <list>

// src: GUESS (confidence: low)
class Owner_00621b10
{
public:
    // src: GUESS (confidence: low) [0x00621b10]
    bool HasGuid(const GUID& kGuid) const;
    // src: GUESS (confidence: low) [0x00621b60]
    bool SameGuids(const Owner_00621b10& kOther) const;

private:
    // src: GUESS (confidence: low)
    std::list<GUID> m_kGuids;
};

bool Owner_00621b10::SameGuids(const Owner_00621b10& kOther) const
{
    if (m_kGuids.size() != kOther.m_kGuids.size())
        return false;
    std::list<GUID>::const_iterator itEnd = m_kGuids.end();
    for (std::list<GUID>::const_iterator it = m_kGuids.begin(); it != itEnd; ++it)
    {
        if (!kOther.HasGuid(*it))
            return false;
    }
    return true;
}
