// Passes a source and a value on to an object.
// src: GUESS (confidence: low)
struct Object_007b9570
{
    // src: GUESS (confidence: low) [0x007ba960]
    void SetSource(void* pSource);
    // src: GUESS (confidence: low) [0x0067a430]
    void SetValue(float fValue);
};

// Returns 0, or E_FAIL if one of the pointers is null.
// src: GUESS (confidence: low) [0x007b9570]
long __stdcall SetObject_007b9570(Object_007b9570* pObject, void* pSource, float fValue)
{
    if (!pSource)
        return 0x80004005;
    if (pObject)
    {
        pObject->SetSource(pSource);
        pObject->SetValue(fValue);
        return 0;
    }
    return 0x80004005;
}
