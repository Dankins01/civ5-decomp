// src: GUESS (confidence: low)
class Service_00823150
{
public:
    // src: GUESS (confidence: low) [0x00835fd0]
    void Update(int i1, int i2);
};

// src: GUESS (confidence: low) [0x04bacb80]
extern Service_00823150 g_kService_00823150;

// Passes the call on to the one global object.
// src: GUESS (confidence: low) [0x00823150]
void __stdcall Update_00823150(int i1, int i2)
{
    g_kService_00823150.Update(i1, i2);
}
