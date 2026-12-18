// Reserves a fixed size (0x160) in the given command buffer.

// The buffer from f_00835e40.cpp; its fields are not needed here.
// src: GUESS (confidence: low) [0x008cfdc0]
struct CmdBuf_008cfdc0;

// src: GUESS (confidence: low) [0x008cfdc0]
int __stdcall AllocScratch_008cfdc0(CmdBuf_008cfdc0* pBuf, unsigned int size);

// src: GUESS (confidence: low) [0x007e1510]
int __stdcall AllocScratch160_007e1510(CmdBuf_008cfdc0* pBuf)
{
    return AllocScratch_008cfdc0(pBuf, 0x160);
}
