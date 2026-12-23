// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low) [0x0045e080]
void FireFreeAligned(void* pvBlock);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pvBlock);
template <class T> struct Array_005754e0 {
    ~Array_005754e0() { FireFreeAligned(m_pkData); }
    void Clear() { m_uiSize = 0; }
    T* begin() { return m_pkData; }
    T* end() { return m_pkData + m_uiSize; }
    T* m_pkData;
    unsigned int m_uiSize;
    unsigned int m_uiCapacity;
};
// src: GUESS (confidence: low)
class Buffer_005754e0 {
public:
    // src: GUESS (confidence: low) [0x00569d30]
    ~Buffer_005754e0();
    // src: GUESS (confidence: low) [0x00569cc0]
    void Clear();
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MeshBase_005754e0 {
public:
    // src: GUESS (confidence: low) [0x00850da0]
    ~MeshBase_005754e0();
    // src: GUESS (confidence: low) [0x00850d20]
    void Clear();
    int m_ai00[26];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Mesh_005754e0 : public MeshBase_005754e0 {
public:
    ~Mesh_005754e0() {}
    void operator delete(void* pvBlock) { FStringFree(pvBlock); }
    void Reset()
    {
        Clear();
        m_ai00[23] = 0;
        m_kBuffer.Clear();
    }
    Array_005754e0<int> m_k68;  // src: GUESS (confidence: low)
    Buffer_005754e0 m_kBuffer;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ObjectBase_005754e0 {
public:
    // src: GUESS (confidence: low) [0x00851010]
    ~ObjectBase_005754e0();
    int m_ai00[32];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Model_005754e0 : public ObjectBase_005754e0 {
public:
    ~Model_005754e0();
private:
    // src: GUESS (confidence: low) [0x00574ef0]
    void Clear();
    Array_005754e0<int> m_k80;  // src: GUESS (confidence: low)
    Array_005754e0<Mesh_005754e0*> m_kMeshes;  // src: GUESS (confidence: low)
    Array_005754e0<int> m_k98;  // src: GUESS (confidence: low)
    Array_005754e0<int> m_kA4;  // src: GUESS (confidence: low)
    Array_005754e0<int> m_kB0;  // src: GUESS (confidence: low)
};
Model_005754e0::~Model_005754e0()
{
    Clear();
    for (Mesh_005754e0** it = m_kMeshes.begin(); it != m_kMeshes.end(); ++it)
        delete *it;
}
