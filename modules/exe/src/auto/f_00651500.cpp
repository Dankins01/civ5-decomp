class Object_00651500;
// src: GUESS (confidence: low)
struct Task_00651500 {
    Task_00651500(Object_00651500* pkObject);
    int m_i0;  // src: GUESS (confidence: low)
    Object_00651500* m_pkObject;  // src: GUESS (confidence: low)
    void (*m_pfnRun)();
};
// src: GUESS (confidence: low) [0x006510c0]
void RunTask_00651500();
// src: GUESS (confidence: low) [0x00651430]
void PostTask_00651500(Task_00651500* pkTask);
// src: GUESS (confidence: low)
struct Header_00651500 {
    int m_ai0[6];  // src: GUESS (confidence: low)
    unsigned short m_usCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_00651500 {
public:
    // src: GUESS (confidence: low) [0x0085a4e0]
    void Init(const Header_00651500* pkHeader, int iB, int iC);
private:
    int m_ai0[46];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00651500 : public Base_00651500 {
public:
    // src: GUESS (confidence: low) [0x00651500]
    void Init(const Header_00651500* pkHeader, int iB, int iC);
private:
    int m_iCount;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
inline Task_00651500::Task_00651500(Object_00651500* pkObject)
{
    m_pfnRun = RunTask_00651500;
    m_pkObject = pkObject;
}

void Object_00651500::Init(const Header_00651500* pkHeader, int iB, int iC)
{
    Base_00651500::Init(pkHeader, iB, iC);
    m_iCount = pkHeader->m_usCount;
    m_iC = iC;
    Task_00651500 kTask(this);
    PostTask_00651500(&kTask);
}
