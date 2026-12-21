// src: GUESS (confidence: low) [0x00889a70]
int __stdcall Resolve_00889a70(int key);

// src: GUESS (confidence: low)
struct Lazy_0049fd90 {
    int m_iKey;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct LazyRef_0049fd90 {
    Lazy_0049fd90* m_pLazy;  // src: GUESS (confidence: low)

    int Get();
};

// Resolves the value the first time it is asked for.
// src: GUESS (confidence: low) [0x0049fd90]
int LazyRef_0049fd90::Get() {
    Lazy_0049fd90* lazy = m_pLazy;
    if (lazy) {
        if (!lazy->m_iValue)
            lazy->m_iValue = Resolve_00889a70(lazy->m_iKey);
        return lazy->m_iValue;
    }
    return 0;
}
