// c5d-cflags: -/EHsc -/GL
// Empties the lists of textures and what goes with them.

#include <vector>

// src: GUESS (confidence: low)
class Shared_00850ed0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Shared_00850ed0();
    // src: GUESS (confidence: low)
    void Release()
    {
        --m_iRefs;
        if (m_iRefs <= 0)
            delete this;
    }

    int m_iRefs;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0091f0e0]
void Assert_009bbd00(void* pFile);
// src: GUESS (confidence: low)
class Lists_004d99f0
{
public:
    // src: GUESS (confidence: low) [0x00838b40]
    void Clear();

    int m_ai00[24];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_00566f00
{
public:
    // src: GUESS (confidence: low) [0x00850ed0]
    void Clear();
private:
    Lists_004d99f0 m_kLists;             // src: GUESS (confidence: low)
    std::vector<void*> m_kFiles;         // +0x60, src: GUESS (confidence: low)
    std::vector<Shared_00850ed0*> m_kObjects;  // +0x70, src: GUESS (confidence: low)
};
void Second_00566f00::Clear()
{
    m_kLists.Clear();
    for (std::vector<Shared_00850ed0*>::iterator itEnd = m_kObjects.end(), it = m_kObjects.begin(); it != itEnd; ++it)
        (*it)->Release();
    m_kObjects.clear();
    for (unsigned int ui = 0; ui < m_kFiles.size(); ++ui)
    {
        if (m_kFiles[ui])
            Assert_009bbd00(m_kFiles[ui]);
    }
    m_kFiles.clear();
}
