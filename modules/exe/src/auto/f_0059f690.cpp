// src: GUESS (confidence: low)
class Service_0059f690
{
public:
    // src: GUESS (confidence: low) [0x004817f0]
    void Update(int i1);
};

// src: GUESS (confidence: low) [0x06027870]
extern Service_0059f690 g_kService_0059f690;

// Passes the call on to the one global object.
// src: GUESS (confidence: low) [0x0059f690]
void __stdcall Update_0059f690(int i1)
{
    g_kService_0059f690.Update(i1);
}
