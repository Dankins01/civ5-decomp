// src: GUESS (confidence: low)
class Service_00823170
{
public:
    // src: GUESS (confidence: low) [0x00835fb0]
    void Update(int i1);
};

// src: GUESS (confidence: low) [0x04bacb80]
extern Service_00823170 g_kService_00823170;

// Passes the call on to the one global object.
// src: GUESS (confidence: low) [0x00823170]
void __stdcall Update_00823170(int i1)
{
    g_kService_00823170.Update(i1);
}
