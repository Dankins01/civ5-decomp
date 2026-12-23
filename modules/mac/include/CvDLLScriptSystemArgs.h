#pragma once

// Partial layout for the engine script argument accessors.
// src: EXE 0x10057e980
class CvDLLScriptSystemArgs
{
public:
    // src: SDK
    virtual unsigned int Count();

private:
    // src: GUESS (confidence: medium)
    struct Argument;
    // src: GUESS (confidence: high)
    Argument* m_arguments;
    // src: GUESS (confidence: high)
    unsigned int m_count;
};
