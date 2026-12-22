// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
class Task_004d2520;
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_004d2520(void* pBlock);
// src: GUESS (confidence: low)
class Textures_004d2520 {
public:
    // src: GUESS (confidence: low) [0x008255b0]
    int DeleteTask(Task_004d2520* pkTask);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_004d2520* g_pkTextures_004d2520;
class Object_004d2520;
// src: GUESS (confidence: low)
struct Delegate_004d2520 {
    int m_i0;  // src: GUESS (confidence: low)
    Delegate_004d2520(Object_004d2520* pkObject, void (*pfnHandler)()) { m_pfnHandler = pfnHandler; m_pkObject = pkObject; }
    Object_004d2520* m_pkObject;  // src: GUESS (confidence: low)
    void (*m_pfnHandler)();
};
// src: GUESS (confidence: low) [0x004d0a70]
void OnEvent_004d2520();
// src: GUESS (confidence: low) [0x0049a510]
void Unregister_004d2520(const Delegate_004d2520& kDelegate);
// src: GUESS (confidence: low)
class Member_004d2520 {
public:
    Member_004d2520();
    // src: GUESS (confidence: low) [0x0067a250]
    ~Member_004d2520();
private:
    int m_ai0[360];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_004d2520 {
public:
    Base_004d2520();
    virtual ~Base_004d2520() {}
    static void operator delete(void* pBlock) { FStringFree_004d2520(pBlock); }
private:
    int m_ai4[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_004d2520 : public Base_004d2520 {
public:
    Object_004d2520();
    virtual ~Object_004d2520()
    {
        if (m_pkTask)
            g_pkTextures_004d2520->DeleteTask(m_pkTask);
        Unregister_004d2520(Delegate_004d2520(this, OnEvent_004d2520));
    }
private:
    Task_004d2520* m_pkTask;  // src: GUESS (confidence: low)
    int m_i1C;  // src: GUESS (confidence: low)
    Member_004d2520 m_kMember;  // src: GUESS (confidence: low)
};

Object_004d2520::Object_004d2520()
{
}
