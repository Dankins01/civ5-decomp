// Raises E_OUTOFMEMORY.

// src: GUESS (confidence: low) [0x007b7030]
__declspec(noreturn) void RaiseHResult_007b7030(long hr);

// src: GUESS (confidence: low) [0x007b7210]
__declspec(noreturn) void RaiseOutOfMemory_007b7210()
{
    RaiseHResult_007b7030(0x8007000eL);
}
