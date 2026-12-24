// c5d-cflags: -/EHsc -/GL
// Finds which of the resources use a given one: adds the id of every resource that has it in its list.
#include <vector>

// src: GUESS (confidence: low)
struct Key_00867e90;
typedef const Key_00867e90* ResourceId_00867e90;
// src: GUESS (confidence: low)
class Use_00867e90
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual void v02();
    // src: GUESS (confidence: low)
    virtual void v03();
    // src: GUESS (confidence: low)
    virtual void v04();
    // src: GUESS (confidence: low)
    virtual ResourceId_00867e90 GetId();
};
// src: GUESS (confidence: low)
class Resource_00867e90
{
public:
    // src: GUESS (confidence: low)
    virtual ~Resource_00867e90();
    // src: GUESS (confidence: low)
    virtual ResourceId_00867e90 GetId();
    int m_ai04[3];                      // src: GUESS (confidence: low)
    std::vector<Use_00867e90*> m_kUses;  // +0x10, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Resources_00867e90
{
public:
    // src: GUESS (confidence: low) [0x00867e90]
    void FindUsers(ResourceId_00867e90 eId, std::vector<ResourceId_00867e90>& kUsers) const;
    int m_ai00[4];                                // src: GUESS (confidence: low)
    std::vector<Resource_00867e90*> m_kResources;  // +0x10, src: GUESS (confidence: low)
};
// The part of the list that has its code elsewhere.
// src: GUESS (confidence: low) [0x008673d0]
template <>
void std::vector<ResourceId_00867e90>::_Insert_n(const_iterator, size_type, const ResourceId_00867e90&);

void Resources_00867e90::FindUsers(ResourceId_00867e90 eId, std::vector<ResourceId_00867e90>& kUsers) const
{
    for (std::vector<Resource_00867e90*>::const_iterator it = m_kResources.begin(); it != m_kResources.end(); ++it)
    {
        if ((*it)->GetId() != eId)
        {
            const std::vector<Use_00867e90*>& kUses = (*it)->m_kUses;
            for (std::vector<Use_00867e90*>::const_iterator itUse = kUses.begin(); itUse != kUses.end(); ++itUse)
            {
                if ((*itUse)->GetId() == eId)
                    kUsers.push_back((*it)->GetId());
            }
        }
    }
}
