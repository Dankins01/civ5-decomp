// c5d-review: passes the request's address as an integer; see the note below.
// Runs the object's update virtual, then, while its handle is unset (-1), asks the service for one
// through the thunk at 0x00889836: on success the handle becomes the value at +0x30, otherwise it
// stays -1.
#include "Unk_06198000.h"

// src: GUESS (confidence: low) [0x00889836]
unsigned long __stdcall ServiceThunk_00926390(unsigned long a1);

// src: GUESS (confidence: low)
struct Request_007bafe0
{
    char m_ac[0x14];
};

// src: GUESS (confidence: low)
class Client_007bafe0
{
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void V0c();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void V28();
    virtual void V2c();
    virtual void V30();
    virtual void V34();
    virtual void V38();
    virtual void V3c();
    // src: GUESS (confidence: low)
    virtual void Update();  // +0x40

    // src: GUESS (confidence: low) [0x007bafe0]
    void Poll();

    // src: GUESS (confidence: low)
    int m_iHandle;              // +0x04
    char m_ac08[0x14];
    // src: GUESS (confidence: low)
    Request_007bafe0 m_kRequest; // +0x1c
    // src: GUESS (confidence: low)
    int m_iResult;              // +0x30
};

void Client_007bafe0::Poll()
{
    Update();
    if (m_iHandle == -1)
    {
        // c5d-review: the thunk's argument is named as an integer, but it gets the request's address.
        unsigned long ulError = ServiceThunk_00926390(reinterpret_cast<unsigned long>(&m_kRequest));
        if (ulError == 0)
        {
            m_iHandle = m_iResult;
            return;
        }
        if (ulError == UNK_SERVICE_NOT_ACTIVE)
            m_iHandle = -1;
        m_iHandle = -1;
    }
}
