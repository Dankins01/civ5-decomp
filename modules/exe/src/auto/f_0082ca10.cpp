class Object_0082ca10;
// src: GUESS (confidence: low)
class Service_0082ca10 {
public:
    // src: GUESS (confidence: low) [0x0082be00]
    int Allocate();
};
// src: GUESS (confidence: low) [0x04ac9a40]
extern Service_0082ca10 g_kService_0082ca10;
// src: GUESS (confidence: low) [0x04aca2c8]
extern Object_0082ca10* g_apkObjects_0082ca10[];

// src: GUESS (confidence: low)
class Factory_0082ca10 {
public:
    // src: GUESS (confidence: low) [0x0082ca10]
    int Add(int iA, int iB, int iC, int iD, int iE);
private:
    // src: GUESS (confidence: low) [0x00825350]
    Object_0082ca10* Create(int iA, int iB, int iC, int iD, int iE);
};

int Factory_0082ca10::Add(int iA, int iB, int iC, int iD, int iE)
{
    int iObject = g_kService_0082ca10.Allocate();
    g_apkObjects_0082ca10[iObject] = Create(iA, iB, iC, iD, iE);
    return iObject;
}
