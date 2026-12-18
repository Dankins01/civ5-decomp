// Reserves a fixed size (0x50) in the given command buffer.

// The buffer from f_00835e40.cpp; its fields are not needed here.
// src: GUESS (confidence: low) [0x008cfdc0]
struct CmdBuf_008cfdc0;

// src: GUESS (confidence: low) [0x008cfdc0]
int __stdcall AllocScratch_008cfdc0(CmdBuf_008cfdc0* pBuf, unsigned int size);

// src: GUESS (confidence: low) [0x007e1570]
int __stdcall AllocScratch50_007e1570(CmdBuf_008cfdc0* pBuf)
{
    return AllocScratch_008cfdc0(pBuf, 0x50);
}
