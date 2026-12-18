// Adds a reference to an entry of the global reference table.

// src: GUESS (confidence: low) [0x00706290]
class RefTable_00706290
{
public:
    // src: GUESS (confidence: low) [0x004e3000]
    int AddRef(int id);
};

// src: GUESS (confidence: low) [0x04aca800]
extern RefTable_00706290 g_refTable_04aca800;

// src: GUESS (confidence: low) [0x008289b0]
int __stdcall AddRef_008289b0(int id)
{
    return g_refTable_04aca800.AddRef(id);
}
