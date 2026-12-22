#include <vector>

// src: GUESS (confidence: low)
class Object_007bd020
{
public:
    // src: GUESS (confidence: low)
    virtual void Release(int iFlags);
};

// src: GUESS (confidence: low)
static inline void ReleaseObject_007bd020(Object_007bd020* pObject)
{
    if (pObject)
        pObject->Release(1);
}

// src: GUESS (confidence: low)
class Owner_007bd020
{
public:
    // src: GUESS (confidence: low) [0x007bd020]
    void ReleaseAll();

private:
    char m_pad00[0x3c];                           // src: GUESS (confidence: low)
    std::vector<Object_007bd020*> m_kObjects;     // src: GUESS (confidence: low)
};

void Owner_007bd020::ReleaseAll()
{
    for (std::vector<Object_007bd020*>::iterator it = m_kObjects.begin(); it != m_kObjects.end(); it++)
        ReleaseObject_007bd020(*it);
    m_kObjects.erase(m_kObjects.begin(), m_kObjects.end());
}
