// Destructor of the object in f_00874000.cpp: the same reset (inlined here), then its lock is
// deleted.
#include "FCriticalSection.h"

// src: GUESS (confidence: low)
class Host_00874620
{
public:
    // src: GUESS (confidence: low) [0x00874620]
    void SetEnabled(bool bEnabled);
};

// src: GUESS (confidence: low)
class Owner_00874000
{
public:
    // src: GUESS (confidence: low) [0x00874180]
    ~Owner_00874000();

    // src: GUESS (confidence: low)
    bool m_b00;                 // +0x00
    char m_c01;
    // src: GUESS (confidence: low)
    bool m_b02;                 // +0x02
    // src: GUESS (confidence: low)
    Host_00874620* m_pHost04;   // +0x04
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;                  // +0x0c
    // src: GUESS (confidence: low)
    Host_00874620* m_pHost10;   // +0x10
    // src: GUESS (confidence: low)
    int m_i14;                  // +0x14
    // src: GUESS (confidence: low)
    FCriticalSection m_kLock;   // +0x18
};

Owner_00874000::~Owner_00874000()
{
    m_b00 = false;
    m_b02 = false;
    m_i0c = -1;
    if (m_pHost10)
        m_pHost10->SetEnabled(true);
    m_pHost10 = 0;
    m_i14 = -1;
    if (m_pHost04)
        m_pHost04->SetEnabled(true);
    m_pHost04 = 0;
    m_kLock.Delete();
}
