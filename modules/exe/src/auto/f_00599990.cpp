// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// src: GUESS (confidence: low)
class Object_00599990 {
public:
    // src: GUESS (confidence: low) [0x00851970]
    Object_00599990();
    int m_ai00[1265];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Group_00599990 {
    Group_00599990()
    {
        m_uiSize = 0;
        m_uiCapacity = 0;
        m_pvData = 0;
    }
    void* m_pvData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector_00599990 {
    Vector_00599990() : m_pvData(0), m_uiSize(0), m_uiCapacity(0) {}
    void* m_pvData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
class __declspec(novtable) Base_00599990 {
public:
    virtual void Update();
    Object_00599990 m_kObject;
    Group_00599990 m_kFirst;
    Group_00599990 m_kSecond;
};
// src: GUESS (confidence: low)
class Renderer_00599990 : public Base_00599990 {
public:
    Renderer_00599990();
    virtual void Update();
    Vector_00599990 m_kThird;  // src: GUESS (confidence: low)
    Vector_00599990 m_kFourth;  // src: GUESS (confidence: low)
    int m_aiCounts[16];  // src: GUESS (confidence: low)
};
Renderer_00599990::Renderer_00599990()
{
    for (int i = 0; i < 16; ++i)
        m_aiCounts[i] = 0;
}
