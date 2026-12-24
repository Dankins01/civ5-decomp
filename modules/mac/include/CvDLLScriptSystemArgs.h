#pragma once

// Partial layout for the engine script argument accessors.
// src: EXE 0x10057e980
class CvDLLScriptSystemArgs
{
public:
    // src: SDK
    virtual unsigned int Count();
    // src: SDK
    virtual bool GetBool(unsigned int index, bool& value);
    // src: SDK
    virtual bool GetFloat(unsigned int index, float& value);
    // src: SDK
    virtual bool GetInt(unsigned int index, int& value);
    // src: SDK
    virtual bool GetString(unsigned int index, char*& value);

private:
    // src: GUESS (confidence: medium)
    struct Argument
    {
        // src: GUESS (confidence: high)
        unsigned short type;
        // src: GUESS (confidence: high)
        unsigned char beforeValue[6];
        // src: GUESS (confidence: high)
        union
        {
            // src: GUESS (confidence: high)
            short boolValue;
            // src: GUESS (confidence: high)
            float floatValue;
            // src: GUESS (confidence: high)
            int intValue;
            // src: GUESS (confidence: high)
            char* stringValue;
            // src: GUESS (confidence: high)
            unsigned char storage[16];
        };
    };
    static_assert(sizeof(Argument) == 24, "script argument stride");

    // src: GUESS (confidence: high)
    Argument* m_arguments;
    // src: GUESS (confidence: high)
    unsigned int m_count;
};
