// src: GUESS (confidence: low)
class Service_0082a0d0
{
public:
    // src: GUESS (confidence: low) [0x00829540]
    void Update(int i1);
};

// src: GUESS (confidence: low) [0x04ac9a40]
extern Service_0082a0d0 g_kService_0082a0d0;

// Passes the call on to the one global object.
// src: GUESS (confidence: low) [0x0082a0d0]
void __stdcall Update_0082a0d0(int i1)
{
    g_kService_0082a0d0.Update(i1);
}
