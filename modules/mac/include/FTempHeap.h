#pragma once

// src: SDK
class TempHeap;

// src: SDK 0x1070ae020
extern "C" TempHeap g_TempHeap;

// src: EXE 0x100b27320
extern "C" TempHeap* GetTempHeap();
