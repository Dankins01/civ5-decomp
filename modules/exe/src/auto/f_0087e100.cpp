// Takes over a camera state (Obj87ded0's assignment, f_0087ded0.cpp) and asks the manager's view
// to accept it: the view must be ready, take the whole state, and then take its two points.

// src: GUESS (confidence: medium) [0x0087ded0]
struct RefCounted87ded0;

// src: GUESS (confidence: medium) [0x0087ded0]
struct Data87ded0 {
    int v[9];
};

// Declared as in f_0087ded0.cpp.
// src: GUESS (confidence: medium) [0x0087ded0]
class Obj87ded0 {
public:
    Data87ded0 m_data;
    RefCounted87ded0* m_ptr;
    Obj87ded0& operator=(const Obj87ded0& rhs);
};

// src: GUESS (confidence: low)
class View_0087e100
{
public:
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c();
    virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1c();
    virtual void V20(); virtual void V24(); virtual void V28(); virtual void V2c();
    virtual void V30(); virtual void V34(); virtual void V38();
    // src: GUESS (confidence: low)
    virtual bool IsReady();                                        // +0x3c
    virtual void V40();
    // src: GUESS (confidence: low)
    virtual bool SetState(const Obj87ded0& kState);                // +0x44
    virtual void V48();
    // src: GUESS (confidence: low)
    virtual bool SetPoints(const int* piFrom, const int* piTo);    // +0x4c
};

// Seen here only for its view at +0x9c (as in f_00874830.cpp).
struct Manager_0090e9c0
{
    char m_ac000[0x9c];
    // src: GUESS (confidence: low)
    View_0087e100* m_pView;  // +0x9c
};

// src: GUESS (confidence: low) [0x05efc9b0]
extern Manager_0090e9c0* g_manager_0606baf0;

// src: GUESS (confidence: low)
class CameraState_0087e100 : public Obj87ded0
{
public:
    // src: GUESS (confidence: low) [0x0087e100]
    bool Apply(const Obj87ded0& kState);
};

bool CameraState_0087e100::Apply(const Obj87ded0& kState)
{
    Obj87ded0::operator=(kState);
    if (!g_manager_0606baf0->m_pView->IsReady())
        return false;
    if (!g_manager_0606baf0->m_pView->SetState(kState))
        return false;
    if (g_manager_0606baf0->m_pView->SetPoints(&kState.m_data.v[3], &kState.m_data.v[6]))
        return true;
    return false;
}
