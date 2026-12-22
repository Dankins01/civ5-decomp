typedef void (*Handler_0085cf50)();
// src: GUESS (confidence: low) [0x00800140]
void SetHandler_0085cf50(void* pObject, int iEvent, Handler_0085cf50 pfnHandler);
// src: GUESS (confidence: low) [0x0085be10]
void OnFirst_0085cf50();
// src: GUESS (confidence: low) [0x0085bda0]
void OnSecond_0085cf50();
// src: GUESS (confidence: low) [0x0085ce20]
void OnThird_0085cf50();

// src: GUESS (confidence: low) [0x0085cf50]
void SetHandlers_0085cf50(void* pObject)
{
    if (pObject)
    {
        SetHandler_0085cf50(pObject, 0, OnFirst_0085cf50);
        SetHandler_0085cf50(pObject, 8, OnSecond_0085cf50);
        SetHandler_0085cf50(pObject, 6, OnThird_0085cf50);
    }
}
