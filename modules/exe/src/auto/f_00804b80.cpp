// c5d-cflags: +/Od
// c5d-review: calls a function with two arguments that is named without any; see the note below.
// Tells an object's callback about an event and copies the event's position to the object it is about, waking
// that object's part first when needed.
// src: GUESS (confidence: low) [0x0080b780]
void PoolCallback_0080b780();

// src: GUESS (confidence: low)
struct Counter_00804b80
{
    // src: GUESS (confidence: low)
    char m_pad00[0x28];
    // src: GUESS (confidence: low)
    int m_iCount;
};
// src: GUESS (confidence: low)
struct State_00804b80
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Counter_00804b80* m_pCounter;
};
// src: GUESS (confidence: low)
struct Part_00804b80
{
    // src: GUESS (confidence: low)
    char m_pad00[0x318];
    // src: GUESS (confidence: low)
    State_00804b80* m_pState;
};
// src: GUESS (confidence: low)
struct Target_00804b80
{
    // src: GUESS (confidence: low)
    char m_pad00[0x140];
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    float m_fZ;
    // src: GUESS (confidence: low)
    char m_pad14c[0x154];
    // src: GUESS (confidence: low)
    Part_00804b80* m_pPart;
};
// src: GUESS (confidence: low)
struct Event_00804b80
{
    // src: GUESS (confidence: low)
    char m_pad00[0x20];
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    float m_fZ;
    // src: GUESS (confidence: low)
    char m_pad2c[0x3c];
    // src: GUESS (confidence: low)
    Target_00804b80* m_pTarget;
};
// src: GUESS (confidence: low)
struct Object_00804b80
{
    // src: GUESS (confidence: low)
    char m_pad00[0x280];
    // src: GUESS (confidence: low)
    void (*m_pfnEvent)(Object_00804b80*, Event_00804b80*);
};

// src: GUESS (confidence: low) [0x00804b80]
void HandleEvent_00804b80(Object_00804b80* pObject, Event_00804b80* pEvent)
{
    if (pObject->m_pfnEvent)
        pObject->m_pfnEvent(pObject, pEvent);
    Target_00804b80* pTarget = pEvent->m_pTarget;
    if (pTarget)
    {
        if (pTarget->m_pPart)
        {
            Part_00804b80* pPart = pTarget->m_pPart;
            // c5d-review: the name upstream has for this function takes no arguments; it gets two here.
            if (pPart && pPart->m_pState->m_pCounter && pPart->m_pState->m_pCounter->m_iCount > 1)
                ((void (*)(Part_00804b80*, float))PoolCallback_0080b780)(pPart, 1.0f / 60.0f);
        }
        pTarget->m_fX = pEvent->m_fX;
        pTarget->m_fY = pEvent->m_fY;
        pTarget->m_fZ = pEvent->m_fZ;
    }
}
