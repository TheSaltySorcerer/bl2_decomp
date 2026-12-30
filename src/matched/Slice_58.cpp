// Auto-exported verified 100% MSVC 2010 matches for Slice_58 (94 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00EAAA40 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00EAAA40 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00EAAA40 { void Sub_00EAAA40(FFrame_00EAAA40& Stack, unsigned int* Result); };
void Target_00EAAA40::Sub_00EAAA40(FFrame_00EAAA40& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x210 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00EAAAD0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00EAAAD0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00EAAAD0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111(); virtual void d112();
    virtual void d113(); virtual void d114(); virtual void d115(); virtual void d116(); virtual void d117(); virtual void d118(); virtual void d119(); virtual void d120(); virtual void d121(); virtual void d122(); virtual void d123(); virtual void d124(); virtual void d125(); virtual void d126(); virtual void d127(); virtual void d128();
    virtual void d129(); virtual void d130(); virtual void d131(); virtual void d132(); virtual void d133(); virtual void d134();

    virtual unsigned int vf(unsigned int v);
    void Sub_00EAAAD0(FFrame_00EAAAD0& Stack, unsigned int* Result);
};
void Target_00EAAAD0::Sub_00EAAAD0(FFrame_00EAAAD0& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00EAAB30 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00EAAB30 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00EAAB30 { void Sub_00EAAB30(FFrame_00EAAB30& Stack, unsigned char* Result); };
void Target_00EAAB30::Sub_00EAAB30(FFrame_00EAAB30& Stack, unsigned char* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned char(__thiscall***)(void*)>(this))[0x21c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00EAAB70 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00EAAB70 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00EAAB70 { void Sub_00EAAB70(FFrame_00EAAB70& Stack, unsigned int* Result); };
void Target_00EAAB70::Sub_00EAAB70(FFrame_00EAAB70& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x22c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00EAAF60 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00EAAF60 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00EAAF60 { void Sub_00EAAF60(FFrame_00EAAF60& Stack, unsigned int* Result); };
void Target_00EAAF60::Sub_00EAAF60(FFrame_00EAAF60& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x27c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00EAAFA0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00EAAFA0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00EAAFA0 { void Sub_00EAAFA0(FFrame_00EAAFA0& Stack, unsigned char* Result); };
void Target_00EAAFA0::Sub_00EAAFA0(FFrame_00EAAFA0& Stack, unsigned char* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned char(__thiscall***)(void*)>(this))[0x280 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00EAAFE0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00EAAFE0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00EAAFE0 { void Sub_00EAAFE0(FFrame_00EAAFE0& Stack, unsigned int* Result); };
void Target_00EAAFE0::Sub_00EAAFE0(FFrame_00EAAFE0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x288 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00EAB020 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00EAB020 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00EAB020 { void Sub_00EAB020(FFrame_00EAB020& Stack, unsigned int* Result); };
void Target_00EAB020::Sub_00EAB020(FFrame_00EAB020& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x28c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00EAB060 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00EAB060 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00EAB060 { void Sub_00EAB060(FFrame_00EAB060& Stack, unsigned int* Result); };
void Target_00EAB060::Sub_00EAB060(FFrame_00EAB060& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x290 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00EAB0A0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00EAB0A0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00EAB0A0 { void Sub_00EAB0A0(FFrame_00EAB0A0& Stack, unsigned int* Result); };
void Target_00EAB0A0::Sub_00EAB0A0(FFrame_00EAB0A0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x298 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00EAB0E0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00EAB0E0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00EAB0E0 { void Sub_00EAB0E0(FFrame_00EAB0E0& Stack, unsigned int* Result); };
void Target_00EAB0E0::Sub_00EAB0E0(FFrame_00EAB0E0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x29c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00EAB120 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00EAB120 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00EAB120 { void Sub_00EAB120(FFrame_00EAB120& Stack, unsigned int* Result); };
void Target_00EAB120::Sub_00EAB120(FFrame_00EAB120& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x2a0 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00EAB160 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00EAB160 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00EAB160 { void Sub_00EAB160(FFrame_00EAB160& Stack, unsigned int* Result); };
void Target_00EAB160::Sub_00EAB160(FFrame_00EAB160& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x2a8 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00EAB1A0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00EAB1A0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00EAB1A0 { void Sub_00EAB1A0(FFrame_00EAB1A0& Stack, unsigned int* Result); };
void Target_00EAB1A0::Sub_00EAB1A0(FFrame_00EAB1A0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x2ac / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00EAB1E0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00EAB1E0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00EAB1E0 { void Sub_00EAB1E0(FFrame_00EAB1E0& Stack, unsigned int* Result); };
void Target_00EAB1E0::Sub_00EAB1E0(FFrame_00EAB1E0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x2b4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00EAB3F0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00EAB3F0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00EAB3F0 { void Sub_00EAB3F0(FFrame_00EAB3F0& Stack, unsigned int* Result); };
void Target_00EAB3F0::Sub_00EAB3F0(FFrame_00EAB3F0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x2c8 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00EAB430 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00EAB430 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00EAB430 { void Sub_00EAB430(FFrame_00EAB430& Stack, unsigned int* Result); };
void Target_00EAB430::Sub_00EAB430(FFrame_00EAB430& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x2cc / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00EAB500 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00EAB500 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00EAB500 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111(); virtual void d112();
    virtual void d113(); virtual void d114(); virtual void d115(); virtual void d116(); virtual void d117(); virtual void d118(); virtual void d119(); virtual void d120(); virtual void d121(); virtual void d122(); virtual void d123(); virtual void d124(); virtual void d125(); virtual void d126(); virtual void d127(); virtual void d128();
    virtual void d129(); virtual void d130(); virtual void d131(); virtual void d132(); virtual void d133(); virtual void d134(); virtual void d135(); virtual void d136(); virtual void d137(); virtual void d138(); virtual void d139(); virtual void d140(); virtual void d141(); virtual void d142(); virtual void d143(); virtual void d144();
    virtual void d145(); virtual void d146(); virtual void d147(); virtual void d148(); virtual void d149(); virtual void d150(); virtual void d151(); virtual void d152(); virtual void d153(); virtual void d154(); virtual void d155(); virtual void d156(); virtual void d157(); virtual void d158(); virtual void d159(); virtual void d160();
    virtual void d161(); virtual void d162(); virtual void d163(); virtual void d164(); virtual void d165(); virtual void d166(); virtual void d167(); virtual void d168(); virtual void d169(); virtual void d170(); virtual void d171(); virtual void d172(); virtual void d173(); virtual void d174(); virtual void d175(); virtual void d176();
    virtual void d177(); virtual void d178(); virtual void d179(); virtual void d180(); virtual void d181();
    virtual unsigned int vf(unsigned int v);
    void Sub_00EAB500(FFrame_00EAB500& Stack, unsigned int* Result);
};
void Target_00EAB500::Sub_00EAB500(FFrame_00EAB500& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00EAB6A0 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00EAB6A0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00EAB6A0 {
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual void d52();
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void d59();
    virtual void d60();
    virtual void d61();
    virtual void d62();
    virtual void d63();
    virtual void d64();
    virtual void d65();
    virtual void d66();
    virtual void d67();
    virtual void d68();
    virtual void d69();
    virtual void d70();
    virtual void d71();
    virtual void d72();
    virtual void d73();
    virtual void d74();
    virtual void d75();
    virtual void d76();
    virtual void d77();
    virtual void d78();
    virtual void d79();
    virtual void d80();
    virtual void d81();
    virtual void d82();
    virtual void d83();
    virtual void d84();
    virtual void d85();
    virtual void d86();
    virtual void d87();
    virtual void d88();
    virtual void d89();
    virtual void d90();
    virtual void d91();
    virtual void d92();
    virtual void d93();
    virtual void d94();
    virtual void d95();
    virtual void d96();
    virtual void d97();
    virtual void d98();
    virtual void d99();
    virtual void d100();
    virtual void d101();
    virtual void d102();
    virtual void d103();
    virtual void d104();
    virtual void d105();
    virtual void d106();
    virtual void d107();
    virtual void d108();
    virtual void d109();
    virtual void d110();
    virtual void d111();
    virtual void d112();
    virtual void d113();
    virtual void d114();
    virtual void d115();
    virtual void d116();
    virtual void d117();
    virtual void d118();
    virtual void d119();
    virtual void d120();
    virtual void d121();
    virtual void d122();
    virtual void d123();
    virtual void d124();
    virtual void d125();
    virtual void d126();
    virtual void d127();
    virtual void d128();
    virtual void d129();
    virtual void d130();
    virtual void d131();
    virtual void d132();
    virtual void d133();
    virtual void d134();
    virtual void d135();
    virtual void d136();
    virtual void d137();
    virtual void d138();
    virtual void d139();
    virtual void d140();
    virtual void d141();
    virtual void d142();
    virtual void d143();
    virtual void d144();
    virtual void d145();
    virtual void d146();
    virtual void d147();
    virtual void d148();
    virtual void d149();
    virtual void d150();
    virtual void d151();
    virtual void d152();
    virtual void d153();
    virtual void d154();
    virtual void d155();
    virtual void d156();
    virtual void d157();
    virtual void d158();
    virtual void d159();
    virtual void d160();
    virtual void d161();
    virtual void d162();
    virtual void d163();
    virtual void d164();
    virtual void d165();
    virtual void d166();
    virtual void d167();
    virtual void d168();
    virtual void d169();
    virtual void d170();
    virtual void d171();
    virtual void d172();
    virtual void d173();
    virtual void d174();
    virtual void d175();
    virtual void d176();
    virtual void d177();
    virtual void d178();
    virtual void d179();
    virtual void d180();
    virtual void d181();
    virtual void d182();
    virtual void d183();
    virtual void d184();
    virtual unsigned int vf(bool v);
    void Sub_00EAB6A0(FFrame_00EAB6A0& Stack, unsigned int* Result);
};
void Target_00EAB6A0::Sub_00EAB6A0(FFrame_00EAB6A0& Stack, unsigned int* Result) {
    bool v = false;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00EAB700 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00EAB700 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00EAB700 {
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual void d52();
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void d59();
    virtual void d60();
    virtual void d61();
    virtual void d62();
    virtual void d63();
    virtual void d64();
    virtual void d65();
    virtual void d66();
    virtual void d67();
    virtual void d68();
    virtual void d69();
    virtual void d70();
    virtual void d71();
    virtual void d72();
    virtual void d73();
    virtual void d74();
    virtual void d75();
    virtual void d76();
    virtual void d77();
    virtual void d78();
    virtual void d79();
    virtual void d80();
    virtual void d81();
    virtual void d82();
    virtual void d83();
    virtual void d84();
    virtual void d85();
    virtual void d86();
    virtual void d87();
    virtual void d88();
    virtual void d89();
    virtual void d90();
    virtual void d91();
    virtual void d92();
    virtual void d93();
    virtual void d94();
    virtual void d95();
    virtual void d96();
    virtual void d97();
    virtual void d98();
    virtual void d99();
    virtual void d100();
    virtual void d101();
    virtual void d102();
    virtual void d103();
    virtual void d104();
    virtual void d105();
    virtual void d106();
    virtual void d107();
    virtual void d108();
    virtual void d109();
    virtual void d110();
    virtual void d111();
    virtual void d112();
    virtual void d113();
    virtual void d114();
    virtual void d115();
    virtual void d116();
    virtual void d117();
    virtual void d118();
    virtual void d119();
    virtual void d120();
    virtual void d121();
    virtual void d122();
    virtual void d123();
    virtual void d124();
    virtual void d125();
    virtual void d126();
    virtual void d127();
    virtual void d128();
    virtual void d129();
    virtual void d130();
    virtual void d131();
    virtual void d132();
    virtual void d133();
    virtual void d134();
    virtual void d135();
    virtual void d136();
    virtual void d137();
    virtual void d138();
    virtual void d139();
    virtual void d140();
    virtual void d141();
    virtual void d142();
    virtual void d143();
    virtual void d144();
    virtual void d145();
    virtual void d146();
    virtual void d147();
    virtual void d148();
    virtual void d149();
    virtual void d150();
    virtual void d151();
    virtual void d152();
    virtual void d153();
    virtual void d154();
    virtual void d155();
    virtual void d156();
    virtual void d157();
    virtual void d158();
    virtual void d159();
    virtual void d160();
    virtual void d161();
    virtual void d162();
    virtual void d163();
    virtual void d164();
    virtual void d165();
    virtual void d166();
    virtual void d167();
    virtual void d168();
    virtual void d169();
    virtual void d170();
    virtual void d171();
    virtual void d172();
    virtual void d173();
    virtual void d174();
    virtual void d175();
    virtual void d176();
    virtual void d177();
    virtual void d178();
    virtual void d179();
    virtual void d180();
    virtual void d181();
    virtual void d182();
    virtual void d183();
    virtual void d184();
    virtual void d185();
    virtual unsigned int vf(bool v);
    void Sub_00EAB700(FFrame_00EAB700& Stack, unsigned int* Result);
};
void Target_00EAB700::Sub_00EAB700(FFrame_00EAB700& Stack, unsigned int* Result) {
    bool v = false;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00EAB800 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00EAB800 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00EAB800 {
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual void d52();
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void d59();
    virtual void d60();
    virtual void d61();
    virtual void d62();
    virtual void d63();
    virtual void d64();
    virtual void d65();
    virtual void d66();
    virtual void d67();
    virtual void d68();
    virtual void d69();
    virtual void d70();
    virtual void d71();
    virtual void d72();
    virtual void d73();
    virtual void d74();
    virtual void d75();
    virtual void d76();
    virtual void d77();
    virtual void d78();
    virtual void d79();
    virtual void d80();
    virtual void d81();
    virtual void d82();
    virtual void d83();
    virtual void d84();
    virtual void d85();
    virtual void d86();
    virtual void d87();
    virtual void d88();
    virtual void d89();
    virtual void d90();
    virtual void d91();
    virtual void d92();
    virtual void d93();
    virtual void d94();
    virtual void d95();
    virtual void d96();
    virtual void d97();
    virtual void d98();
    virtual void d99();
    virtual void d100();
    virtual void d101();
    virtual void d102();
    virtual void d103();
    virtual void d104();
    virtual void d105();
    virtual void d106();
    virtual void d107();
    virtual void d108();
    virtual void d109();
    virtual void d110();
    virtual void d111();
    virtual void d112();
    virtual void d113();
    virtual void d114();
    virtual void d115();
    virtual void d116();
    virtual void d117();
    virtual void d118();
    virtual void d119();
    virtual void d120();
    virtual void d121();
    virtual void d122();
    virtual void d123();
    virtual void d124();
    virtual void d125();
    virtual void d126();
    virtual void d127();
    virtual void d128();
    virtual void d129();
    virtual void d130();
    virtual void d131();
    virtual void d132();
    virtual void d133();
    virtual void d134();
    virtual void d135();
    virtual void d136();
    virtual void d137();
    virtual void d138();
    virtual void d139();
    virtual void d140();
    virtual void d141();
    virtual void d142();
    virtual void d143();
    virtual void d144();
    virtual void d145();
    virtual void d146();
    virtual void d147();
    virtual void d148();
    virtual void d149();
    virtual void d150();
    virtual void d151();
    virtual void d152();
    virtual void d153();
    virtual void d154();
    virtual void d155();
    virtual void d156();
    virtual void d157();
    virtual void d158();
    virtual void d159();
    virtual void d160();
    virtual void d161();
    virtual void d162();
    virtual void d163();
    virtual void d164();
    virtual void d165();
    virtual void d166();
    virtual void d167();
    virtual void d168();
    virtual void d169();
    virtual void d170();
    virtual void d171();
    virtual void d172();
    virtual void d173();
    virtual void d174();
    virtual void d175();
    virtual void d176();
    virtual void d177();
    virtual void d178();
    virtual void d179();
    virtual void d180();
    virtual void d181();
    virtual void d182();
    virtual void d183();
    virtual void d184();
    virtual void d185();
    virtual void d186();
    virtual void d187();
    virtual void d188();
    virtual void d189();
    virtual void d190();
    virtual unsigned int vf(bool v);
    void Sub_00EAB800(FFrame_00EAB800& Stack, unsigned int* Result);
};
void Target_00EAB800::Sub_00EAB800(FFrame_00EAB800& Stack, unsigned int* Result) {
    bool v = false;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00EABA80 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00EABA80 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00EABA80 {
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual void d52();
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void d59();
    virtual void d60();
    virtual void d61();
    virtual void d62();
    virtual void d63();
    virtual void d64();
    virtual void d65();
    virtual void d66();
    virtual void d67();
    virtual void d68();
    virtual void d69();
    virtual void d70();
    virtual void d71();
    virtual void d72();
    virtual void d73();
    virtual void d74();
    virtual void d75();
    virtual void d76();
    virtual void d77();
    virtual void d78();
    virtual void d79();
    virtual void d80();
    virtual void d81();
    virtual void d82();
    virtual void d83();
    virtual void d84();
    virtual void d85();
    virtual void d86();
    virtual void d87();
    virtual void d88();
    virtual void d89();
    virtual void d90();
    virtual void d91();
    virtual void d92();
    virtual void d93();
    virtual void d94();
    virtual void d95();
    virtual void d96();
    virtual void d97();
    virtual void d98();
    virtual void d99();
    virtual void d100();
    virtual void d101();
    virtual void d102();
    virtual void d103();
    virtual void d104();
    virtual void d105();
    virtual void d106();
    virtual void d107();
    virtual void d108();
    virtual void d109();
    virtual void d110();
    virtual void d111();
    virtual void d112();
    virtual void d113();
    virtual void d114();
    virtual void d115();
    virtual void d116();
    virtual void d117();
    virtual void d118();
    virtual void d119();
    virtual void d120();
    virtual void d121();
    virtual void d122();
    virtual void d123();
    virtual void d124();
    virtual void d125();
    virtual void d126();
    virtual void d127();
    virtual void d128();
    virtual void d129();
    virtual void d130();
    virtual void d131();
    virtual void d132();
    virtual void d133();
    virtual void d134();
    virtual void d135();
    virtual void d136();
    virtual void d137();
    virtual void d138();
    virtual void d139();
    virtual void d140();
    virtual void d141();
    virtual void d142();
    virtual void d143();
    virtual void d144();
    virtual void d145();
    virtual void d146();
    virtual void d147();
    virtual void d148();
    virtual void d149();
    virtual void d150();
    virtual void d151();
    virtual void d152();
    virtual void d153();
    virtual void d154();
    virtual void d155();
    virtual void d156();
    virtual void d157();
    virtual void d158();
    virtual void d159();
    virtual void d160();
    virtual void d161();
    virtual void d162();
    virtual void d163();
    virtual void d164();
    virtual void d165();
    virtual void d166();
    virtual void d167();
    virtual void d168();
    virtual void d169();
    virtual void d170();
    virtual void d171();
    virtual void d172();
    virtual void d173();
    virtual void d174();
    virtual void d175();
    virtual void d176();
    virtual void d177();
    virtual void d178();
    virtual void d179();
    virtual void d180();
    virtual void d181();
    virtual void d182();
    virtual void d183();
    virtual void d184();
    virtual void d185();
    virtual void d186();
    virtual void d187();
    virtual void d188();
    virtual void d189();
    virtual void d190();
    virtual void d191();
    virtual void d192();
    virtual void d193();
    virtual void d194();
    virtual void d195();
    virtual void d196();
    virtual unsigned int vf(bool v);
    void Sub_00EABA80(FFrame_00EABA80& Stack, unsigned int* Result);
};
void Target_00EABA80::Sub_00EABA80(FFrame_00EABA80& Stack, unsigned int* Result) {
    bool v = false;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00EABB80 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00EABB80 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00EABB80 {
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual void d52();
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void d59();
    virtual void d60();
    virtual void d61();
    virtual void d62();
    virtual void d63();
    virtual void d64();
    virtual void d65();
    virtual void d66();
    virtual void d67();
    virtual void d68();
    virtual void d69();
    virtual void d70();
    virtual void d71();
    virtual void d72();
    virtual void d73();
    virtual void d74();
    virtual void d75();
    virtual void d76();
    virtual void d77();
    virtual void d78();
    virtual void d79();
    virtual void d80();
    virtual void d81();
    virtual void d82();
    virtual void d83();
    virtual void d84();
    virtual void d85();
    virtual void d86();
    virtual void d87();
    virtual void d88();
    virtual void d89();
    virtual void d90();
    virtual void d91();
    virtual void d92();
    virtual void d93();
    virtual void d94();
    virtual void d95();
    virtual void d96();
    virtual void d97();
    virtual void d98();
    virtual void d99();
    virtual void d100();
    virtual void d101();
    virtual void d102();
    virtual void d103();
    virtual void d104();
    virtual void d105();
    virtual void d106();
    virtual void d107();
    virtual void d108();
    virtual void d109();
    virtual void d110();
    virtual void d111();
    virtual void d112();
    virtual void d113();
    virtual void d114();
    virtual void d115();
    virtual void d116();
    virtual void d117();
    virtual void d118();
    virtual void d119();
    virtual void d120();
    virtual void d121();
    virtual void d122();
    virtual void d123();
    virtual void d124();
    virtual void d125();
    virtual void d126();
    virtual void d127();
    virtual void d128();
    virtual void d129();
    virtual void d130();
    virtual void d131();
    virtual void d132();
    virtual void d133();
    virtual void d134();
    virtual void d135();
    virtual void d136();
    virtual void d137();
    virtual void d138();
    virtual void d139();
    virtual void d140();
    virtual void d141();
    virtual void d142();
    virtual void d143();
    virtual void d144();
    virtual void d145();
    virtual void d146();
    virtual void d147();
    virtual void d148();
    virtual void d149();
    virtual void d150();
    virtual void d151();
    virtual void d152();
    virtual void d153();
    virtual void d154();
    virtual void d155();
    virtual void d156();
    virtual void d157();
    virtual void d158();
    virtual void d159();
    virtual void d160();
    virtual void d161();
    virtual void d162();
    virtual void d163();
    virtual void d164();
    virtual void d165();
    virtual void d166();
    virtual void d167();
    virtual void d168();
    virtual void d169();
    virtual void d170();
    virtual void d171();
    virtual void d172();
    virtual void d173();
    virtual void d174();
    virtual void d175();
    virtual void d176();
    virtual void d177();
    virtual void d178();
    virtual void d179();
    virtual void d180();
    virtual void d181();
    virtual void d182();
    virtual void d183();
    virtual void d184();
    virtual void d185();
    virtual void d186();
    virtual void d187();
    virtual void d188();
    virtual void d189();
    virtual void d190();
    virtual void d191();
    virtual void d192();
    virtual void d193();
    virtual void d194();
    virtual void d195();
    virtual void d196();
    virtual void d197();
    virtual void d198();
    virtual unsigned int vf(bool v);
    void Sub_00EABB80(FFrame_00EABB80& Stack, unsigned int* Result);
};
void Target_00EABB80::Sub_00EABB80(FFrame_00EABB80& Stack, unsigned int* Result) {
    bool v = false;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00EABD80 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00EABD80 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00EABD80 { void Sub_00EABD80(FFrame_00EABD80& Stack, unsigned int* Result); };
void Target_00EABD80::Sub_00EABD80(FFrame_00EABD80& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x32c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00EABDC0 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00EABDC0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00EABDC0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111(); virtual void d112();
    virtual void d113(); virtual void d114(); virtual void d115(); virtual void d116(); virtual void d117(); virtual void d118(); virtual void d119(); virtual void d120(); virtual void d121(); virtual void d122(); virtual void d123(); virtual void d124(); virtual void d125(); virtual void d126(); virtual void d127(); virtual void d128();
    virtual void d129(); virtual void d130(); virtual void d131(); virtual void d132(); virtual void d133(); virtual void d134(); virtual void d135(); virtual void d136(); virtual void d137(); virtual void d138(); virtual void d139(); virtual void d140(); virtual void d141(); virtual void d142(); virtual void d143(); virtual void d144();
    virtual void d145(); virtual void d146(); virtual void d147(); virtual void d148(); virtual void d149(); virtual void d150(); virtual void d151(); virtual void d152(); virtual void d153(); virtual void d154(); virtual void d155(); virtual void d156(); virtual void d157(); virtual void d158(); virtual void d159(); virtual void d160();
    virtual void d161(); virtual void d162(); virtual void d163(); virtual void d164(); virtual void d165(); virtual void d166(); virtual void d167(); virtual void d168(); virtual void d169(); virtual void d170(); virtual void d171(); virtual void d172(); virtual void d173(); virtual void d174(); virtual void d175(); virtual void d176();
    virtual void d177(); virtual void d178(); virtual void d179(); virtual void d180(); virtual void d181(); virtual void d182(); virtual void d183(); virtual void d184(); virtual void d185(); virtual void d186(); virtual void d187(); virtual void d188(); virtual void d189(); virtual void d190(); virtual void d191(); virtual void d192();
    virtual void d193(); virtual void d194(); virtual void d195(); virtual void d196(); virtual void d197(); virtual void d198(); virtual void d199(); virtual void d200(); virtual void d201(); virtual void d202(); virtual void d203(); virtual void d204(); virtual void d205(); virtual void d206(); virtual void d207(); virtual void d208();
    virtual void d209(); virtual void d210(); virtual void d211();

    virtual unsigned int vf(unsigned int v);
    void Sub_00EABDC0(FFrame_00EABDC0& Stack, unsigned int* Result);
};
void Target_00EABDC0::Sub_00EABDC0(FFrame_00EABDC0& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00EABFA0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00EABFA0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00EABFA0 {
    void Sub_00EABFA0(FFrame_00EABFA0& Stack, void* Result);
};

void Target_00EABFA0::Sub_00EABFA0(FFrame_00EABFA0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x378 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00EAC050 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00EAC050() { return 24928372; }

// ----------------------------------------------------------------------------
// Address: 0x00EAC0B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01188c20(...);
extern int __cdecl Sub_011609f0(...);
int __cdecl Sub_00EAC0B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace480);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01188c20(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_011609f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00EAC0E0 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
extern int __cdecl Sub_004ce670(...);
void __stdcall Sub_00EAC0E0(int arg1) {
    unsigned long v1 = *reinterpret_cast<unsigned long*>(0x19b8008);
    if (v1) {
        Sub_00486610(v1, reinterpret_cast<const void*>(0x17c6118));
    }
    Sub_004ce670(0);
}

// ----------------------------------------------------------------------------
// Address: 0x00EAC1D0 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01052450();

struct _T00EAC1D0 { void __thiscall Sub_01052450(int a); };
struct _H00EAC1D0 { void __thiscall Sub_00EAC1D0(int a); };
void __thiscall _H00EAC1D0::Sub_00EAC1D0(int a) {
    BYTE* p = *reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(this) + 0xe0);
    if (p) reinterpret_cast<_T00EAC1D0*>(p)->Sub_01052450(a);
}

// ----------------------------------------------------------------------------
// Address: 0x00EAC220 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f167d0(...);
DWORD __cdecl Sub_00eac220() {
    DWORD result = Sub_00f167d0(0x17c6174);
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00EAC240 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f167d0(...);
int __cdecl Sub_00EAC240() {
    int result = Sub_00f167d0("community");
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00EAC260 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f167d0(...);
int __cdecl Sub_00EAC260() {
    int result = Sub_00f167d0("friends");
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00EAC280 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f167d0(...);
int __cdecl Sub_00EAC280() {
    int result = Sub_00f167d0("invitations");
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00EAC2A0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f167d0(...);
int __cdecl Sub_00EAC2A0() {
    int result = Sub_00f167d0("playersearch");
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00EAC2C0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f167d0(...);
int __cdecl Sub_00EAC2C0() {
    int result = Sub_00f167d0("identity");
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00EAC2F0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f167d0(...);
int __cdecl Sub_00EAC2F0() {
    int result = Sub_00f167d0("setdisplayname");
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00EAC310 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f167d0(...);
int __cdecl Sub_00EAC310() {
    int result = Sub_00f167d0("friendsync");
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00EAC330 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f167d0(...);
int __cdecl Sub_00EAC330() {
    int result = Sub_00f167d0("recentlymet");
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00EAC350 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f167d0(...);
int __cdecl Sub_00EAC350() {
    int result = Sub_00f167d0("blocked");
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00EAC430 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f167d0(...);
int __cdecl Sub_00EAC430() {
    int result = Sub_00f167d0("welcome");
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00EAC450 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual int v28(unsigned int a);
};
struct Global { int __thiscall fn(); };
struct S {
    char pad[0xe0];
    Sub* fe0;
    char pad2[0x148 - 0xe4];
    int f148;
    int __thiscall Target(unsigned char a);
};
int __thiscall S::Target(unsigned char a) {
    if (a != f148) return 0;
    if ((fe0 && fe0->v28(a)) || ((Global*)0x1ac89d0)->fn()) return 1;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00EAC530 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00EAC530 { virtual void v0(); virtual void v1(int); virtual void v2(int); };
struct Sub_00EAC530 {
    char p1[0xe0]; V_00EAC530* mE0;
    char p2[0x64]; unsigned int m148;
    char p3[0x148]; unsigned int m294;
    void __thiscall f(unsigned char a);
};
void __thiscall Sub_00EAC530::f(unsigned char a) {
    if (a == m148) {
        m294 |= 2;
        if (mE0) mE0->v1(a);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00EAC560 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct C {
    unsigned char pad0[0xe0]; void* f0e0;
    unsigned char pad1[0x148 - 0xe4]; unsigned int f148;
    unsigned char pad2[0x294 - 0x14c]; unsigned int f294;
};
int __fastcall Sub_00EAC560(C* self, void* _edx, unsigned char a1) {
    unsigned int v = a1;
    if (v == self->f148) {
        self->f294 &= 0xfffffffd;
        void* p = self->f0e0;
        if (p) {
            return (*reinterpret_cast<int(__thiscall***)(void*, unsigned int)>(p))[8 / 4](p, v);
        }
    }
    return v;
}

// ----------------------------------------------------------------------------
// Address: 0x00EAC5E0 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S { char pad[0xe0]; void* p; char pad2[0x8]; unsigned char flags; char pad3[0x294 - 0xed]; unsigned int f294; };
int __fastcall Sub_00EAC5E0(void* this_ptr, void* _edx, unsigned char a1) {
    S* s = reinterpret_cast<S*>(this_ptr);
    int result = 0x80004005;
    if ((s->flags & 1) != 0 && s->p != 0) {
        result = (*reinterpret_cast<int(__thiscall***)(void*, int)>(s->p))[0x48 / 4](s->p, a1);
        s->f294 &= ~4u;
    }
    return result == 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00EACB50 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f0e4a0();
extern int __cdecl Sub_00f167d0();

void __cdecl Sub_00f0e4a0(int); void __cdecl Sub_00f167d0(int); int __stdcall Sub_00eacb50(int a, int b, int c, int d) { Sub_00f0e4a0(b); Sub_00f167d0(0x17c61d8); return 1; }

// ----------------------------------------------------------------------------
// Address: 0x00EACB80 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V {
    void* pad[0x18];
    void (__thiscall *vf60)(void*, int, int);
};
int __stdcall Target(int a1, int a2, int a3) {
    V** obj = *(V***)0x1ac89e8;
    if (obj) {
        int x = a3;
        if (!x) x = *(int*)0x1ac8a0c;
        (*obj)->vf60(obj, x, 0);
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00EACC80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ED7330();

struct Helper_00ED7330 { void __thiscall Sub_00ED7330(int a, int b, int c); };
struct Arg_00EACC80 { char pad[0x114]; Helper_00ED7330* m114; };
struct Sub_00EACC80 {
    char p1[0x14]; int m14;
    char p2[0x08]; int m20; int m24;
    int __thiscall f(Arg_00EACC80* a);
};
int __thiscall Sub_00EACC80::f(Arg_00EACC80* a) {
    a->m114->Sub_00ED7330(m20, m24, m14);
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00EACCB0 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Arg_EAC { unsigned char p0[0x10]; int f10; };
struct Obj_EAC {
    unsigned char p0[0x14];
    int f14;
    unsigned char p18[0x164];
    unsigned char f17C;
    __declspec(noinline) void __thiscall Sub_00EACCB0(const Arg_EAC* a, int u1);
};
__declspec(noinline) void __thiscall Obj_EAC::Sub_00EACCB0(const Arg_EAC* a, int u1) {
    if (f17C) {
        f14 = 0x80004005;
        if (a->f10 == 1) f14 = 0;
    }
    f17C = 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00EACD80 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00EACD80 { virtual unsigned char v0(int); virtual unsigned char v1(int); virtual unsigned char v2(int); virtual unsigned char v3(int); virtual unsigned char v4(int); virtual unsigned char v5(int); virtual unsigned char v6(int); };
int __stdcall Sub_00EACD80(int a) {
    V_00EACD80* p = *(V_00EACD80**)0x01AC89F4;
    if (p) return p->v6(a);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00EAD960 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_00EAD960 {
    char pad[0x20];
    int m20;
    int __thiscall f(int* a);
};
int __thiscall Sub_00EAD960::f(int* a) {
    if (!m20) {
        *a = 0;
        return 0;
    }
    *a = 0;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00EAD9F0 | Size: 5 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00EAD9F0(int a0, int a1, int a2, int a3, int a4, int a5, int a6) { return 0; }

// ----------------------------------------------------------------------------
// Address: 0x00EADA00 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01399314();
extern int __cdecl Sub_0139931a();

void __stdcall Sub_01399314(int); void __stdcall Sub_0139931a(int); int __stdcall Sub_00eada00(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10) { Sub_01399314(a7); Sub_0139931a(a8); return 0; }

// ----------------------------------------------------------------------------
// Address: 0x00EADA20 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01399314();

void __stdcall Sub_01399314(int); int __stdcall Sub_00eada20(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9) { Sub_01399314(a7); return 0; }

// ----------------------------------------------------------------------------
// Address: 0x00EADA40 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int pad[4]; int m10, m14, m18; int (__thiscall *m1c)(int, int, int); int __thiscall Sub_00eada40(int a); }; int __thiscall _H::Sub_00eada40(int a) { m10 = 0; m14 = 0; return m1c(m18, a, 0); }

// ----------------------------------------------------------------------------
// Address: 0x00EADAA0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00EADAA0() { return 8; }

// ----------------------------------------------------------------------------
// Address: 0x00EADAB0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01188c20(...);
extern int __cdecl Sub_011609f0(...);
extern int DAT_01ace480;

int __cdecl Sub_00EADAB0(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ace480 == 0) {
            DAT_01ace480 = Sub_01188c20(L"WillowGame");
            Sub_011609f0();
            if (DAT_01ace480 == 0) {
                local_10 = param_1;
                goto LABEL_1;
            }
        }
        local_4 = *(int *)(param_1 + 0x34);
        if (local_4 == 0) {
            local_10 = 0;
            goto LABEL_1;
        }
        local_8 = local_4;
        while (local_8 != 0) {
            if (local_8 == DAT_01ace480) {
                local_10 = param_1;
                goto LABEL_1;
            }
            local_8 = *(int *)(local_8 + 0x48);
        }
        local_10 = 0;
    LABEL_1:
        return local_10;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00EADB10 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ed5850(...);
extern int __cdecl Sub_00ecd180(...);
extern int DAT_01ac8fb8;

int __cdecl Sub_00EADB10(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ac8fb8 == 0) {
            DAT_01ac8fb8 = Sub_00ed5850(L"OnlineSubsystemSteamworks");
            Sub_00ecd180();
            if (DAT_01ac8fb8 == 0) {
                local_10 = param_1;
                goto LABEL_1;
            }
        }
        local_4 = *(int *)(param_1 + 0x34);
        if (local_4 == 0) {
            local_10 = 0;
            goto LABEL_1;
        }
        local_8 = local_4;
        while (local_8 != 0) {
            if (local_8 == DAT_01ac8fb8) {
                local_10 = param_1;
                goto LABEL_1;
            }
            local_8 = *(int *)(local_8 + 0x48);
        }
        local_10 = 0;
    LABEL_1:
        return local_10;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00EADB70 | Size: 61 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00DA10C0();
extern int __cdecl Sub_00EADB10();
extern int __cdecl Sub_00ED1C20();

struct P { int a, b; };
struct H { void __thiscall Sub_00ED1C20(int a1); };
void __cdecl Sub_00DA10C0(P* p);
H* __cdecl Sub_00EADB10(int a);
void __stdcall Target(int a1) {
    P p;
    Sub_00DA10C0(&p);
    if (p.a && p.b) {
        H* q = Sub_00EADB10(p.a);
        if (q) q->Sub_00ED1C20(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00EAE1B0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00EAE1B0() { return 24; }

// ----------------------------------------------------------------------------
// Address: 0x00EAE1C0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00EAE1C0() { return 264; }

// ----------------------------------------------------------------------------
// Address: 0x00EB2FC0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00EB2FC0(int a0, int a1, DWORD* a2) {
    *a2 = 0;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00EB3040 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00EB3040(DWORD a, DWORD* b) { *b = a; return 1; }

// ----------------------------------------------------------------------------
// Address: 0x00EB3F80 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg1);

int __fastcall Sub_00EB3F80(void* this_ptr, void* _edx, void* a1) {
    volatile int local_4 = 0;
    void* esi = a1;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x17C6EE0));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00EBACA0 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01029150();

struct Helper_01029150 { void __thiscall Sub_01029150(void* p); };
struct Arg_00EBACA0 { int m0; int m4; int m8; };
struct Sub_00EBACA0 {
    int m0;
    int m4;
    char pad[0x10];
    Helper_01029150 m18;
    void __thiscall f(int a, Arg_00EBACA0* b);
};
void __thiscall Sub_00EBACA0::f(int a, Arg_00EBACA0* b) {
    m4 = b->m8;
    m18.Sub_01029150(&b->m4);
    *(int*)((char*)this - 4) = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00EBB710 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00EBB6B0(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00EBB710(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00EBB6B0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x198);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00EBC210 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d5f910();

int __cdecl Sub_00d5f910(int, int); int __cdecl Sub_00ebc210(int a) { return Sub_00d5f910(0xebc100, a); }

// ----------------------------------------------------------------------------
// Address: 0x00EBDB50 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_00EBDB50(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x17c73e0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00EBDF10 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_00EBDF10 {
    char p1[0xc]; float mC;
    char p2[4]; unsigned int m14;
    int m18; int m1C;
    void __thiscall f(float a);
};
void __thiscall Sub_00EBDF10::f(float a) {
    mC += a;
    if (m1C < 1) m14 = m1C ? 0x80004005 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00EC13B0 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ec0ef0();

struct _S { void __thiscall Sub_00ec0ef0(int, int); }; struct _H { int pad[5]; int m14, m18, m1c; int __thiscall Sub_00ec13b0(_S* s); }; int __thiscall _H::Sub_00ec13b0(_S* s) { s->Sub_00ec0ef0(m1c, m14); return 1; }

// ----------------------------------------------------------------------------
// Address: 0x00EC2120 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00EBD6C0(...);

static FORCEINLINE UINT appCountLeadingZeros_415540(UINT Value) {
    if (Value == 0) {
        return 32;
    }
    DWORD Log2;
    _BitScanReverse(&Log2, Value);
    return 31 - Log2;
}

static FORCEINLINE UINT appCeilLog2_415540(UINT Arg) {
    INT Bitmask = ((INT)(appCountLeadingZeros_415540(Arg) << 26)) >> 31;
    return (32 - appCountLeadingZeros_415540(Arg - 1)) & (~Bitmask);
}

static FORCEINLINE UINT appRoundUpToPowerOfTwo_415540(UINT Arg) {
    return 1 << appCeilLog2_415540(Arg);
}

struct Target_415540 {
    unsigned char pad[0x38];
    INT HashSize;
    void Sub_00EBD6C0();
    UBOOL Sub_00EC2120(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_00EC2120(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_00EBD6C0();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x00EC21C0 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00EBD880(...);

static FORCEINLINE UINT appCountLeadingZeros_415540(UINT Value) {
    if (Value == 0) {
        return 32;
    }
    DWORD Log2;
    _BitScanReverse(&Log2, Value);
    return 31 - Log2;
}

static FORCEINLINE UINT appCeilLog2_415540(UINT Arg) {
    INT Bitmask = ((INT)(appCountLeadingZeros_415540(Arg) << 26)) >> 31;
    return (32 - appCountLeadingZeros_415540(Arg - 1)) & (~Bitmask);
}

static FORCEINLINE UINT appRoundUpToPowerOfTwo_415540(UINT Arg) {
    return 1 << appCeilLog2_415540(Arg);
}

struct Target_415540 {
    unsigned char pad[0x38];
    INT HashSize;
    void Sub_00EBD880();
    UBOOL Sub_00EC21C0(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_00EC21C0(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_00EBD880();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x00EC4C40 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_ec4b50(...);

struct Dispatcher_00EC4C40 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00EC4C40 {
    void Sub_ec4b50();
    void* Sub_00EC4C40(unsigned char flags);
};
void* Target_00EC4C40::Sub_00EC4C40(unsigned char flags) {
    Sub_ec4b50();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00EC4C40*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00EC9450 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00EC93E0(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00EC9450(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00EC93E0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0x1EC);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00ECA560 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00eca500(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00ECA560(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00eca500(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x5070);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00ECACF0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00EC9320(void* this_ptr);
}

void __cdecl Sub_00ECACF0(void* a1) {
    if (a1 != 0) {
        Sub_00EC9320(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00ECAD10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00ecabc0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00ECAD10(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00ecabc0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xe0);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00ECADA0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct H00d28ee0 { void __thiscall Fn_00d28ee0(); };
void __cdecl Sub_00ECADA0(void* a1) {
    if (a1 != 0) {
        char* s = reinterpret_cast<char*>(a1);
        reinterpret_cast<H00d28ee0*>(a1)->Fn_00d28ee0();
        __m128i z = _mm_setzero_si128();
        _mm_storel_epi64(reinterpret_cast<__m128i*>(reinterpret_cast<BYTE*>(s) + 0x5050), z);
        _mm_storel_epi64(reinterpret_cast<__m128i*>(reinterpret_cast<BYTE*>(s) + 0x5058), z);
        *reinterpret_cast<unsigned short*>(reinterpret_cast<BYTE*>(s) + 0x5050) = 2;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x5060) = 0;
        *reinterpret_cast<unsigned int*>(s) = 0x17c83e0;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x3c) = 0x17c83d8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00ECB3A0 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ecb160();

struct _S { void __thiscall Sub_00ecb160(int, int); }; void __cdecl Sub_00ecb3a0(int a, int b, _S* s) { if (s) s->Sub_00ecb160(a, b); }

// ----------------------------------------------------------------------------
// Address: 0x00ECC490 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00ECC490(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17c8730;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00ECCF80 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl GMalloc_Init();
extern void*** g_GMalloc;

struct Target_00B80AE0 {
    void* vtbl;
    Target_00B80AE0* Init_004050f0(char flags);
};

Target_00B80AE0* Target_00B80AE0::Init_004050f0(char flags) {
    this->vtbl = &g_GMalloc;
    if (flags & 1) {
        if (!g_GMalloc) GMalloc_Init();
        typedef void (__thiscall *tFree_00B80AE0)(void*, void*);
        ((tFree_00B80AE0)(*g_GMalloc)[3])(g_GMalloc, this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00ECD0C0 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e3e230();

struct _H00ECD0C0 { void __thiscall Sub_00e3e230(float); void __thiscall Sub_00ecd0c0(float a); };
void __thiscall _H00ECD0C0::Sub_00ecd0c0(float a) { Sub_00e3e230(a); }

// ----------------------------------------------------------------------------
// Address: 0x00ECD180 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac57dc;
extern void* g_Dword_1ac8fb8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_e19d00(...);
extern int __cdecl Sub_e12610(...);
extern int __cdecl Sub_453830(...);
void Sub_00ECD180() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac57dc) {
        g_Dword_1ac57dc = reinterpret_cast<void*>(Sub_e19d00(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_e12610();
    }
    Sub_453830(g_Dword_1ac57dc, g_Dword_1ac8fb8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00ECD1E0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00e19d00(...);
extern int __cdecl Sub_00e12610(...);
int __fastcall Sub_00ECD1E0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac57dc) == 0) {
        int res = Sub_00e19d00(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *reinterpret_cast<DWORD*>(0x1ac57dc) = res;
        Sub_00e12610();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac57dc);
}

// ----------------------------------------------------------------------------
// Address: 0x00ECD220 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __stdcall Sub_00ECD220(int a1, int a2) {
    *reinterpret_cast<int*>(0x1ac8fc0) = a1;
    *reinterpret_cast<int*>(0x1ac8fb0) = a2;
}

// ----------------------------------------------------------------------------
// Address: 0x00ECD240 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00ECD240 { int val; void Sub_00ECD240(); }; void T_00ECD240::Sub_00ECD240() { val = 24939456; }

// ----------------------------------------------------------------------------
// Address: 0x00ECD2E0 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01306920();

struct _H { virtual void v0(); virtual void v1(int); int __thiscall Sub_01306920(int); int __thiscall Sub_00ecd2e0(int a); }; int __thiscall _H::Sub_00ecd2e0(int a) { v1(a); return Sub_01306920(a); }

// ----------------------------------------------------------------------------
// Address: 0x00ECD300 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01306920();

struct _H { virtual void v0(); virtual void v1(); virtual void v2(int); int __thiscall Sub_01306920(int); int __thiscall Sub_00ecd300(int a); }; int __thiscall _H::Sub_00ecd300(int a) { v2(a); return Sub_01306920(a); }

// ----------------------------------------------------------------------------
// Address: 0x00ECD350 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual unsigned int v12(); int __thiscall Sub_00ecd350(int bit); }; int __thiscall _H::Sub_00ecd350(int bit) { return (v12() & (1u << bit)) != 0; }

// ----------------------------------------------------------------------------
// Address: 0x00ECD370 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int pad[4]; int m10, m14, m18, m1c; int (__thiscall *m20)(int, int, int); int m24; int __thiscall Sub_00ecd370(int a); }; int __thiscall _H::Sub_00ecd370(int a) { m10 = 0; m14 = 0; return m20(m18 + m24, a, 0); }

// ----------------------------------------------------------------------------
// Address: 0x00ECD740 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00ECD740(void* this_ptr, void* _edx) {
    void** field_8 = *reinterpret_cast<void***>((BYTE*)this_ptr + 0x8);
    if (field_8) {
        void** vtbl = *reinterpret_cast<void***>(field_8);
        reinterpret_cast<void(__thiscall*)(void*, int)>(vtbl[0])(field_8, 1);
    }
    *reinterpret_cast<void**>((BYTE*)this_ptr + 0x8) = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00ECDB00 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0058C090();

struct C { char pad[0x84]; unsigned int f84; };
struct R { char pad[0xc]; C* fc; };
struct H { R* __thiscall Sub_0058C090(int a1, int a2); };
struct S {
    char pad[0x3c];
    H* f3c;
    int __thiscall Target(int a1, int a2);
};
int __thiscall S::Target(int a1, int a2) {
    R* r = f3c->Sub_0058C090(a1, a2);
    if (r && r->fc) {
        unsigned int fl = r->fc->f84;
        if (!(fl & 2) && (fl & 4))
            return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00ECE2F0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_ecda80(...);

struct Dispatcher_00ECE2F0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00ECE2F0 {
    void Sub_ecda80();
    void* Sub_00ECE2F0(unsigned char flags);
};
void* Target_00ECE2F0::Sub_00ECE2F0(unsigned char flags) {
    Sub_ecda80();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00ECE2F0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00ED2650 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_ed7d90(...);

struct Dispatcher_00ED2650 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00ED2650 {
    void Sub_ed7d90();
    void* Sub_00ED2650(unsigned char flags);
};
void* Target_00ED2650::Sub_00ED2650(unsigned char flags) {
    Sub_ed7d90();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00ED2650*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

