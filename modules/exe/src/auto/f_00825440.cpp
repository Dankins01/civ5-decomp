// Replaces one of the global objects.
// src: GUESS (confidence: low)
class Object_00825440
{
public:
    virtual void __stdcall v0();  // src: GUESS (confidence: low)
    virtual void __stdcall v1();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
};

// src: GUESS (confidence: low) [0x04aca2c8]
extern Object_00825440* g_apObjects_00825440[];

// src: GUESS (confidence: low)
struct Factory_00825440
{
    // src: GUESS (confidence: low) [0x00825350]
    Object_00825440* Create(int iA, int iB, int iC, int iD, int iE);
    // src: GUESS (confidence: low) [0x00825440]
    void Replace(int iIndex, int iA, int iB, int iC, int iD, int iE);
};

void Factory_00825440::Replace(int iIndex, int iA, int iB, int iC, int iD, int iE)
{
    g_apObjects_00825440[iIndex]->Release();
    g_apObjects_00825440[iIndex] = Create(iA, iB, iC, iD, iE);
}
