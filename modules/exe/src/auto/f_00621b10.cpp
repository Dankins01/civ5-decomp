// c5d-cflags: -/EHsc -/GL
// Says whether an unknown object's list of GUIDs (std::list at +0x00) holds the one given.
// The GUIDs are compared with a 16-byte memcmp (as guiddef.h's IsEqualGUID does), which the
// compiler expands inline.
#include <windows.h>
#include <list>
#include <string.h>

// src: GUESS (confidence: low)
class Owner_00621b10
{
public:
    bool HasGuid(const GUID& kGuid) const;

private:
    // src: GUESS (confidence: low)
    std::list<GUID> m_kGuids;                   // +0x00
};

// src: GUESS (confidence: low) [0x00621b10]
bool Owner_00621b10::HasGuid(const GUID& kGuid) const
{
    for (std::list<GUID>::const_iterator it = m_kGuids.begin(); it != m_kGuids.end(); ++it)
    {
        if (memcmp(&kGuid, &*it, sizeof(GUID)) == 0)
            return true;
    }
    return false;
}
