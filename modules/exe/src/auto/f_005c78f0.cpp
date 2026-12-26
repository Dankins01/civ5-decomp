// c5d-cflags: -/EHsc -/GL
// Empties and frees the block that holds an object's mesh and lists.
#include <vector>

// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_004959d0(void* pBlock);

// src: GUESS (confidence: low)
class Mesh_00850da0
{
public:
    // src: GUESS (confidence: low) [0x00850da0]
    void Close();
};

// src: GUESS (confidence: low)
class Object_00851010
{
public:
    // src: GUESS (confidence: low) [0x00851010]
    void Destroy();
    void Clear()
    {
        m_kThird.clear();
        m_kSecond.clear();
        m_kFirst.clear();
        Destroy();
    }

    std::vector<int> m_kFirst;  // src: GUESS (confidence: low)
    int m_ai10[20];  // src: GUESS (confidence: low)
    std::vector<int> m_kSecond;  // src: GUESS (confidence: low)
    std::vector<int> m_kThird;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Buffer_005c79f0
{
    Object_00851010 m_kFirst;  // src: GUESS (confidence: low)
    Mesh_00850da0 m_kSecond;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_005c79f0
{
private:
    // src: GUESS (confidence: low) [0x005c78f0]
    void Release();

    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
    float m_f0c;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    Buffer_005c79f0* m_pkBuffer;  // src: GUESS (confidence: low)
    int m_iItems;  // src: GUESS (confidence: low)
};

void Object_005c79f0::Release()
{
    if (m_pkBuffer)
    {
        Mesh_00850da0* pkMesh = &m_pkBuffer->m_kSecond;
        if (pkMesh)
            pkMesh->Close();
    }
    Buffer_005c79f0* pkBuffer = m_pkBuffer;
    if (pkBuffer)
    {
        pkBuffer->m_kFirst.m_kThird.clear();
        pkBuffer->m_kFirst.m_kSecond.clear();
        pkBuffer->m_kFirst.m_kFirst.clear();
        pkBuffer->m_kFirst.Destroy();
    }
    if (m_pkBuffer)
    {
        FreeAligned_004959d0(m_pkBuffer);
        m_pkBuffer = 0;
    }
    m_f08 = 0.0f;
    m_f0c = 0.0f;
    m_i10 = 0;
    m_iItems = 0;
}
