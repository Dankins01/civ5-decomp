// tbb::captured_exception::move: hands the names over to a new exception object.
#include <new>

// src: GUESS (confidence: low) [0x00401a70]
void* Allocate_00404ce0(unsigned int uiSize);

// Laid out like the library's exception class.
// src: GUESS (confidence: low)
class Exception_00404ce0 {
public:
    Exception_00404ce0() : m_szWhat("unknown") {}
    virtual ~Exception_00404ce0();
private:
    const char* m_szWhat;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class CapturedException_00404ce0 : public Exception_00404ce0 {
public:
    CapturedException_00404ce0() {}
    virtual ~CapturedException_00404ce0();
    // src: GUESS (confidence: low) [0x00404ce0]
    CapturedException_00404ce0* Move();
private:
    bool m_bDynamic;  // src: GUESS (confidence: low)
    char* m_szName;  // src: GUESS (confidence: low)
    char* m_szReason;  // src: GUESS (confidence: low)
};

CapturedException_00404ce0* CapturedException_00404ce0::Move()
{
    CapturedException_00404ce0* pkException = (CapturedException_00404ce0*)Allocate_00404ce0(sizeof(CapturedException_00404ce0));
    if (pkException)
    {
        ::new (pkException) CapturedException_00404ce0;
        pkException->m_szName = m_szName;
        pkException->m_szReason = m_szReason;
        pkException->m_bDynamic = true;
        m_szReason = 0;
        m_szName = 0;
    }
    return pkException;
}
