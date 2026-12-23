#pragma once

namespace Database {

// src: EXE 0x1009cc600
class Results
{
public:
    // src: SDK
    virtual ~Results();
    // src: EXE 0x1009cc600
    virtual const char* GetColumns() const;

private:
    // src: SDK
    unsigned char m_Command[16];
    // src: SDK
    const char* m_szColumns;
};

}
