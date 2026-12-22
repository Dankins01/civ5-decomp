// src: GUESS (confidence: low)
class Resource_00871110 {
public:
    virtual void Unused0();
    virtual void Close();
};
// src: GUESS (confidence: low)
class Pool_00871110 {
public:
    // src: GUESS (confidence: low) [0x00870ad0]
    void Remove(Resource_00871110* pkResource);
};
// src: GUESS (confidence: low) [0x05efca00]
extern Pool_00871110 g_kPool_00871110;

// src: GUESS (confidence: low) [0x00871110]
void __stdcall Release_00871110(Resource_00871110* pkResource)
{
    if (pkResource)
    {
        pkResource->Close();
        g_kPool_00871110.Remove(pkResource);
    }
}
