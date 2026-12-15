// Deletes every owned object, then empties both lists.
#include <vector>

// src: GUESS (confidence: low)
class Object_00867a50
{
public:
    virtual ~Object_00867a50();
};

// src: GUESS (confidence: low)
class Owner_00867a50
{
public:
    // src: GUESS (confidence: low) [0x00867a50]
    void Clear();

    char m_pad00[0x10];
    // src: GUESS (confidence: low)
    std::vector<Object_00867a50*> m_vObjects;   // +0x10
    // src: GUESS (confidence: low)
    char m_pad20[4];
    // src: GUESS (confidence: low)
    std::vector<int> m_vIds;                    // +0x24
};

void Owner_00867a50::Clear()
{
    std::vector<Object_00867a50*>::iterator itEnd = m_vObjects.end();
    for (std::vector<Object_00867a50*>::iterator it = m_vObjects.begin(); it != itEnd; ++it)
        delete *it;
    m_vObjects.clear();
    m_vIds.clear();
}
