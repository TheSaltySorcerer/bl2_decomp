// Auto-exported verified 100% MSVC 2010 matches for Slice_82 (345 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x0127B1C0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127B1C0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0127B1C0 { void Sub_0127B1C0(FFrame_0127B1C0& Stack, unsigned int* Result); };
void Target_0127B1C0::Sub_0127B1C0(FFrame_0127B1C0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x5cc / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127B2D0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127B2D0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127B2D0 {
    INT Impl_0127B2D0();
    void Sub_0127B2D0(FFrame_0127B2D0& Stack, void* Result);
};

void Target_0127B2D0::Sub_0127B2D0(FFrame_0127B2D0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_0127B2D0::Impl_0127B2D0();
}

void __fastcall Sub_0127B2D0(void* this_ptr, void* _edx) {
    FFrame_0127B2D0* Stack = reinterpret_cast<FFrame_0127B2D0*>(this_ptr);
    Target_0127B2D0* Target = reinterpret_cast<Target_0127B2D0*>(Stack);
    
    ++Stack->Code;
    if (*Stack->Code == 0x41) {
        Stack->Step(Stack->Object, 0);
    }
    *(INT*)_edx = Target->Impl_0127B2D0();
}

// ----------------------------------------------------------------------------
// Address: 0x0127B300 | Size: 87 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_10d0e20(...);

struct FFrame_0127B300 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0127B300 {
    void Sub_0127B300(FFrame_0127B300& Stack, unsigned int* Result);
    void Sub_10d0e20(unsigned int v);
};
void Target_0127B300::Sub_0127B300(FFrame_0127B300& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_10d0e20(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0127B360 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127B360 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127B360 {
    INT Impl_0127B360();
    void Sub_0127B360(FFrame_0127B360& Stack, void* Result);
};

void Target_0127B360::Sub_0127B360(FFrame_0127B360& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_0127B360::Impl_0127B360();
}

void __fastcall Sub_0127B360(void* this_ptr, void* _edx) {
    FFrame_0127B360* Stack = reinterpret_cast<FFrame_0127B360*>(this_ptr);
    Target_0127B360* Target = reinterpret_cast<Target_0127B360*>(Stack);
    
    ++Stack->Code;
    if (*Stack->Code == 0x41) {
        Stack->Step(Stack->Object, 0);
    }
    *(INT*)_edx = Target->Impl_0127B360();
}

// ----------------------------------------------------------------------------
// Address: 0x0127B390 | Size: 87 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_10d0e40(...);

struct FFrame_0127B390 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0127B390 {
    void Sub_0127B390(FFrame_0127B390& Stack, unsigned int* Result);
    void Sub_10d0e40(unsigned int v);
};
void Target_0127B390::Sub_0127B390(FFrame_0127B390& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_10d0e40(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0127B450 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127B450 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127B450 {
    void Sub_0127B450(FFrame_0127B450& Stack, void* Result);
};

void Target_0127B450::Sub_0127B450(FFrame_0127B450& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x5e4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127B480 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127B480 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127B480 {
    void Sub_0127B480(FFrame_0127B480& Stack, void* Result);
};

void Target_0127B480::Sub_0127B480(FFrame_0127B480& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x5e8 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127B4B0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127B4B0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0127B4B0 {
    unsigned char pad[1900];
    void Sub_0127B4B0(FFrame_0127B4B0& Stack, unsigned int* Result);
};
void Target_0127B4B0::Sub_0127B4B0(FFrame_0127B4B0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x76c))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x76c);
}

// ----------------------------------------------------------------------------
// Address: 0x0127B4F0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127B4F0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0127B4F0 {
    unsigned char pad[1900];
    void Sub_0127B4F0(FFrame_0127B4F0& Stack, unsigned int* Result);
};
void Target_0127B4F0::Sub_0127B4F0(FFrame_0127B4F0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x76c))[0xc / 4](reinterpret_cast<unsigned char*>(this) + 0x76c);
}

// ----------------------------------------------------------------------------
// Address: 0x0127B530 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127B530 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0127B530 {
    unsigned char pad[1900];
    void Sub_0127B530(FFrame_0127B530& Stack, unsigned int* Result);
};
void Target_0127B530::Sub_0127B530(FFrame_0127B530& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x76c))[0x10 / 4](reinterpret_cast<unsigned char*>(this) + 0x76c);
}

// ----------------------------------------------------------------------------
// Address: 0x0127B570 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127B570 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0127B570 {
    unsigned char pad[1896];
    void Sub_0127B570(FFrame_0127B570& Stack, unsigned int* Result);
};
void Target_0127B570::Sub_0127B570(FFrame_0127B570& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x768))[0xc / 4](reinterpret_cast<unsigned char*>(this) + 0x768);
}

// ----------------------------------------------------------------------------
// Address: 0x0127B5B0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec3_0127B5B0 { float x; float y; float z; Vec3_0127B5B0() {} };
struct FFrame_0127B5B0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_0127B5B0 {
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual Vec3_0127B5B0 Get();
};
struct Target_0127B5B0 { unsigned char pad[0x768]; Holder_0127B5B0 holder; void Sub_0127B5B0(FFrame_0127B5B0& Stack, Vec3_0127B5B0* Result); };
void Target_0127B5B0::Sub_0127B5B0(FFrame_0127B5B0& Stack, Vec3_0127B5B0* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Vec3_0127B5B0& r = (Vec3_0127B5B0&)holder.Get();
    Result->x = r.x;
    Result->y = r.y;
    Result->z = r.z;
}

// ----------------------------------------------------------------------------
// Address: 0x0127B610 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127B360 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127B360 {
    INT Impl_0127B360();
    void Sub_0127B360(FFrame_0127B360& Stack, void* Result);
};

void Target_0127B360::Sub_0127B360(FFrame_0127B360& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_0127B360::Impl_0127B360();
}

void __fastcall Sub_0127B610(void* this_ptr, void* _edx) {
    FFrame_0127B360* Stack = reinterpret_cast<FFrame_0127B360*>(this_ptr);
    Target_0127B360* Target = reinterpret_cast<Target_0127B360*>(Stack);
    
    ++Stack->Code;
    if (*Stack->Code == 0x41) {
        Stack->Step(Stack->Object, 0);
    }
    *(INT*)_edx = Target->Impl_0127B360();
}

// ----------------------------------------------------------------------------
// Address: 0x0127B780 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010d78f0(...);
extern int __cdecl Sub_010d3660(...);
int __cdecl Sub_0127B780() {
    int dwValue = *reinterpret_cast<int*>(0x1acdc74);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_010d78f0(L"WillowGame");
    *reinterpret_cast<int*>(0x1acdc74) = dwResult;
    Sub_010d3660();
    return *reinterpret_cast<int*>(0x1acdc74);
}

// ----------------------------------------------------------------------------
// Address: 0x0127B870 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127B870 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0127B870 { void Sub_0127B870(FFrame_0127B870& Stack, unsigned int* Result); };
void Target_0127B870::Sub_0127B870(FFrame_0127B870& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x1d8 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127B8B0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127B8B0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127B8B0 {
    void Sub_0127B8B0(FFrame_0127B8B0& Stack, void* Result);
};

void Target_0127B8B0::Sub_0127B8B0(FFrame_0127B8B0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x1e0 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127B8E0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127B8E0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127B8E0 {
    void Sub_0127B8E0(FFrame_0127B8E0& Stack, void* Result);
};

void Target_0127B8E0::Sub_0127B8E0(FFrame_0127B8E0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x1e4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127B910 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127B910 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127B910 {
    void Sub_0127B910(FFrame_0127B910& Stack, void* Result);
};

void Target_0127B910::Sub_0127B910(FFrame_0127B910& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x1e8 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127B940 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127B940 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0127B940 { void Sub_0127B940(FFrame_0127B940& Stack, unsigned int* Result); };
void Target_0127B940::Sub_0127B940(FFrame_0127B940& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x1f0 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127B980 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127B980 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127B980 {
    void Sub_0127B980(FFrame_0127B980& Stack, void* Result);
};

void Target_0127B980::Sub_0127B980(FFrame_0127B980& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x1f4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127B9B0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127B9B0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0127B9B0 { void Sub_0127B9B0(FFrame_0127B9B0& Stack, unsigned int* Result); };
void Target_0127B9B0::Sub_0127B9B0(FFrame_0127B9B0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x1fc / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127BAF0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127BAF0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127BAF0 {
    void Sub_0127BAF0(FFrame_0127BAF0& Stack, void* Result);
};

void Target_0127BAF0::Sub_0127BAF0(FFrame_0127BAF0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x210 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127BB20 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127BB20 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0127BB20 { void Sub_0127BB20(FFrame_0127BB20& Stack, unsigned int* Result); };
void Target_0127BB20::Sub_0127BB20(FFrame_0127BB20& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x214 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127BB60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00facec0(...);
extern int __cdecl Sub_00f8e650(...);
int __cdecl Sub_0127BB60() {
    int dwValue = *reinterpret_cast<int*>(0x1acc6cc);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00facec0(L"WillowGame");
    *reinterpret_cast<int*>(0x1acc6cc) = dwResult;
    Sub_00f8e650();
    return *reinterpret_cast<int*>(0x1acc6cc);
}

// ----------------------------------------------------------------------------
// Address: 0x0127BB90 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127BB90 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127BB90 {
    void Sub_0127BB90(FFrame_0127BB90& Stack, void* Result);
};

void Target_0127BB90::Sub_0127BB90(FFrame_0127BB90& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x828 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127BBC0 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127BBC0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_0127BBC0 { int x; int y; };
struct Target_0127BBC0 {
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
    virtual void d209(); virtual void d210(); virtual void d211(); virtual void d212(); virtual void d213(); virtual void d214(); virtual void d215(); virtual void d216(); virtual void d217(); virtual void d218(); virtual void d219(); virtual void d220(); virtual void d221(); virtual void d222(); virtual void d223(); virtual void d224();
    virtual void d225(); virtual void d226(); virtual void d227(); virtual void d228(); virtual void d229(); virtual void d230(); virtual void d231(); virtual void d232(); virtual void d233(); virtual void d234(); virtual void d235(); virtual void d236(); virtual void d237(); virtual void d238(); virtual void d239(); virtual void d240();
    virtual void d241(); virtual void d242(); virtual void d243(); virtual void d244(); virtual void d245(); virtual void d246(); virtual void d247(); virtual void d248(); virtual void d249(); virtual void d250(); virtual void d251(); virtual void d252(); virtual void d253(); virtual void d254(); virtual void d255(); virtual void d256();
    virtual void d257(); virtual void d258(); virtual void d259(); virtual void d260(); virtual void d261(); virtual void d262(); virtual void d263(); virtual void d264(); virtual void d265(); virtual void d266(); virtual void d267(); virtual void d268(); virtual void d269(); virtual void d270(); virtual void d271(); virtual void d272();
    virtual void d273(); virtual void d274(); virtual void d275(); virtual void d276(); virtual void d277(); virtual void d278(); virtual void d279(); virtual void d280(); virtual void d281(); virtual void d282(); virtual void d283(); virtual void d284(); virtual void d285(); virtual void d286(); virtual void d287(); virtual void d288();
    virtual void d289(); virtual void d290(); virtual void d291(); virtual void d292(); virtual void d293(); virtual void d294(); virtual void d295(); virtual void d296(); virtual void d297(); virtual void d298(); virtual void d299(); virtual void d300(); virtual void d301(); virtual void d302(); virtual void d303(); virtual void d304();
    virtual void d305(); virtual void d306(); virtual void d307(); virtual void d308(); virtual void d309(); virtual void d310(); virtual void d311(); virtual void d312(); virtual void d313(); virtual void d314(); virtual void d315(); virtual void d316(); virtual void d317(); virtual void d318(); virtual void d319(); virtual void d320();
    virtual void d321(); virtual void d322(); virtual void d323(); virtual void d324(); virtual void d325(); virtual void d326(); virtual void d327(); virtual void d328(); virtual void d329(); virtual void d330(); virtual void d331(); virtual void d332(); virtual void d333(); virtual void d334(); virtual void d335(); virtual void d336();
    virtual void d337(); virtual void d338(); virtual void d339(); virtual void d340(); virtual void d341(); virtual void d342(); virtual void d343(); virtual void d344(); virtual void d345(); virtual void d346(); virtual void d347(); virtual void d348(); virtual void d349(); virtual void d350(); virtual void d351(); virtual void d352();
    virtual void d353(); virtual void d354(); virtual void d355(); virtual void d356(); virtual void d357(); virtual void d358(); virtual void d359(); virtual void d360(); virtual void d361(); virtual void d362(); virtual void d363(); virtual void d364(); virtual void d365(); virtual void d366(); virtual void d367(); virtual void d368();
    virtual void d369(); virtual void d370(); virtual void d371(); virtual void d372(); virtual void d373(); virtual void d374(); virtual void d375(); virtual void d376(); virtual void d377(); virtual void d378(); virtual void d379(); virtual void d380(); virtual void d381(); virtual void d382(); virtual void d383(); virtual void d384();
    virtual void d385(); virtual void d386(); virtual void d387(); virtual void d388(); virtual void d389(); virtual void d390(); virtual void d391(); virtual void d392(); virtual void d393(); virtual void d394(); virtual void d395(); virtual void d396(); virtual void d397(); virtual void d398(); virtual void d399(); virtual void d400();
    virtual void d401(); virtual void d402(); virtual void d403(); virtual void d404(); virtual void d405(); virtual void d406(); virtual void d407(); virtual void d408(); virtual void d409(); virtual void d410(); virtual void d411(); virtual void d412(); virtual void d413(); virtual void d414(); virtual void d415(); virtual void d416();
    virtual void d417(); virtual void d418(); virtual void d419(); virtual void d420(); virtual void d421(); virtual void d422(); virtual void d423(); virtual void d424(); virtual void d425(); virtual void d426(); virtual void d427(); virtual void d428(); virtual void d429(); virtual void d430(); virtual void d431(); virtual void d432();
    virtual void d433(); virtual void d434(); virtual void d435(); virtual void d436(); virtual void d437(); virtual void d438(); virtual void d439(); virtual void d440(); virtual void d441(); virtual void d442(); virtual void d443(); virtual void d444(); virtual void d445(); virtual void d446(); virtual void d447(); virtual void d448();
    virtual void d449(); virtual void d450(); virtual void d451(); virtual void d452(); virtual void d453(); virtual void d454(); virtual void d455(); virtual void d456(); virtual void d457(); virtual void d458(); virtual void d459(); virtual void d460(); virtual void d461(); virtual void d462(); virtual void d463(); virtual void d464();
    virtual void d465(); virtual void d466(); virtual void d467(); virtual void d468(); virtual void d469(); virtual void d470(); virtual void d471(); virtual void d472(); virtual void d473(); virtual void d474(); virtual void d475(); virtual void d476(); virtual void d477(); virtual void d478(); virtual void d479(); virtual void d480();
    virtual void d481(); virtual void d482(); virtual void d483(); virtual void d484(); virtual void d485(); virtual void d486(); virtual void d487(); virtual void d488(); virtual void d489(); virtual void d490(); virtual void d491(); virtual void d492(); virtual void d493(); virtual void d494(); virtual void d495(); virtual void d496();
    virtual void d497(); virtual void d498(); virtual void d499(); virtual void d500(); virtual void d501(); virtual void d502(); virtual void d503(); virtual void d504(); virtual void d505(); virtual void d506(); virtual void d507(); virtual void d508(); virtual void d509(); virtual void d510(); virtual void d511(); virtual void d512();
    virtual void d513(); virtual void d514(); virtual void d515(); virtual void d516(); virtual void d517(); virtual void d518(); virtual void d519(); virtual void d520(); virtual void d521(); virtual void d522(); virtual void d523();

    virtual void vf(int x, int y);
    void Sub_0127BBC0(FFrame_0127BBC0& Stack, void* Result);
};
void Target_0127BBC0::Sub_0127BBC0(FFrame_0127BBC0& Stack, void* Result) {
    Pair_0127BBC0 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(p.x, p.y);
}

// ----------------------------------------------------------------------------
// Address: 0x0127BC20 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127BC20 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127BC20 {
    void Sub_0127BC20(FFrame_0127BC20& Stack, void* Result);
};

void Target_0127BC20::Sub_0127BC20(FFrame_0127BC20& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x830 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127BCB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fe7d20(...);
extern int __cdecl Sub_00fca120(...);
int __cdecl Sub_0127BCB0() {
    int dwValue = *reinterpret_cast<int*>(0x1acc8dc);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00fe7d20(L"WillowGame");
    *reinterpret_cast<int*>(0x1acc8dc) = dwResult;
    Sub_00fca120();
    return *reinterpret_cast<int*>(0x1acc8dc);
}

// ----------------------------------------------------------------------------
// Address: 0x0127BCE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fe7ea0(...);
extern int __cdecl Sub_00fca1e0(...);
int __cdecl Sub_0127BCE0() {
    int dwValue = *reinterpret_cast<int*>(0x1acc8e4);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00fe7ea0(L"WillowGame");
    *reinterpret_cast<int*>(0x1acc8e4) = dwResult;
    Sub_00fca1e0();
    return *reinterpret_cast<int*>(0x1acc8e4);
}

// ----------------------------------------------------------------------------
// Address: 0x0127BD10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fe7de0(...);
extern int __cdecl Sub_00fca180(...);
int __cdecl Sub_0127BD10() {
    int dwValue = *reinterpret_cast<int*>(0x1acc8e0);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00fe7de0(L"WillowGame");
    *reinterpret_cast<int*>(0x1acc8e0) = dwResult;
    Sub_00fca180();
    return *reinterpret_cast<int*>(0x1acc8e0);
}

// ----------------------------------------------------------------------------
// Address: 0x0127BD40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fe7c60(...);
extern int __cdecl Sub_00fca0c0(...);
int __cdecl Sub_0127BD40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc8d8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fe7c60(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fca0c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0127BD70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fe81a0(...);
extern int __cdecl Sub_00fca3a0(...);
int __cdecl Sub_0127BD70() {
    int dwValue = *reinterpret_cast<int*>(0x1acc8f4);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00fe81a0(L"WillowGame");
    *reinterpret_cast<int*>(0x1acc8f4) = dwResult;
    Sub_00fca3a0();
    return *reinterpret_cast<int*>(0x1acc8f4);
}

// ----------------------------------------------------------------------------
// Address: 0x0127BDA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fe8020(...);
extern int __cdecl Sub_00fca2e0(...);
int __cdecl Sub_0127BDA0() {
    int dwValue = *reinterpret_cast<int*>(0x1acc8ec);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00fe8020(L"WillowGame");
    *reinterpret_cast<int*>(0x1acc8ec) = dwResult;
    Sub_00fca2e0();
    return *reinterpret_cast<int*>(0x1acc8ec);
}

// ----------------------------------------------------------------------------
// Address: 0x0127BDD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fe7f60(...);
extern int __cdecl Sub_00fca280(...);
int __cdecl Sub_0127BDD0() {
    int dwValue = *reinterpret_cast<int*>(0x1acc8e8);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00fe7f60(L"WillowGame");
    *reinterpret_cast<int*>(0x1acc8e8) = dwResult;
    Sub_00fca280();
    return *reinterpret_cast<int*>(0x1acc8e8);
}

// ----------------------------------------------------------------------------
// Address: 0x0127BE00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fe80e0(...);
extern int __cdecl Sub_00fca340(...);
int __cdecl Sub_0127BE00() {
    int dwValue = *reinterpret_cast<int*>(0x1acc8f0);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00fe80e0(L"WillowGame");
    *reinterpret_cast<int*>(0x1acc8f0) = dwResult;
    Sub_00fca340();
    return *reinterpret_cast<int*>(0x1acc8f0);
}

// ----------------------------------------------------------------------------
// Address: 0x0127BE30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f72e20(...);
extern int __cdecl Sub_00f41340(...);
int __cdecl Sub_0127BE30() {
    int dwValue = *reinterpret_cast<int*>(0x1acc234);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00f72e20(L"WillowGame");
    *reinterpret_cast<int*>(0x1acc234) = dwResult;
    Sub_00f41340();
    return *reinterpret_cast<int*>(0x1acc234);
}

// ----------------------------------------------------------------------------
// Address: 0x0127BE60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fff8d0(...);
extern int __cdecl Sub_00fcca40(...);
int __cdecl Sub_0127BE60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc998);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fff8d0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fcca40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0127BE90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0115a100(...);
extern int __cdecl Sub_01149ea0(...);
int __cdecl Sub_0127BE90() {
    int dwValue = *reinterpret_cast<int*>(0x1ace308);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_0115a100(L"WillowGame");
    *reinterpret_cast<int*>(0x1ace308) = dwResult;
    Sub_01149ea0();
    return *reinterpret_cast<int*>(0x1ace308);
}

// ----------------------------------------------------------------------------
// Address: 0x0127BEC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0115c7a0(...);
extern int __cdecl Sub_0114e3f0(...);
int __cdecl Sub_0127BEC0() {
    int dwValue = *reinterpret_cast<int*>(0x1ace33c);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_0115c7a0(L"WillowGame");
    *reinterpret_cast<int*>(0x1ace33c) = dwResult;
    Sub_0114e3f0();
    return *reinterpret_cast<int*>(0x1ace33c);
}

// ----------------------------------------------------------------------------
// Address: 0x0127BEF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011d08d0(...);
extern int __cdecl Sub_011d14b0(...);
int __cdecl Sub_0127BEF0() {
    int dwValue = *reinterpret_cast<int*>(0x1ace6cc);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_011d08d0(L"WillowGame");
    *reinterpret_cast<int*>(0x1ace6cc) = dwResult;
    Sub_011d14b0();
    return *reinterpret_cast<int*>(0x1ace6cc);
}

// ----------------------------------------------------------------------------
// Address: 0x0127BF20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010abe80(...);
extern int __cdecl Sub_01099bb0(...);
int __cdecl Sub_0127BF20() {
    int dwValue = *reinterpret_cast<int*>(0x1acd8c8);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_010abe80(L"WillowGame");
    *reinterpret_cast<int*>(0x1acd8c8) = dwResult;
    Sub_01099bb0();
    return *reinterpret_cast<int*>(0x1acd8c8);
}

// ----------------------------------------------------------------------------
// Address: 0x0127BFE0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1191a70(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO0127BFE0 { void Sub_1191a70(unsigned long); };
void __fastcall Sub_0127BFE0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO0127BFE0*>(self)->Sub_1191a70(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0127C030 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1196d10(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO0127C030 { void Sub_1196d10(unsigned long); };
void __fastcall Sub_0127C030(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO0127C030*>(self)->Sub_1196d10(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0127C080 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1191ac0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO0127C080 { void Sub_1191ac0(unsigned long); };
void __fastcall Sub_0127C080(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO0127C080*>(self)->Sub_1191ac0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0127C0D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011bf5b0(...);
extern int __cdecl Sub_01196cb0(...);
int __cdecl Sub_0127C0D0() {
    int dwValue = *reinterpret_cast<int*>(0x1ace724);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_011bf5b0(L"WillowGame");
    *reinterpret_cast<int*>(0x1ace724) = dwResult;
    Sub_01196cb0();
    return *reinterpret_cast<int*>(0x1ace724);
}

// ----------------------------------------------------------------------------
// Address: 0x0127C100 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0123ca10(...);
extern int __cdecl Sub_01217380(...);
int __cdecl Sub_0127C100() {
    int dwValue = *reinterpret_cast<int*>(0x1acfdb4);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_0123ca10("WillowGame");
    *reinterpret_cast<int*>(0x1acfdb4) = dwResult;
    Sub_01217380();
    return *reinterpret_cast<int*>(0x1acfdb4);
}

// ----------------------------------------------------------------------------
// Address: 0x0127C3B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01004a90(...);
extern int __cdecl Sub_00fc86d0(...);
int __cdecl Sub_0127C3B0() {
    int dwValue = *reinterpret_cast<int*>(0x1acc830);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_01004a90("WillowGame");
    *reinterpret_cast<int*>(0x1acc830) = dwResult;
    Sub_00fc86d0();
    return *reinterpret_cast<int*>(0x1acc830);
}

// ----------------------------------------------------------------------------
// Address: 0x0127C5A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0123ba70(...);
extern int __cdecl Sub_01213040(...);
int __cdecl Sub_0127C5A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfda0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0123ba70(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01213040();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0127C5D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01203710(...);
extern int __cdecl Sub_011dc060(...);
int __cdecl Sub_0127C5D0() {
    int dwValue = *reinterpret_cast<int*>(0x1acfb54);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_01203710(L"WillowGame");
    *reinterpret_cast<int*>(0x1acfb54) = dwResult;
    Sub_011dc060();
    return *reinterpret_cast<int*>(0x1acfb54);
}

// ----------------------------------------------------------------------------
// Address: 0x0127C600 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01203590(...);
extern int __cdecl Sub_011dbfa0(...);
int __cdecl Sub_0127C600() {
    int dwValue = *reinterpret_cast<int*>(0x1acfb4c);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_01203590(L"WillowGame");
    *reinterpret_cast<int*>(0x1acfb4c) = dwResult;
    Sub_011dbfa0();
    return *reinterpret_cast<int*>(0x1acfb4c);
}

// ----------------------------------------------------------------------------
// Address: 0x0127C630 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011dc000(...);

extern int __cdecl Sub_01203650(...);
int __cdecl Sub_0127C630() {
    int dwValue = *reinterpret_cast<int*>(0x1acfb50);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_01203650(L"WillowGame");
    *reinterpret_cast<int*>(0x1acfb50) = dwResult;
    Sub_011dc000();
    return *reinterpret_cast<int*>(0x1acfb50);
}

// ----------------------------------------------------------------------------
// Address: 0x0127C660 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_01052450(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_01052450(float); };
void __fastcall Sub_0127C660(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_01052450(f);
}

// ----------------------------------------------------------------------------
// Address: 0x0127C6C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01075d00(...);
extern int __cdecl Sub_01078110(...);
int __cdecl Sub_0127C6C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd200);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01075d00(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01078110();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0127C810 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127C810 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127C810 {
    void Sub_0127C810(FFrame_0127C810& Stack, void* Result);
};

void Target_0127C810::Sub_0127C810(FFrame_0127C810& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x17c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127C8D0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127C8D0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0127C8D0 { void Sub_0127C8D0(FFrame_0127C8D0& Stack, unsigned int* Result); };
void Target_0127C8D0::Sub_0127C8D0(FFrame_0127C8D0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x188 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127C910 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0107b9d0(...);
extern int __cdecl Sub_01051d70(...);
int __cdecl Sub_0127C910() {
    int dwValue = *reinterpret_cast<int*>(0x1acd1a8);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_0107b9d0(L"WillowGame");
    *reinterpret_cast<int*>(0x1acd1a8) = dwResult;
    Sub_01051d70();
    return *reinterpret_cast<int*>(0x1acd1a8);
}

// ----------------------------------------------------------------------------
// Address: 0x0127C940 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127C940 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0127C940 { void Sub_0127C940(FFrame_0127C940& Stack, unsigned char* Result); };
void Target_0127C940::Sub_0127C940(FFrame_0127C940& Stack, unsigned char* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned char(__thiscall***)(void*)>(this))[0x154 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127CA30 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127CA30 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0127CA30 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86();

    virtual bool vf(unsigned int v);
    void Sub_0127CA30(FFrame_0127CA30& Stack, bool* Result);
};
void Target_0127CA30::Sub_0127CA30(FFrame_0127CA30& Stack, bool* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0127CA90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0107ba90(...);
extern int __cdecl Sub_010759e0(...);
int __cdecl Sub_0127CA90() {
    int dwValue = *reinterpret_cast<int*>(0x1acd1cc);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_0107ba90(L"WillowGame");
    *reinterpret_cast<int*>(0x1acd1cc) = dwResult;
    Sub_010759e0();
    return *reinterpret_cast<int*>(0x1acd1cc);
}

// ----------------------------------------------------------------------------
// Address: 0x0127CAF0 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);

extern int __cdecl Sub_0105cb30(...);
struct _HS { void Sub_00583770(void*, void*); };
void __fastcall Sub_0127CAF0(void* self, void* _edx, unsigned char* Stack, unsigned char* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    *Result = Sub_0105cb30(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0127CB40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01075ec0(...);
extern int __cdecl Sub_010782f0(...);
int __cdecl Sub_0127CB40() {
    int dwValue = *reinterpret_cast<int*>(0x1acd228);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_01075ec0(L"WillowGame");
    *reinterpret_cast<int*>(0x1acd228) = dwResult;
    Sub_010782f0();
    return *reinterpret_cast<int*>(0x1acd228);
}

// ----------------------------------------------------------------------------
// Address: 0x0127CB70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01074b60(...);
extern int __cdecl Sub_010764b0(...);
int __cdecl Sub_0127CB70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd254);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01074b60(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_010764b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0127CBA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01078230(...);
extern int __cdecl Sub_01075dc0(...);
int __cdecl Sub_0127CBA0() {
    int dwValue = *reinterpret_cast<int*>(0x1acd210);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_01078230(L"WillowGame");
    *reinterpret_cast<int*>(0x1acd210) = dwResult;
    Sub_01075dc0();
    return *reinterpret_cast<int*>(0x1acd210);
}

// ----------------------------------------------------------------------------
// Address: 0x0127CBD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ff0480(...);
extern int __cdecl Sub_00fca970(...);
int __cdecl Sub_0127CBD0() {
    int dwValue = *reinterpret_cast<int*>(0x1acc908);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00ff0480(L"WillowGame");
    *reinterpret_cast<int*>(0x1acc908) = dwResult;
    Sub_00fca970();
    return *reinterpret_cast<int*>(0x1acc908);
}

// ----------------------------------------------------------------------------
// Address: 0x0127CC00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01075ca0(...);

extern int __cdecl Sub_01073fd0(...);
int __cdecl Sub_0127CC00() {
    int dwValue = *reinterpret_cast<int*>(0x1acd1fc);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_01073fd0(L"WillowGame");
    *reinterpret_cast<int*>(0x1acd1fc) = dwResult;
    Sub_01075ca0();
    return *reinterpret_cast<int*>(0x1acd1fc);
}

// ----------------------------------------------------------------------------
// Address: 0x0127CC30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010739d0(...);
extern int __cdecl Sub_010558a0(...);
int __cdecl Sub_0127CC30() {
    int dwValue = *reinterpret_cast<int*>(0x1acd1b8);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_010739d0(L"WillowGame");
    *reinterpret_cast<int*>(0x1acd1b8) = dwResult;
    Sub_010558a0();
    return *reinterpret_cast<int*>(0x1acd1b8);
}

// ----------------------------------------------------------------------------
// Address: 0x0127CC60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0109dec0(...);
extern int __cdecl Sub_0109acb0(...);
int __cdecl Sub_0127CC60() {
    int dwValue = *reinterpret_cast<int*>(0x1acd8dc);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_0109dec0(L"WillowGame");
    *reinterpret_cast<int*>(0x1acd8dc) = dwResult;
    Sub_0109acb0();
    return *reinterpret_cast<int*>(0x1acd8dc);
}

// ----------------------------------------------------------------------------
// Address: 0x0127CDB0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127CDB0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127CDB0 {
    void Sub_0127CDB0(FFrame_0127CDB0& Stack, void* Result);
};

void Target_0127CDB0::Sub_0127CDB0(FFrame_0127CDB0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x158 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127CDE0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127CDE0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127CDE0 {
    void Sub_0127CDE0(FFrame_0127CDE0& Stack, void* Result);
};

void Target_0127CDE0::Sub_0127CDE0(FFrame_0127CDE0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x15c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127CE90 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127CE90 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127CE90 {
    void Sub_0127CE90(FFrame_0127CE90& Stack, void* Result);
};

void Target_0127CE90::Sub_0127CE90(FFrame_0127CE90& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x154 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127D000 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127D000 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127D000 {
    void Sub_0127D000(FFrame_0127D000& Stack, void* Result);
};

void Target_0127D000::Sub_0127D000(FFrame_0127D000& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x178 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127D4C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01074090(...);
extern int __cdecl Sub_01055c40(...);
int __cdecl Sub_0127D4C0() {
    int dwValue = *reinterpret_cast<int*>(0x1acd204);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_01074090(L"WillowGame");
    *reinterpret_cast<int*>(0x1acd204) = dwResult;
    Sub_01055c40();
    return *reinterpret_cast<int*>(0x1acd204);
}

// ----------------------------------------------------------------------------
// Address: 0x0127D4F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01055ca0(...);

extern int __cdecl Sub_01074150(...);
int __cdecl Sub_0127D4F0() {
    int dwValue = *reinterpret_cast<int*>(0x1acd214);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_01074150(L"WillowGame");
    *reinterpret_cast<int*>(0x1acd214) = dwResult;
    Sub_01055ca0();
    return *reinterpret_cast<int*>(0x1acd214);
}

// ----------------------------------------------------------------------------
// Address: 0x0127D520 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01073e50(...);
extern int __cdecl Sub_01075c00(...);
int __cdecl Sub_0127D520() {
    int dwValue = *reinterpret_cast<int*>(0x1acd1e8);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_01073e50(L"WillowGame");
    *reinterpret_cast<int*>(0x1acd1e8) = dwResult;
    Sub_01075c00();
    return *reinterpret_cast<int*>(0x1acd1e8);
}

// ----------------------------------------------------------------------------
// Address: 0x0127D550 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0106aef0(...);
extern int __cdecl Sub_01055780(...);
int __cdecl Sub_0127D550() {
    int dwValue = *reinterpret_cast<int*>(0x1acd19c);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_0106aef0(L"WillowGame");
    *reinterpret_cast<int*>(0x1acd19c) = dwResult;
    Sub_01055780();
    return *reinterpret_cast<int*>(0x1acd19c);
}

// ----------------------------------------------------------------------------
// Address: 0x0127D710 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127D710 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0127D710 { void Sub_0127D710(FFrame_0127D710& Stack, unsigned int* Result); };
void Target_0127D710::Sub_0127D710(FFrame_0127D710& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x178 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127D870 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fe44c0(...);

extern unsigned int g_Dword_19dffd4;
struct FFrame_0127D870 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0127D870 {
    void Sub_0127D870(FFrame_0127D870& Stack, void* Result);
    void Sub_fe44c0(unsigned int v);
};
void Target_0127D870::Sub_0127D870(FFrame_0127D870& Stack, void* Result) {
    g_Dword_19dffd4 &= ~2u;
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_fe44c0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0127D960 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127B360 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127B360 {
    INT Impl_0127B360();
    void Sub_0127B360(FFrame_0127B360& Stack, void* Result);
};

void Target_0127B360::Sub_0127B360(FFrame_0127B360& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_0127B360::Impl_0127B360();
}

void __fastcall Sub_0127D960(void* this_ptr, void* _edx) {
    FFrame_0127B360* Stack = reinterpret_cast<FFrame_0127B360*>(this_ptr);
    Target_0127B360* Target = reinterpret_cast<Target_0127B360*>(Stack);
    
    ++Stack->Code;
    if (*Stack->Code == 0x41) {
        Stack->Step(Stack->Object, 0);
    }
    *(INT*)_edx = Target->Impl_0127B360();
}

// ----------------------------------------------------------------------------
// Address: 0x0127D990 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127B360 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127B360 {
    INT Impl_0127B360();
    void Sub_0127B360(FFrame_0127B360& Stack, void* Result);
};

void Target_0127B360::Sub_0127B360(FFrame_0127B360& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_0127B360::Impl_0127B360();
}

void __fastcall Sub_0127D990(void* this_ptr, void* _edx) {
    FFrame_0127B360* Stack = reinterpret_cast<FFrame_0127B360*>(this_ptr);
    Target_0127B360* Target = reinterpret_cast<Target_0127B360*>(Stack);
    
    ++Stack->Code;
    if (*Stack->Code == 0x41) {
        Stack->Step(Stack->Object, 0);
    }
    *(INT*)_edx = Target->Impl_0127B360();
}

// ----------------------------------------------------------------------------
// Address: 0x0127DAB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01075920(...);
extern int __cdecl Sub_01055940(...);
int __cdecl Sub_0127DAB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd1bc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01075920(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01055940();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0127DAE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01078170(...);
extern int __cdecl Sub_01051dd0(...);
int __cdecl Sub_0127DAE0() {
    int dwValue = *reinterpret_cast<int*>(0x1acd208);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_01078170(L"WillowGame");
    *reinterpret_cast<int*>(0x1acd208) = dwResult;
    Sub_01051dd0();
    return *reinterpret_cast<int*>(0x1acd208);
}

// ----------------------------------------------------------------------------
// Address: 0x0127DF60 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127DF60 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0127DF60 { void Sub_0127DF60(FFrame_0127DF60& Stack, unsigned int* Result); };
void Target_0127DF60::Sub_0127DF60(FFrame_0127DF60& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x1c0 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127DFA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010883d0(...);
extern int __cdecl Sub_0108be30(...);
int __cdecl Sub_0127DFA0() {
    int dwValue = *reinterpret_cast<int*>(0x1acd20c);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_010883d0(L"WillowGame");
    *reinterpret_cast<int*>(0x1acd20c) = dwResult;
    Sub_0108be30();
    return *reinterpret_cast<int*>(0x1acd20c);
}

// ----------------------------------------------------------------------------
// Address: 0x0127E130 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127E130 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127E130 {
    void Sub_0127E130(FFrame_0127E130& Stack, void* Result);
};

void Target_0127E130::Sub_0127E130(FFrame_0127E130& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x1dc / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127E1D0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127E1D0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127E1D0 {
    void Sub_0127E1D0(FFrame_0127E1D0& Stack, void* Result);
};

void Target_0127E1D0::Sub_0127E1D0(FFrame_0127E1D0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x1ec / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127E200 | Size: 70 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127E200 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair8_0127E200 { unsigned int a; unsigned int b; };
struct Target_0127E200 { void Sub_0127E200(FFrame_0127E200& Stack, unsigned int* Result); };
void Target_0127E200::Sub_0127E200(FFrame_0127E200& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Pair8_0127E200 tmp;
    Pair8_0127E200* r = reinterpret_cast<Pair8_0127E200*(__thiscall*)(void*, Pair8_0127E200*)>((*reinterpret_cast<void***>(this))[0x1f0 / 4])(this, &tmp);
    Result[0] = r->a;
    Result[1] = r->b;
}

// ----------------------------------------------------------------------------
// Address: 0x0127E250 | Size: 70 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127E250 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair8_0127E250 { unsigned int a; unsigned int b; };
struct Target_0127E250 { void Sub_0127E250(FFrame_0127E250& Stack, unsigned int* Result); };
void Target_0127E250::Sub_0127E250(FFrame_0127E250& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Pair8_0127E250 tmp;
    Pair8_0127E250* r = reinterpret_cast<Pair8_0127E250*(__thiscall*)(void*, Pair8_0127E250*)>((*reinterpret_cast<void***>(this))[0x1f8 / 4])(this, &tmp);
    Result[0] = r->a;
    Result[1] = r->b;
}

// ----------------------------------------------------------------------------
// Address: 0x0127E2A0 | Size: 70 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127E2A0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair8_0127E2A0 { unsigned int a; unsigned int b; };
struct Target_0127E2A0 { void Sub_0127E2A0(FFrame_0127E2A0& Stack, unsigned int* Result); };
void Target_0127E2A0::Sub_0127E2A0(FFrame_0127E2A0& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Pair8_0127E2A0 tmp;
    Pair8_0127E2A0* r = reinterpret_cast<Pair8_0127E2A0*(__thiscall*)(void*, Pair8_0127E2A0*)>((*reinterpret_cast<void***>(this))[0x1fc / 4])(this, &tmp);
    Result[0] = r->a;
    Result[1] = r->b;
}

// ----------------------------------------------------------------------------
// Address: 0x0127E2F0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127E2F0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0127E2F0 { void Sub_0127E2F0(FFrame_0127E2F0& Stack, unsigned int* Result); };
void Target_0127E2F0::Sub_0127E2F0(FFrame_0127E2F0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x208 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127E330 | Size: 70 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair8 { unsigned int a; unsigned int b; };
struct Target_0127E330 { void Sub_0127E330(FFrame& Stack, unsigned int* Result); };
void Target_0127E330::Sub_0127E330(FFrame& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Pair8 tmp;
    Pair8* r = reinterpret_cast<Pair8*(__thiscall*)(void*, Pair8*)>((*reinterpret_cast<void***>(this))[0x20c / 4])(this, &tmp);
    Result[0] = r->a;
    Result[1] = r->b;
}

// ----------------------------------------------------------------------------
// Address: 0x0127E380 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127E380 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0127E380 { void Sub_0127E380(FFrame_0127E380& Stack, float* Result); };
void Target_0127E380::Sub_0127E380(FFrame_0127E380& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(this))[0x210 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127E3C0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127E3C0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0127E3C0 { void Sub_0127E3C0(FFrame_0127E3C0& Stack, float* Result); };
void Target_0127E3C0::Sub_0127E3C0(FFrame_0127E3C0& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(this))[0x214 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127E400 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127E400 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127E400 {
    void Sub_0127E400(FFrame_0127E400& Stack, void* Result);
};

void Target_0127E400::Sub_0127E400(FFrame_0127E400& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x21c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127E620 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127E620 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127E620 {
    void Sub_0127E620(FFrame_0127E620& Stack, void* Result);
};

void Target_0127E620::Sub_0127E620(FFrame_0127E620& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x1b4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127E6B0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127E6B0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0127E6B0 { void Sub_0127E6B0(FFrame_0127E6B0& Stack, unsigned int* Result); };
void Target_0127E6B0::Sub_0127E6B0(FFrame_0127E6B0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x1bc / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127E6F0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127E6F0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127E6F0 {
    void Sub_0127E6F0(FFrame_0127E6F0& Stack, void* Result);
};

void Target_0127E6F0::Sub_0127E6F0(FFrame_0127E6F0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x1c0 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127E780 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01088190(...);
extern int __cdecl Sub_0108bd90(...);
int __cdecl Sub_0127E780() {
    int dwValue = *reinterpret_cast<int*>(0x1acd1ec);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_01088190(L"WillowGame");
    *reinterpret_cast<int*>(0x1acd1ec) = dwResult;
    Sub_0108bd90();
    return *reinterpret_cast<int*>(0x1acd1ec);
}

// ----------------------------------------------------------------------------
// Address: 0x0127E7B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01088550(...);
extern int __cdecl Sub_0108bef0(...);
int __cdecl Sub_0127E7B0() {
    int dwValue = *reinterpret_cast<int*>(0x1acd224);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_01088550(L"WillowGame");
    *reinterpret_cast<int*>(0x1acd224) = dwResult;
    Sub_0108bef0();
    return *reinterpret_cast<int*>(0x1acd224);
}

// ----------------------------------------------------------------------------
// Address: 0x0127E7E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01091ad0(...);
extern int __cdecl Sub_0108be90(...);
int __cdecl Sub_0127E7E0() {
    int dwValue = *reinterpret_cast<int*>(0x1acd220);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_01091ad0(L"WillowGame");
    *reinterpret_cast<int*>(0x1acd220) = dwResult;
    Sub_0108be90();
    return *reinterpret_cast<int*>(0x1acd220);
}

// ----------------------------------------------------------------------------
// Address: 0x0127E810 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);

extern int __cdecl Sub_f831a0(...);
struct _HS { void Sub_00583770(void*, void*); };
void __fastcall Sub_0127E810(void* self, void* _edx, unsigned char* Stack, unsigned int* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    *Result = Sub_f831a0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0127E900 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f7fed0(...);
extern int __cdecl Sub_00f430a0(...);
int __cdecl Sub_0127E900()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc30c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f7fed0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f430a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0127EA90 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127EA90 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0127EA90 { void Sub_0127EA90(FFrame_0127EA90& Stack, unsigned int* Result); };
void Target_0127EA90::Sub_0127EA90(FFrame_0127EA90& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x224 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127EAD0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127EAD0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0127EAD0 { void Sub_0127EAD0(FFrame_0127EAD0& Stack, float* Result); };
void Target_0127EAD0::Sub_0127EAD0(FFrame_0127EAD0& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(this))[0x228 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127EB60 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127EB60 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0127EB60 { void Sub_0127EB60(FFrame_0127EB60& Stack, float* Result); };
void Target_0127EB60::Sub_0127EB60(FFrame_0127EB60& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(this))[0x230 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127ED80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fbd0e0(...);
extern int __cdecl Sub_00f8b960(...);
int __cdecl Sub_0127ED80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc620);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fbd0e0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f8b960();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0127EE60 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127EE60 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0127EE60 { void Sub_0127EE60(FFrame_0127EE60& Stack, unsigned int* Result); };
void Target_0127EE60::Sub_0127EE60(FFrame_0127EE60& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x228 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127EF30 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127EF30 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0127EF30 { void Sub_0127EF30(FFrame_0127EF30& Stack, float* Result); };
void Target_0127EF30::Sub_0127EF30(FFrame_0127EF30& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(this))[0x238 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127EF70 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127EF70 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0127EF70 { void Sub_0127EF70(FFrame_0127EF70& Stack, float* Result); };
void Target_0127EF70::Sub_0127EF70(FFrame_0127EF70& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(this))[0x23c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127F030 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01005810(...);
extern int __cdecl Sub_00fcb040(...);
int __cdecl Sub_0127F030() {
    int dwValue = *reinterpret_cast<int*>(0x1acc954);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_01005810(L"WillowGame");
    *reinterpret_cast<int*>(0x1acc954) = dwResult;
    Sub_00fcb040();
    return *reinterpret_cast<int*>(0x1acc954);
}

// ----------------------------------------------------------------------------
// Address: 0x0127F060 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010058d0(...);
extern int __cdecl Sub_00fcb4b0(...);
int __cdecl Sub_0127F060()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc960);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010058d0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fcb4b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0127F090 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127F090 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0127F090 { void Sub_0127F090(FFrame_0127F090& Stack, unsigned int* Result); };
void Target_0127F090::Sub_0127F090(FFrame_0127F090& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x218 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127F0D0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127F0D0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0127F0D0 { void Sub_0127F0D0(FFrame_0127F0D0& Stack, unsigned int* Result); };
void Target_0127F0D0::Sub_0127F0D0(FFrame_0127F0D0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x21c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127F1D0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127F1D0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127F1D0 {
    void Sub_0127F1D0(FFrame_0127F1D0& Stack, void* Result);
};

void Target_0127F1D0::Sub_0127F1D0(FFrame_0127F1D0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x230 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127F200 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127F200 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127F200 {
    void Sub_0127F200(FFrame_0127F200& Stack, void* Result);
};

void Target_0127F200::Sub_0127F200(FFrame_0127F200& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x234 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127F2F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01004e20(...);
extern int __cdecl Sub_00fca8b0(...);
int __cdecl Sub_0127F2F0() {
    int dwValue = *reinterpret_cast<int*>(0x1acc900);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_01004e20(L"WillowGame");
    *reinterpret_cast<int*>(0x1acc900) = dwResult;
    Sub_00fca8b0();
    return *reinterpret_cast<int*>(0x1acc900);
}

// ----------------------------------------------------------------------------
// Address: 0x0127F320 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01094390(...);

extern int __cdecl Sub_01088310(...);
int __cdecl Sub_0127F320() {
    int dwValue = *reinterpret_cast<int*>(0x1acd1f4);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_01088310(L"WillowGame");
    *reinterpret_cast<int*>(0x1acd1f4) = dwResult;
    Sub_01094390();
    return *reinterpret_cast<int*>(0x1acd1f4);
}

// ----------------------------------------------------------------------------
// Address: 0x0127F350 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01088250(...);
extern int __cdecl Sub_01094330(...);
int __cdecl Sub_0127F350() {
    int dwValue = *reinterpret_cast<int*>(0x1acd1f0);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_01088250(L"WillowGame");
    *reinterpret_cast<int*>(0x1acd1f0) = dwResult;
    Sub_01094330();
    return *reinterpret_cast<int*>(0x1acd1f0);
}

// ----------------------------------------------------------------------------
// Address: 0x0127F380 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127B360 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127B360 {
    INT Impl_0127B360();
    void Sub_0127B360(FFrame_0127B360& Stack, void* Result);
};

void Target_0127B360::Sub_0127B360(FFrame_0127B360& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_0127B360::Impl_0127B360();
}

void __fastcall Sub_0127F380(void* this_ptr, void* _edx) {
    FFrame_0127B360* Stack = reinterpret_cast<FFrame_0127B360*>(this_ptr);
    Target_0127B360* Target = reinterpret_cast<Target_0127B360*>(Stack);
    
    ++Stack->Code;
    if (*Stack->Code == 0x41) {
        Stack->Step(Stack->Object, 0);
    }
    *(INT*)_edx = Target->Impl_0127B360();
}

// ----------------------------------------------------------------------------
// Address: 0x0127F7C0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_10c0c00(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO0127F7C0 { void Sub_10c0c00(unsigned long); };
void __fastcall Sub_0127F7C0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO0127F7C0*>(self)->Sub_10c0c00(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0127F9A0 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_10b2be0(...);

extern unsigned int g_Dword_19dffd4;
struct FFrame_0127F9A0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0127F9A0 {
    void Sub_0127F9A0(FFrame_0127F9A0& Stack, void* Result);
    void Sub_10b2be0(unsigned int v);
};
void Target_0127F9A0::Sub_0127F9A0(FFrame_0127F9A0& Stack, void* Result) {
    g_Dword_19dffd4 &= ~2u;
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_10b2be0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0127FAC0 | Size: 80 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010b4090(...);

extern unsigned int g_Dword_019dffd4;
struct FFrame_0127FAC0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
union U_0127FAC0 { unsigned char b; int i; };
struct Target_0127FAC0 {
    void Sub_0127FAC0(FFrame_0127FAC0& Stack, void* Result);
    void Sub_010b4090(int v);
};
void Target_0127FAC0::Sub_0127FAC0(FFrame_0127FAC0& Stack, void* Result) {
    g_Dword_019dffd4 &= ~2u;
    U_0127FAC0 u;
    u.b = 0;
    Stack.Step(Stack.Object, &u);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_010b4090(u.i);
}

// ----------------------------------------------------------------------------
// Address: 0x0127FB10 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127FB10 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127FB10 {
    void Sub_0127FB10(FFrame_0127FB10& Stack, void* Result);
};

void Target_0127FB10::Sub_0127FB10(FFrame_0127FB10& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x220 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127FB40 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_010BE990(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_010BE990(float); };
void __fastcall Sub_0127FB40(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_010BE990(f);
}

// ----------------------------------------------------------------------------
// Address: 0x0127FCC0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127E400 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127E400 {
    void Sub_0127E400(FFrame_0127E400& Stack, void* Result);
};

void Target_0127E400::Sub_0127E400(FFrame_0127E400& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x228 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127FE50 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_10b0f10(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO0127FE50 { void Sub_10b0f10(unsigned long); };
void __fastcall Sub_0127FE50(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO0127FE50*>(self)->Sub_10b0f10(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0127FED0 | Size: 102 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_10b5e40(...);

struct FFrame_0127FED0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0127FED0 {
    void Sub_0127FED0(FFrame_0127FED0* Stack, void* Unused);
    void Sub_10b5e40(unsigned int a, unsigned int b);
};
void Target_0127FED0::Sub_0127FED0(FFrame_0127FED0* Stack, void* Unused) {
    unsigned int a = 0;
    Stack->Step(Stack->Object, &a);
    unsigned int b = 0;
    Stack->Step(Stack->Object, &b);
    Stack->Code++;
    if (*Stack->Code == 0x41) Stack->Step(Stack->Object, 0);
    Sub_10b5e40(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x01280080 | Size: 113 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_10b7d20(...);

struct FFrame_01280080 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01280080 {
    unsigned int Sub_01280080(FFrame_01280080& Stack, void* Result);
    unsigned int Sub_10b7d20(unsigned int a, unsigned int b);
};
unsigned int Target_01280080::Sub_01280080(FFrame_01280080& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    b = (b != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    return Sub_10b7d20(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x01280100 | Size: 102 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_10aef80(...);

struct FFrame_01280100 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01280100 {
    void Sub_01280100(FFrame_01280100* Stack, void* Unused);
    void Sub_10aef80(unsigned int a, unsigned int b);
};
void Target_01280100::Sub_01280100(FFrame_01280100* Stack, void* Unused) {
    unsigned int a = 0;
    Stack->Step(Stack->Object, &a);
    unsigned int b = 0;
    Stack->Step(Stack->Object, &b);
    Stack->Code++;
    if (*Stack->Code == 0x41) Stack->Step(Stack->Object, 0);
    Sub_10aef80(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x012801A0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_10b8110(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO012801A0 { void Sub_10b8110(unsigned long); };
void __fastcall Sub_012801A0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO012801A0*>(self)->Sub_10b8110(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012801F0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_10b8130(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO012801F0 { void Sub_10b8130(unsigned long); };
void __fastcall Sub_012801F0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO012801F0*>(self)->Sub_10b8130(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012802D0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_109e020(...);

struct FFrame_012802D0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012802D0 {
    void Sub_012802D0(FFrame_012802D0& Stack, unsigned int* Result);
    unsigned int Sub_109e020(unsigned long v);
};
void Target_012802D0::Sub_012802D0(FFrame_012802D0& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_109e020(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01280400 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_10a2690(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01280400 { void Sub_10a2690(unsigned long); };
void __fastcall Sub_01280400(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01280400*>(self)->Sub_10a2690(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01280450 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1096580(...);

struct FFrame_01280450 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01280450 {
    void Sub_01280450(FFrame_01280450& Stack, unsigned int* Result);
    unsigned int Sub_1096580(unsigned long v);
};
void Target_01280450::Sub_01280450(FFrame_01280450& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_1096580(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012804B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010cada0(...);
extern int __cdecl Sub_0109abf0(...);
int __cdecl Sub_012804B0() {
    int dwValue = *reinterpret_cast<int*>(0x1acd8d4);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_010cada0(L"WillowGame");
    *reinterpret_cast<int*>(0x1acd8d4) = dwResult;
    Sub_0109abf0();
    return *reinterpret_cast<int*>(0x1acd8d4);
}

// ----------------------------------------------------------------------------
// Address: 0x01280540 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01073910(...);
extern int __cdecl Sub_010758c0(...);
int __cdecl Sub_01280540() {
    int dwValue = *reinterpret_cast<int*>(0x1acd1b0);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_01073910(L"WillowGame");
    *reinterpret_cast<int*>(0x1acd1b0) = dwResult;
    Sub_010758c0();
    return *reinterpret_cast<int*>(0x1acd1b0);
}

// ----------------------------------------------------------------------------
// Address: 0x01280570 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fac0d0(...);
extern int __cdecl Sub_00f8b9c0(...);
int __cdecl Sub_01280570() {
    int dwValue = *reinterpret_cast<int*>(0x1acc624);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00fac0d0(L"WillowGame");
    *reinterpret_cast<int*>(0x1acc624) = dwResult;
    Sub_00f8b9c0();
    return *reinterpret_cast<int*>(0x1acc624);
}

// ----------------------------------------------------------------------------
// Address: 0x012805A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01074210(...);
extern int __cdecl Sub_01075f80(...);
int __cdecl Sub_012805A0() {
    int dwValue = *reinterpret_cast<int*>(0x1acd22c);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_01074210(L"WillowGame");
    *reinterpret_cast<int*>(0x1acd22c) = dwResult;
    Sub_01075f80();
    return *reinterpret_cast<int*>(0x1acd22c);
}

// ----------------------------------------------------------------------------
// Address: 0x012805D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010742d0(...);
extern int __cdecl Sub_01075fe0(...);
int __cdecl Sub_012805D0() {
    int dwValue = *reinterpret_cast<int*>(0x1acd230);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_010742d0(L"WillowGame");
    *reinterpret_cast<int*>(0x1acd230) = dwResult;
    Sub_01075fe0();
    return *reinterpret_cast<int*>(0x1acd230);
}

// ----------------------------------------------------------------------------
// Address: 0x01280600 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ff0cc0(...);
extern int __cdecl Sub_00fcb0a0(...);
int __cdecl Sub_01280600() {
    int dwValue = *reinterpret_cast<int*>(0x1acc958);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00ff0cc0(L"WillowGame");
    *reinterpret_cast<int*>(0x1acc958) = dwResult;
    Sub_00fcb0a0();
    return *reinterpret_cast<int*>(0x1acc958);
}

// ----------------------------------------------------------------------------
// Address: 0x01280630 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01073850(...);
extern int __cdecl Sub_01075860(...);
int __cdecl Sub_01280630() {
    int dwValue = *reinterpret_cast<int*>(0x1acd188);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_01073850(L"WillowGame");
    *reinterpret_cast<int*>(0x1acd188) = dwResult;
    Sub_01075860();
    return *reinterpret_cast<int*>(0x1acd188);
}

// ----------------------------------------------------------------------------
// Address: 0x01280660 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fff810(...);
extern int __cdecl Sub_00fcb550(...);
int __cdecl Sub_01280660() {
    int dwValue = *reinterpret_cast<int*>(0x1acc964);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00fff810(L"WillowGame");
    *reinterpret_cast<int*>(0x1acc964) = dwResult;
    Sub_00fcb550();
    return *reinterpret_cast<int*>(0x1acc964);
}

// ----------------------------------------------------------------------------
// Address: 0x01280690 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f73800(...);
extern int __cdecl Sub_00f439c0(...);
int __cdecl Sub_01280690() {
    int dwValue = *reinterpret_cast<int*>(0x1acc368);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00f73800(L"WillowGame");
    *reinterpret_cast<int*>(0x1acc368) = dwResult;
    Sub_00f439c0();
    return *reinterpret_cast<int*>(0x1acc368);
}

// ----------------------------------------------------------------------------
// Address: 0x012806C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01081800(...);
extern int __cdecl Sub_01086100(...);
int __cdecl Sub_012806C0() {
    int dwValue = *reinterpret_cast<int*>(0x1acd184);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_01081800(L"WillowGame");
    *reinterpret_cast<int*>(0x1acd184) = dwResult;
    Sub_01086100();
    return *reinterpret_cast<int*>(0x1acd184);
}

// ----------------------------------------------------------------------------
// Address: 0x012806F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010010e0(...);
extern int __cdecl Sub_00fca910(...);
int __cdecl Sub_012806F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc904);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010010e0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fca910();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01280720 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01086040(...);
extern int __cdecl Sub_010556e0(...);
int __cdecl Sub_01280720() {
    int dwValue = *reinterpret_cast<int*>(0x1acd17c);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_01086040(L"WillowGame");
    *reinterpret_cast<int*>(0x1acd17c) = dwResult;
    Sub_010556e0();
    return *reinterpret_cast<int*>(0x1acd17c);
}

// ----------------------------------------------------------------------------
// Address: 0x01280750 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01085f80(...);
extern int __cdecl Sub_01055680(...);
int __cdecl Sub_01280750() {
    int* const g_ptr = reinterpret_cast<int*>(0x01acd178);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_01085f80(reinterpret_cast<const wchar_t*>(0x01662d48));
        *g_ptr = eax;
        Sub_01055680();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01280970 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_105c0a0(...);

struct FFrame_01280970 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01280970 {
    void Sub_01280970(FFrame_01280970& Stack, unsigned int* Result);
    unsigned int Sub_105c0a0(unsigned long v);
};
void Target_01280970::Sub_01280970(FFrame_01280970& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_105c0a0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01280AA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0105a860(...);
extern int __cdecl Sub_01055620(...);
int __cdecl Sub_01280AA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd174);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0105a860(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01055620();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01280B10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01235070(...);
extern int __cdecl Sub_01217280(...);
int __cdecl Sub_01280B10() {
    int dwValue = *reinterpret_cast<int*>(0x1acfdac);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_01235070(L"WillowGame");
    *reinterpret_cast<int*>(0x1acfdac) = dwResult;
    Sub_01217280();
    return *reinterpret_cast<int*>(0x1acfdac);
}

// ----------------------------------------------------------------------------
// Address: 0x01280B40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0104ecf0(...);
extern int __cdecl Sub_0100d530(...);
int __cdecl Sub_01280B40() {
    int dwValue = *reinterpret_cast<int*>(0x1accd14);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_0104ecf0(L"WillowGame");
    *reinterpret_cast<int*>(0x1accd14) = dwResult;
    Sub_0100d530();
    return *reinterpret_cast<int*>(0x1accd14);
}

// ----------------------------------------------------------------------------
// Address: 0x01280B70 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01280B70 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};
struct Target_01280B70 {
    void Impl_01280B70(INT Arg0);
    void Sub_01280B70(FFrame_01280B70& Stack, void* Result);
};
void Target_01280B70::Sub_01280B70(FFrame_01280B70& Stack, void* Result) {
    INT A = 0;
    Stack.Step(Stack.Object, &A);
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    Impl_01280B70(A);
}

// ----------------------------------------------------------------------------
// Address: 0x01280BF0 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
extern int __cdecl Sub_0109D390(...);
void __stdcall Sub_01280BF0(BYTE* Stack, DWORD* Result) {
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    *Result = Sub_0109D390();
}

// ----------------------------------------------------------------------------
// Address: 0x01285800 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad984;
extern void* g_Dword_1ad0a64;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9df970(...);
extern int __cdecl Sub_9e39b0(...);
extern int __cdecl Sub_453830(...);
void Sub_01285800() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad984) {
        g_Dword_1aad984 = reinterpret_cast<void*>(Sub_9df970(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e39b0();
    }
    Sub_453830(g_Dword_1aad984, g_Dword_1ad0a64, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01285860 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009df970(...);
extern int __cdecl Sub_009e39b0(...);
int __fastcall Sub_01285860(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01aad984) == 0) {
        int res = Sub_009df970(L"Engine");
        *reinterpret_cast<DWORD*>(0x01aad984) = res;
        Sub_009e39b0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01aad984);
}

// ----------------------------------------------------------------------------
// Address: 0x012858A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff98;
extern void* g_Dword_1ad0a68;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6c7740(...);
extern int __cdecl Sub_6a8e90(...);
extern int __cdecl Sub_453830(...);
void Sub_012858A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff98) {
        g_Dword_1a9ff98 = reinterpret_cast<void*>(Sub_6c7740(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8e90();
    }
    Sub_453830(g_Dword_1a9ff98, g_Dword_1ad0a68, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01285900 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff98;
extern void* g_Dword_1ad0a6c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006c7740(...);
extern int __cdecl Sub_006a8e90(...);
extern int __cdecl Sub_00453830(...);
void Sub_01285900() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff98) {
        g_Dword_1a9ff98 = reinterpret_cast<void*>(Sub_006c7740(L"Engine"));
        Sub_006a8e90();
    }
    Sub_00453830(g_Dword_1a9ff98, g_Dword_1ad0a6c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01285960 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a97f60;
extern void* g_Dword_1ad0a70;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_005b9d40(...);
extern int __cdecl Sub_005b7d40(...);
extern int __cdecl Sub_00453830(...);
void Sub_01285960() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a97f60) {
        g_Dword_1a97f60 = reinterpret_cast<void*>(Sub_005b9d40(L"Engine"));
        Sub_005b7d40();
    }
    Sub_00453830(g_Dword_1a97f60, g_Dword_1ad0a70, core);
}

// ----------------------------------------------------------------------------
// Address: 0x012859C0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005b9d40(...);
extern int __cdecl Sub_005b7d40(...);
int __fastcall Sub_012859C0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01A97F60) == 0) {
        int res = Sub_005b9d40(L"Engine");
        *reinterpret_cast<DWORD*>(0x01A97F60) = res;
        Sub_005b7d40();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01A97F60);
}

// ----------------------------------------------------------------------------
// Address: 0x01285A00 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ad0a74;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_01285A00() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ad0a74, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01285A60 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa5e9c;
extern void* g_Dword_1ad0a78;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_0076cbb0(...);
extern int __cdecl Sub_00753240(...);
extern int __cdecl Sub_00453830(...);
void Sub_01285A60() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa5e9c) {
        g_Dword_1aa5e9c = reinterpret_cast<void*>(Sub_0076cbb0(L"Engine"));
        Sub_00753240();
    }
    Sub_00453830(g_Dword_1aa5e9c, g_Dword_1ad0a78, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01285AC0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0076cbb0(...);
extern int __cdecl Sub_00753240(...);
int __fastcall Sub_01285AC0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01aa5e9c) == 0) {
        int res = Sub_0076cbb0(L"Engine");
        *reinterpret_cast<DWORD*>(0x01aa5e9c) = res;
        Sub_00753240();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01aa5e9c);
}

// ----------------------------------------------------------------------------
// Address: 0x01285B00 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4374;
extern void* g_Dword_1ad0a7c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_d9c4e0(...);
extern int __cdecl Sub_d63390(...);
extern int __cdecl Sub_453830(...);
void Sub_01285B00() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4374) {
        g_Dword_1ac4374 = reinterpret_cast<void*>(Sub_d9c4e0(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_d63390();
    }
    Sub_453830(g_Dword_1ac4374, g_Dword_1ad0a7c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01285B60 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d9c4e0(...);
extern int __cdecl Sub_00d63390(...);
int __fastcall Sub_01285B60(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01AC4374) == 0) {
        int res = Sub_00d9c4e0(L"GearboxFramework");
        *reinterpret_cast<DWORD*>(0x01AC4374) = res;
        Sub_00d63390();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01AC4374);
}

// ----------------------------------------------------------------------------
// Address: 0x01285BA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ad0a84;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_01285BA0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ad0a84, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01285C00 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe858;
extern void* g_Dword_1ad0a88;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_cf1f80(...);
extern int __cdecl Sub_cf3d90(...);
extern int __cdecl Sub_453830(...);
void Sub_01285C00() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe858) {
        g_Dword_1abe858 = reinterpret_cast<void*>(Sub_cf1f80(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cf3d90();
    }
    Sub_453830(g_Dword_1abe858, g_Dword_1ad0a88, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01285C60 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ad0a8c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_01285C60()
{
    int iVar1 = g_Dword_01a82ba0;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    int esi = iVar1;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    Sub_00453830(iVar1, g_Dword_01ad0a8c, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01285CC0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ad0a90;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_01285CC0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ad0a90, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01285D20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007d2630(...);
extern int __cdecl Sub_00781940(...);
extern int __cdecl Sub_00990b10(...);
extern int __cdecl Sub_00970510(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_01285D20() {
    if (*reinterpret_cast<int*>(0x1aaa8dc) == 0) {
        int eax = Sub_007d2630(L"Engine");
        *reinterpret_cast<int*>(0x1aaa8dc) = eax;
        Sub_00781940();
    }

    int esi = *reinterpret_cast<int*>(0x1aaa8dc);

    if (*reinterpret_cast<int*>(0x1aad468) == 0) {
        int eax = Sub_00990b10(L"Engine");
        *reinterpret_cast<int*>(0x1aad468) = eax;
        Sub_00970510();
    }

    int eax = *reinterpret_cast<int*>(0x1ad0a94);
    int ecx = *reinterpret_cast<int*>(0x1aad468);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01285D80 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00990b10(...);
extern int __cdecl Sub_00970510(...);
int __fastcall Sub_01285D80(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01aad468) == 0) {
        int res = Sub_00990b10(L"Engine");
        *reinterpret_cast<DWORD*>(0x01aad468) = res;
        Sub_00970510();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01aad468);
}

// ----------------------------------------------------------------------------
// Address: 0x01285DC0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe8bc;
extern void* g_Dword_1ad0a98;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_cf2fb0(...);
extern int __cdecl Sub_ce0bb0(...);
extern int __cdecl Sub_453830(...);
void Sub_01285DC0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe8bc) {
        g_Dword_1abe8bc = reinterpret_cast<void*>(Sub_cf2fb0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce0bb0();
    }
    Sub_453830(g_Dword_1abe8bc, g_Dword_1ad0a98, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01285E20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe8bc;
extern void* g_Dword_1ad0a9c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_cf2fb0(...);
extern int __cdecl Sub_ce0bb0(...);
extern int __cdecl Sub_453830(...);
void Sub_01285E20() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe8bc) {
        g_Dword_1abe8bc = reinterpret_cast<void*>(Sub_cf2fb0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce0bb0();
    }
    Sub_453830(g_Dword_1abe8bc, g_Dword_1ad0a9c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01285E80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fea8;
extern void* g_Dword_1ad0aa0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d9a30(...);
extern int __cdecl Sub_6eeb40(...);
extern int __cdecl Sub_453830(...);
void Sub_01285E80() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fea8) {
        g_Dword_1a9fea8 = reinterpret_cast<void*>(Sub_6d9a30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6eeb40();
    }
    Sub_453830(g_Dword_1a9fea8, g_Dword_1ad0aa0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01285EE0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ad0aa4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_01285EE0()
{
    int iVar1 = g_Dword_01a82ba0;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    int esi = iVar1;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    Sub_00453830(iVar1, g_Dword_01ad0aa4, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01285F40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9feac;
extern void* g_Dword_1ad0aa8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d9af0(...);
extern int __cdecl Sub_6eeba0(...);
extern int __cdecl Sub_453830(...);
void Sub_01285F40() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9feac) {
        g_Dword_1a9feac = reinterpret_cast<void*>(Sub_6d9af0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6eeba0();
    }
    Sub_453830(g_Dword_1a9feac, g_Dword_1ad0aa8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01285FA0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d9af0(...);
extern int __cdecl Sub_006eeba0(...);
int __fastcall Sub_01285FA0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01a9feac) == 0) {
        int res = Sub_006d9af0(L"Engine");
        *reinterpret_cast<DWORD*>(0x01a9feac) = res;
        Sub_006eeba0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01a9feac);
}

// ----------------------------------------------------------------------------
// Address: 0x01285FE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a99a08;
extern void* g_Dword_1ad0aac;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_64a350(...);
extern int __cdecl Sub_64a410(...);
extern int __cdecl Sub_453830(...);
void Sub_01285FE0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a99a08) {
        g_Dword_1a99a08 = reinterpret_cast<void*>(Sub_64a350(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_64a410();
    }
    Sub_453830(g_Dword_1a99a08, g_Dword_1ad0aac, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01286040 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0064a350(...);
extern int __cdecl Sub_0064a410(...);
int __fastcall Sub_01286040(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01a99a08) == 0) {
        int res = Sub_0064a350(L"Engine");
        *reinterpret_cast<DWORD*>(0x01a99a08) = res;
        Sub_0064a410();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01a99a08);
}

// ----------------------------------------------------------------------------
// Address: 0x01286080 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac5288;
extern void* g_Dword_1ad0ab0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_df3e50(...);
extern int __cdecl Sub_dd6ec0(...);
extern int __cdecl Sub_453830(...);
void Sub_01286080() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac5288) {
        g_Dword_1ac5288 = reinterpret_cast<void*>(Sub_df3e50(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dd6ec0();
    }
    Sub_453830(g_Dword_1ac5288, g_Dword_1ad0ab0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x012860E0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00df3e50(...);
extern int __cdecl Sub_00dd6ec0(...);
int __fastcall Sub_012860E0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01AC5288) == 0) {
        int res = Sub_00df3e50(L"GearboxFramework");
        *reinterpret_cast<DWORD*>(0x01AC5288) = res;
        Sub_00dd6ec0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01AC5288);
}

// ----------------------------------------------------------------------------
// Address: 0x01286120 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe8f8;
extern void* g_Dword_1ad0ab4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_cf3550(...);
extern int __cdecl Sub_ce3c50(...);
extern int __cdecl Sub_453830(...);
void Sub_01286120() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe8f8) {
        g_Dword_1abe8f8 = reinterpret_cast<void*>(Sub_cf3550(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce3c50();
    }
    Sub_453830(g_Dword_1abe8f8, g_Dword_1ad0ab4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01286180 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fef4;
extern void* g_Dword_1ad0ab8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6da4b0(...);
extern int __cdecl Sub_6eec60(...);
extern int __cdecl Sub_453830(...);
void Sub_01286180() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fef4) {
        g_Dword_1a9fef4 = reinterpret_cast<void*>(Sub_6da4b0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6eec60();
    }
    Sub_453830(g_Dword_1a9fef4, g_Dword_1ad0ab8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x012861E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fef4;
extern void* g_Dword_1ad0abc;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006da4b0(...);
extern int __cdecl Sub_006eec60(...);
extern int __cdecl Sub_00453830(...);
void Sub_012861E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fef4) {
        g_Dword_1a9fef4 = reinterpret_cast<void*>(Sub_006da4b0(L"Engine"));
        Sub_006eec60();
    }
    Sub_00453830(g_Dword_1a9fef4, g_Dword_1ad0abc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01286240 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006da4b0(...);
extern int __cdecl Sub_006eec60(...);
int __fastcall Sub_01286240(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01a9fef4) == 0) {
        int res = Sub_006da4b0(L"Engine");
        *reinterpret_cast<DWORD*>(0x01a9fef4) = res;
        Sub_006eec60();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01a9fef4);
}

// ----------------------------------------------------------------------------
// Address: 0x01286280 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fef4;
extern void* g_Dword_1ad0ac0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6da4b0(...);
extern int __cdecl Sub_6eec60(...);
extern int __cdecl Sub_453830(...);
void Sub_01286280() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fef4) {
        g_Dword_1a9fef4 = reinterpret_cast<void*>(Sub_6da4b0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6eec60();
    }
    Sub_453830(g_Dword_1a9fef4, g_Dword_1ad0ac0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x012862E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ad0ac4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00476730(...);
extern int __cdecl Sub_00454180(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_012862E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_00476730(L"Core"));
        Sub_00454180();
    }
    Sub_00453830(g_Dword_19f7ecc, g_Dword_1ad0ac4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01286340 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ad0ac8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_01286340() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ad0ac8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x012863A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ad0acc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_012863A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ad0acc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01286400 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ad0ad0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_01286400() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ad0ad0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01286460 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd18;
extern void* g_Dword_1ad0ad4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c746a0(...);
extern int __cdecl Sub_c5d770(...);
extern int __cdecl Sub_453830(...);
void Sub_01286460() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd18) {
        g_Dword_1abdd18 = reinterpret_cast<void*>(Sub_c746a0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c5d770();
    }
    Sub_453830(g_Dword_1abdd18, g_Dword_1ad0ad4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x012864C0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ad0ad8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_012864C0()
{
    int iVar1 = g_Dword_01a82ba0;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    int esi = iVar1;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    Sub_00453830(iVar1, g_Dword_01ad0ad8, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01286520 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ad0ae0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_01286520() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ad0ae0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01286580 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ad0ae4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_01286580() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ad0ae4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x012865E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ad0ae8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_012865E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ad0ae8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01286640 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ad0aec;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_01286640() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ad0aec, core);
}

// ----------------------------------------------------------------------------
// Address: 0x012866A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe824;
extern void* g_Dword_1ad0af0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce46a0(...);
extern int __cdecl Sub_ce01b0(...);
extern int __cdecl Sub_453830(...);
void Sub_012866A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe824) {
        g_Dword_1abe824 = reinterpret_cast<void*>(Sub_ce46a0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce01b0();
    }
    Sub_453830(g_Dword_1abe824, g_Dword_1ad0af0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01286700 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acc334;
extern void* g_Dword_1ad0af4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_f4b1c0(...);
extern int __cdecl Sub_f43610(...);
extern int __cdecl Sub_453830(...);
void Sub_01286700() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acc334) {
        g_Dword_1acc334 = reinterpret_cast<void*>(Sub_f4b1c0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_f43610();
    }
    Sub_453830(g_Dword_1acc334, g_Dword_1ad0af4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01286760 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f4b1c0(...);
extern int __cdecl Sub_00f43610(...);
int __fastcall Sub_01286760(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01acc334) == 0) {
        int res = Sub_00f4b1c0(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x01acc334) = res;
        Sub_00f43610();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01acc334);
}

// ----------------------------------------------------------------------------
// Address: 0x012867A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4388;
extern void* g_Dword_1ad0af8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00da0990(...);
extern int __cdecl Sub_00d635f0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_012867A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4388) {
        g_Dword_1ac4388 = reinterpret_cast<void*>(Sub_00da0990(L"GearboxFramework"));
        Sub_00d635f0();
    }
    Sub_00453830(g_Dword_1ac4388, g_Dword_1ad0af8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01286800 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00da0990(...);
extern int __cdecl Sub_00d635f0(...);
int __fastcall Sub_01286800(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01ac4388) == 0) {
        int res = Sub_00da0990(L"GearboxFramework");
        *reinterpret_cast<DWORD*>(0x01ac4388) = res;
        Sub_00d635f0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01ac4388);
}

// ----------------------------------------------------------------------------
// Address: 0x01286840 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff98;
extern void* g_Dword_1ad0afc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6c7740(...);
extern int __cdecl Sub_6a8e90(...);
extern int __cdecl Sub_453830(...);
void Sub_01286840() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff98) {
        g_Dword_1a9ff98 = reinterpret_cast<void*>(Sub_6c7740(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8e90();
    }
    Sub_453830(g_Dword_1a9ff98, g_Dword_1ad0afc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x012868A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff98;
extern void* g_Dword_1ad0b00;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6c7740(...);
extern int __cdecl Sub_6a8e90(...);
extern int __cdecl Sub_453830(...);
void Sub_012868A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff98) {
        g_Dword_1a9ff98 = reinterpret_cast<void*>(Sub_6c7740(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8e90();
    }
    Sub_453830(g_Dword_1a9ff98, g_Dword_1ad0b00, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01286900 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ad0b04;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_01286900() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ad0b04, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01286960 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ad0b08;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_01286960()
{
    int iVar1 = g_Dword_01a82ba0;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    int esi = iVar1;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    int iVar2 = g_Dword_01ad0b08;
    Sub_00453830(iVar1, iVar2, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x012869C0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_012869C0()
{
    int eax = *reinterpret_cast<int*>(0x1a82ba0);
    if (!eax)
    {
        *reinterpret_cast<int*>(0x1a82ba0) = Sub_004ad730(0x1653c4c);
        Sub_004abaf0();
        eax = *reinterpret_cast<int*>(0x1a82ba0);
    }
    int esi = eax;
    eax = *reinterpret_cast<int*>(0x1a82ba0);
    if (!eax)
    {
        *reinterpret_cast<int*>(0x1a82ba0) = Sub_004ad730(0x1653c4c);
        Sub_004abaf0();
        eax = *reinterpret_cast<int*>(0x1a82ba0);
    }
    int ecx = *reinterpret_cast<int*>(0x1ad0b0c);
    Sub_00453830(eax, ecx, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01286A20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01ac4244;
extern void* g_Dword_01ad0b10;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00d81240(...);
extern int __cdecl Sub_00d612f0(...);
extern int __cdecl Sub_00453830(...);
void Sub_01286A20() {
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_01a82ba0;
    if (!g_Dword_01ac4244) {
        g_Dword_01ac4244 = reinterpret_cast<void*>(Sub_00d81240(L"GearboxFramework"));
        Sub_00d612f0();
    }
    Sub_00453830(g_Dword_01ac4244, g_Dword_01ad0b10, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01286A80 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d81240(...);
extern int __cdecl Sub_00d612f0(...);
int __fastcall Sub_01286A80(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01AC4244) == 0) {
        int res = Sub_00d81240(L"GearboxFramework");
        *reinterpret_cast<DWORD*>(0x01AC4244) = res;
        Sub_00d612f0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01AC4244);
}

// ----------------------------------------------------------------------------
// Address: 0x01286AC0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad82c;
extern void* g_Dword_1ad0b14;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc720(...);
extern int __cdecl Sub_9e23f0(...);
extern int __cdecl Sub_453830(...);
void Sub_01286AC0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad82c) {
        g_Dword_1aad82c = reinterpret_cast<void*>(Sub_9dc720(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e23f0();
    }
    Sub_453830(g_Dword_1aad82c, g_Dword_1ad0b14, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01286B20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ad0b18;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_01286B20() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ad0b18, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01286B80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1ad0b1c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb450(...);
extern int __cdecl Sub_cc2070(...);
extern int __cdecl Sub_453830(...);
void Sub_01286B80() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_ccb450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc2070();
    }
    Sub_453830(g_Dword_1abe30c, g_Dword_1ad0b1c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01286BE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff68;
extern void* g_Dword_1ad0b20;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6ac4f0(...);
extern int __cdecl Sub_6a7200(...);
extern int __cdecl Sub_453830(...);
void Sub_01286BE0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff68) {
        g_Dword_1a9ff68 = reinterpret_cast<void*>(Sub_6ac4f0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a7200();
    }
    Sub_453830(g_Dword_1a9ff68, g_Dword_1ad0b20, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01286C40 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006ac4f0(...);
extern int __cdecl Sub_006a7200(...);
int __fastcall Sub_01286C40(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01a9ff68) == 0) {
        int res = Sub_006ac4f0(L"Engine");
        *reinterpret_cast<DWORD*>(0x01a9ff68) = res;
        Sub_006a7200();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01a9ff68);
}

// ----------------------------------------------------------------------------
// Address: 0x01286C80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ad0b24;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_01286C80() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ad0b24, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01286CE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1ad0b28;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb450(...);
extern int __cdecl Sub_cc2070(...);
extern int __cdecl Sub_453830(...);
void Sub_01286CE0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_ccb450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc2070();
    }
    Sub_453830(g_Dword_1abe30c, g_Dword_1ad0b28, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01286D40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadee4;
extern void* g_Dword_1ad0b2c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_aac2d0(...);
extern int __cdecl Sub_aaf220(...);
extern int __cdecl Sub_453830(...);
void Sub_01286D40() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadee4) {
        g_Dword_1aadee4 = reinterpret_cast<void*>(Sub_aac2d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_aaf220();
    }
    Sub_453830(g_Dword_1aadee4, g_Dword_1ad0b2c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01286DA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad974;
extern void* g_Dword_1ad0b30;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9df670(...);
extern int __cdecl Sub_9e3950(...);
extern int __cdecl Sub_453830(...);
void Sub_01286DA0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad974) {
        g_Dword_1aad974 = reinterpret_cast<void*>(Sub_9df670(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e3950();
    }
    Sub_453830(g_Dword_1aad974, g_Dword_1ad0b30, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01286E00 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ad0b34;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_01286E00() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ad0b34, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01286E60 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ad0b48;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_01286E60() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ad0b48, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01286EC0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff68;
extern void* g_Dword_1ad0b4c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006ac4f0(...);
extern int __cdecl Sub_006a7200(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_01286EC0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff68) {
        g_Dword_1a9ff68 = reinterpret_cast<void*>(Sub_006ac4f0(L"Engine"));
        Sub_006a7200();
    }
    Sub_00453830(g_Dword_1a9ff68, g_Dword_1ad0b4c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01286F20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ad0b50;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_01286F20() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ad0b50, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01286F80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ad0b54;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_01286F80() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ad0b54, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01286FE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ad0b58;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_007ad730(...);
extern int __cdecl Sub_00781a00(...);
extern int __cdecl Sub_00453830(...);
void Sub_01286FE0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_007ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_00781a00();
    }
    Sub_00453830(g_Dword_1aaa8e8, g_Dword_1ad0b58, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01287040 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ad0b5c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_01287040() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ad0b5c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x012870A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ad0b60;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_007ad730(...);
extern int __cdecl Sub_00781a00(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_012870A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    int iVar1 = reinterpret_cast<int>(g_Dword_1a82ba0);
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_007ad730(L"Engine"));
        Sub_00781a00();
    }
    Sub_00453830(g_Dword_1aaa8e8, g_Dword_1ad0b60, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x01287100 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ad0b64;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_01287100() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ad0b64, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01287160 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fe9c;
extern void* g_Dword_1ad0b68;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6b55c0(...);
extern int __cdecl Sub_6a6b50(...);
extern int __cdecl Sub_453830(...);
void Sub_01287160() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fe9c) {
        g_Dword_1a9fe9c = reinterpret_cast<void*>(Sub_6b55c0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6b50();
    }
    Sub_453830(g_Dword_1a9fe9c, g_Dword_1ad0b68, core);
}

// ----------------------------------------------------------------------------
// Address: 0x012871C0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b55c0(...);
extern int __cdecl Sub_006a6b50(...);
int __fastcall Sub_012871C0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01a9fe9c) == 0) {
        int res = Sub_006b55c0(L"Engine");
        *reinterpret_cast<DWORD*>(0x01a9fe9c) = res;
        Sub_006a6b50();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01a9fe9c);
}

// ----------------------------------------------------------------------------
// Address: 0x01287200 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ad0b70;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_01287200() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ad0b70, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01287260 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ad0b74;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_01287260() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ad0b74, core);
}

// ----------------------------------------------------------------------------
// Address: 0x012872C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe824;
extern void* g_Dword_1ad0b78;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce46a0(...);
extern int __cdecl Sub_ce01b0(...);
extern int __cdecl Sub_453830(...);
void Sub_012872C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe824) {
        g_Dword_1abe824 = reinterpret_cast<void*>(Sub_ce46a0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce01b0();
    }
    Sub_453830(g_Dword_1abe824, g_Dword_1ad0b78, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01287320 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1ad0b7c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006d7f30(...);
extern int __cdecl Sub_006a6a90(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_01287320() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_006d7f30(L"Engine"));
        Sub_006a6a90();
    }
    Sub_00453830(g_Dword_1a9fdd4, g_Dword_1ad0b7c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01287380 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac543c;
extern void* g_Dword_1ad0b80;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_e00650(...);
extern int __cdecl Sub_e00090(...);
extern int __cdecl Sub_453830(...);
void Sub_01287380() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac543c) {
        g_Dword_1ac543c = reinterpret_cast<void*>(Sub_e00650(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_e00090();
    }
    Sub_453830(g_Dword_1ac543c, g_Dword_1ad0b80, core);
}

// ----------------------------------------------------------------------------
// Address: 0x012873E0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e00650(...);
extern int __cdecl Sub_00e00090(...);
int __fastcall Sub_012873E0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01ac543c) == 0) {
        int res = Sub_00e00650(L"GearboxFramework");
        *reinterpret_cast<DWORD*>(0x01ac543c) = res;
        Sub_00e00090();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01ac543c);
}

// ----------------------------------------------------------------------------
// Address: 0x01287420 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1ad0b84;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_01287420() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1ad0b84, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01287480 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fe18;
extern void* g_Dword_1ad0b88;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006d8bf0(...);
extern int __cdecl Sub_006dcd70(...);
extern int __cdecl Sub_00453830(...);
void Sub_01287480() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    int iVar1 = reinterpret_cast<int>(g_Dword_1a82ba0);
    if (!g_Dword_1a9fe18) {
        g_Dword_1a9fe18 = reinterpret_cast<void*>(Sub_006d8bf0(L"Engine"));
        Sub_006dcd70();
    }
    Sub_00453830(g_Dword_1a9fe18, g_Dword_1ad0b88, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x012874E0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d8bf0(...);
extern int __cdecl Sub_006dcd70(...);
int __fastcall Sub_012874E0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01a9fe18) == 0) {
        int res = Sub_006d8bf0(L"Engine");
        *reinterpret_cast<DWORD*>(0x01a9fe18) = res;
        Sub_006dcd70();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01a9fe18);
}

// ----------------------------------------------------------------------------
// Address: 0x01287520 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ad0b8c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_01287520()
{
    int iVar1 = g_Dword_01a82ba0;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    int esi = iVar1;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    int iVar2 = g_Dword_01ad0b8c;
    Sub_00453830(iVar1, iVar2, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01287580 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_01287580()
{
    int eax = *reinterpret_cast<int*>(0x1a82ba0);
    if (!eax)
    {
        *reinterpret_cast<int*>(0x1a82ba0) = Sub_004ad730(L"Core");
        Sub_004abaf0();
        eax = *reinterpret_cast<int*>(0x1a82ba0);
    }
    int esi = eax;
    eax = *reinterpret_cast<int*>(0x1a82ba0);
    if (!eax)
    {
        *reinterpret_cast<int*>(0x1a82ba0) = Sub_004ad730(L"Core");
        Sub_004abaf0();
        eax = *reinterpret_cast<int*>(0x1a82ba0);
    }
    int ecx = *reinterpret_cast<int*>(0x1ad0b90);
    Sub_00453830(eax, ecx, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x012875E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fedc;
extern void* g_Dword_1ad0b94;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006da030(...);
extern int __cdecl Sub_006eb840(...);
extern int __cdecl Sub_00453830(...);
void Sub_012875E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    int iVar1 = reinterpret_cast<int>(g_Dword_1a82ba0);
    if (!g_Dword_1a9fedc) {
        g_Dword_1a9fedc = reinterpret_cast<void*>(Sub_006da030(L"Engine"));
        Sub_006eb840();
    }
    Sub_00453830(g_Dword_1a9fedc, g_Dword_1ad0b94, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x01287640 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff38;
extern void* g_Dword_1ad0b98;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6b5980(...);
extern int __cdecl Sub_6a6d90(...);
extern int __cdecl Sub_453830(...);
void Sub_01287640() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff38) {
        g_Dword_1a9ff38 = reinterpret_cast<void*>(Sub_6b5980(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6d90();
    }
    Sub_453830(g_Dword_1a9ff38, g_Dword_1ad0b98, core);
}

// ----------------------------------------------------------------------------
// Address: 0x012876A0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b5980(...);
extern int __cdecl Sub_006a6d90(...);
int __fastcall Sub_012876A0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01a9ff38) == 0) {
        int res = Sub_006b5980(L"Engine");
        *reinterpret_cast<DWORD*>(0x01a9ff38) = res;
        Sub_006a6d90();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01a9ff38);
}

// ----------------------------------------------------------------------------
// Address: 0x012876E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ad0b9c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_012876E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ad0b9c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01287740 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ad0ba0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_01287740() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ad0ba0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x012877A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ad0ba4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_012877A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ad0ba4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01287800 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ad0ba8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_01287800() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ad0ba8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01287860 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ad0bac;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_01287860() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ad0bac, core);
}

// ----------------------------------------------------------------------------
// Address: 0x012878C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ad0bb0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_012878C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ad0bb0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01287920 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ad0bb4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_01287920() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ad0bb4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01287980 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa5b08;
extern void* g_Dword_1ad0bb8;
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01aa5b08;
extern void* g_Dword_01ad0bb8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_007498e0(...);
extern int __cdecl Sub_007360f0(...);
extern int __cdecl Sub_00453830(...);
void Sub_01287980() {
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* iVar1 = g_Dword_01a82ba0;
    if (!g_Dword_01aa5b08) {
        g_Dword_01aa5b08 = reinterpret_cast<void*>(Sub_007498e0(L"Engine"));
        Sub_007360f0();
    }
    Sub_00453830(g_Dword_01aa5b08, g_Dword_01ad0bb8, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x012879E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ad0bbc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_012879E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ad0bbc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01287A40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ad0bc0;
extern void* g_Dword_1a82ba0_1;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00476730(...);
extern int __cdecl Sub_00454180(...);
extern int __cdecl Sub_00453830(...);
void Sub_01287A40() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_00476730(L"Core"));
        Sub_00454180();
    }
    Sub_00453830(g_Dword_19f7ecc, g_Dword_1ad0bc0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01287AA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ad0bc4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_01287AA0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ad0bc4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01287B00 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1ad0bc8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb450(...);
extern int __cdecl Sub_cc2070(...);
extern int __cdecl Sub_453830(...);
void Sub_01287B00() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_ccb450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc2070();
    }
    Sub_453830(g_Dword_1abe30c, g_Dword_1ad0bc8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01287B60 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ad0bcc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_01287B60() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ad0bcc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01287BC0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ad0bd0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_01287BC0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ad0bd0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01287C20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ad0bd4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_01287C20() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ad0bd4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01287C80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ad0bd8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_01287C80() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ad0bd8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01287F90 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01287F90(void* this_ptr, void* _edx)
{
    if (*(int*)((BYTE*)this_ptr + 0x48c) <= 0)
    {
        if (*(int*)((BYTE*)this_ptr + 0x490) <= 0)
        {
            return 0;
        }
    }
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x01287FB0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01287FB0(void* this_ptr, void* _edx) {
    int val = *reinterpret_cast<int*>((BYTE*)this_ptr + 0x490);
    return (val > 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01288070 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj_1288 { unsigned char p0[0x2E5]; unsigned char f2E5[2]; unsigned char p2E7[0xAD]; int f394[2]; __declspec(noinline) int __thiscall Sub_01288070(int x); };
__declspec(noinline) int __thiscall Obj_1288::Sub_01288070(int x) { int res = -1; int i = 0; do { if (res != -1) break; if (f2E5[i] && f394[i] == x) res = i; i++; } while (i < 2); return res; }

// ----------------------------------------------------------------------------
// Address: 0x012883F0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00CEBF40();

struct Sub_012883F0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(int);
    void __thiscall Sub_00CEBF40(float a);
    void __thiscall f(float a);
};
void __thiscall Sub_012883F0::f(float a) {
    Sub_00CEBF40(a);
    v93(0);
}

// ----------------------------------------------------------------------------
// Address: 0x01288590 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01288590(void* this_ptr, void* _edx) {
    DWORD v = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x40);
    v &= 1u;
    *reinterpret_cast<volatile DWORD*>(0x19d3728) = v;
    DWORD tmp = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x3c);
    *reinterpret_cast<volatile DWORD*>(0x1ad0be8) = tmp;
    return static_cast<int>(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012885B0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Entry_128 { int a, b, c, d, e; };
struct Obj_128 {
    unsigned char p0[0xB8];
    unsigned int flags;
    unsigned char pBC[0x1E4];
    Entry_128 arr[13];
    __declspec(noinline) void __thiscall Sub_012885B0(int* src);
};
__declspec(noinline) void __thiscall Obj_128::Sub_012885B0(int* src) {
    if (src) {
        for (int i = 0; i < 13; i++) {
            int v = src[i];
            arr[i].a = v;
            arr[i].b = v;
        }
        flags |= 0x80000;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012885F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Item_012885F0 { int val; char pad[0x10]; };
struct Sub_012885F0 {
    char pad[0x2a0];
    Item_012885F0 m2a0[13];
    void __thiscall f(int* out);
};
void __thiscall Sub_012885F0::f(int* out) {
    if (out) {
        for (int i = 0; i < 13; i++) out[i] = m2a0[i].val;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01288620 | Size: 62 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S {
    void __thiscall Target(void** a1, void** a2, void** a3, int* a4);
};
void __thiscall S::Target(void** a1, void** a2, void** a3, int* a4) {
    *a1 = (*((char*)this - 0x1b6) == 3) ? ((char*)this + 0x19c) : 0;
    *a2 = (char*)this + 0x1a8;
    *a3 = (char*)this + 0x198;
    *a4 = 0x14;
}

// ----------------------------------------------------------------------------
// Address: 0x01288910 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Bits_01288910 { unsigned int b0 : 1; };
struct Sub_01288910 {
    char pad[0x1f8];
    Bits_01288910 m1f8[4];
    void __thiscall f(unsigned int i, int a, int b);
};
void __thiscall Sub_01288910::f(unsigned int i, int a, int b) {
    if (i < 4) m1f8[i].b0 = (b != 0);
}

// ----------------------------------------------------------------------------
// Address: 0x01288940 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { unsigned char pad[0x244]; unsigned char arr[256]; void __thiscall Sub_01288940(unsigned char i); }; void __thiscall _H::Sub_01288940(unsigned char i) { arr[i] = 1; }

// ----------------------------------------------------------------------------
// Address: 0x012889C0 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _V { float x, y, z; }; struct _H { _V __thiscall Sub_012889c0(); }; _V __thiscall _H::Sub_012889c0() { return *(_V*)((unsigned char*)this - 0x2d4); }

// ----------------------------------------------------------------------------
// Address: 0x01288B50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fea0;
extern void* g_Dword_1ad0bf4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d98b0(...);
extern int __cdecl Sub_6dd190(...);
extern int __cdecl Sub_453830(...);
void Sub_01288B50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fea0) {
        g_Dword_1a9fea0 = reinterpret_cast<void*>(Sub_6d98b0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6dd190();
    }
    Sub_453830(g_Dword_1a9fea0, g_Dword_1ad0bf4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01288C90 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __stdcall Sub_01288C20(void*);
int __stdcall Sub_01288C90(void* a1) {
    return Sub_01288C20(a1) == 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01288FB0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fef8b0(...);
extern int __cdecl Sub_00fc9050(...);
extern int DAT_01acc870;

int __cdecl Sub_01288FB0(int a1) {
    int result;
    int node;

    if (a1 != 0) {
        if (DAT_01acc870 == 0) {
            DAT_01acc870 = Sub_00fef8b0(L"WillowGame");
            Sub_00fc9050();
            if (DAT_01acc870 == 0) {
                result = a1;
                goto done;
            }
        }
        node = *(int*)(a1 + 0x34);
        if (node != 0) {
            do {
                if (node == DAT_01acc870) {
                    result = a1;
                    goto done;
                }
                node = *(int*)(node + 0x48);
            } while (node != 0);
        }
        result = 0;
    } else {
        result = 0;
    }
done:
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x01289010 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01289010(...);
struct UClass_00942060 {
    unsigned char pad[0x48];
    UClass_00942060* SuperClass;
};
struct UObject_00942060 {
    unsigned char pad[0x34];
    UClass_00942060* Class;
    FORCEINLINE UBOOL IsA(UClass_00942060* SomeBase) {
        for (UClass_00942060* TempClass = Class; TempClass; TempClass = TempClass->SuperClass) {
            if (TempClass == SomeBase) return TRUE;
        }
        return FALSE;
    }
};
extern UClass_00942060* g_Cls_00942060;
extern UClass_00942060* __cdecl CreateCls_00942060(const wchar_t* Name);
extern void __cdecl InitCls_00942060();
static FORCEINLINE UClass_00942060* StaticClass_00942060() {
    if (!g_Cls_00942060) {
        g_Cls_00942060 = CreateCls_00942060(L"Base");
        InitCls_00942060();
    }
    return g_Cls_00942060;
}
UObject_00942060* __cdecl Sub_01289010(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01289430 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __fastcall Sub_01289430(void* this_ptr, void* _edx) {
    unsigned char* base = reinterpret_cast<unsigned char*>(this_ptr);
    unsigned int zero = 0;
    unsigned int val = 0x19dc61c;

    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(base) + 0x00) = 0x18c4b08;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(base) + 0x1c) = zero;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(base) + 0x08) = zero;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(base) + 0x04) = val;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(base) + 0x10) = val;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(base) + 0x0c) = zero;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(base) + 0x14) = zero;
    *reinterpret_cast<unsigned char*>(reinterpret_cast<BYTE*>(base) + 0x18) = static_cast<unsigned char>(zero);
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(base) + 0x20) = zero;

    return this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x01289FB0 | Size: 67 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_01289FB0() {
    void** vtbl = *(void***)0x19f29a4;
    if (!vtbl) {
        Init_004050f0();
        vtbl = *(void***)0x19f29a4;
    }
    void* obj = (*reinterpret_cast<void*(__thiscall***)(void*, unsigned int, unsigned int)>(vtbl))[1](vtbl, 0x10, 8);
    if (obj) {
        *(DWORD*)obj = 0x18c4bf8;
        *(DWORD*)((char*)obj + 8) = 0;
        *(DWORD*)((char*)obj + 4) = 0;
        *(DWORD*)((char*)obj + 0xc) = 0;
        return (int)obj;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0128A070 | Size: 67 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_0128A070() {
    void** vtbl = *(void***)0x19f29a4;
    if (!vtbl) {
        Init_004050f0();
        vtbl = *(void***)0x19f29a4;
    }
    void* obj = (*reinterpret_cast<void*(__thiscall***)(void*, unsigned int, unsigned int)>(vtbl))[1](vtbl, 0x10, 8);
    if (obj) {
        *(DWORD*)obj = 0x18c4c28;
        *(DWORD*)((char*)obj + 8) = 0;
        *(DWORD*)((char*)obj + 4) = 0;
        *(DWORD*)((char*)obj + 0xc) = 0;
        return (int)obj;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0128A190 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0128A190(void* this_ptr, void* _edx) {
    BYTE* p = (BYTE*)this_ptr;
    *reinterpret_cast<DWORD*>(p) = 0x18c4c88;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(p) + 0xc) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(p) + 0x8) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(p) + 0x4) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(p) + 0x10) = 0;
    return (int)this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x0128A410 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0128A410(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18bd3b8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0128A480 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0128A480(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18bd500;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0128A4A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0128A4A0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18bd828;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0128A4C0 | Size: 90 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0128A4C0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_0128A4C0 { int x; int y; };
struct Target_0128A4C0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82();

    virtual void vf(Pair_0128A4C0* p);
    void Sub_0128A4C0(FFrame_0128A4C0& Stack, void* Result);
};
void Target_0128A4C0::Sub_0128A4C0(FFrame_0128A4C0& Stack, void* Result) {
    Pair_0128A4C0 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(&p);
}

// ----------------------------------------------------------------------------
// Address: 0x0128A520 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0128A520(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18bd9a0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0128A540 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0128A540(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18bdae8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0128A560 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0128A560(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18bdc30;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0128A8B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0128A8B0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18bdd78;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0128AC50 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0128AC50(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x3c / 4] = 0x17a04d0;
        p[0x40 / 4] = 0x1671774;
        p[0x0 / 4] = 0x18bdf00;
        p[0x3c / 4] = 0x18bdee4;
        p[0x40 / 4] = 0x18bded8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0128AE00 | Size: 90 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0128AE00 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_0128AE00 { int x; int y; };
struct Target_0128AE00 {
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
    virtual void d209(); virtual void d210(); virtual void d211(); virtual void d212(); virtual void d213(); virtual void d214(); virtual void d215(); virtual void d216(); virtual void d217(); virtual void d218(); virtual void d219(); virtual void d220(); virtual void d221(); virtual void d222(); virtual void d223(); virtual void d224();
    virtual void d225(); virtual void d226(); virtual void d227(); virtual void d228(); virtual void d229(); virtual void d230(); virtual void d231(); virtual void d232(); virtual void d233(); virtual void d234(); virtual void d235(); virtual void d236(); virtual void d237(); virtual void d238(); virtual void d239(); virtual void d240();
    virtual void d241(); virtual void d242(); virtual void d243(); virtual void d244(); virtual void d245(); virtual void d246(); virtual void d247(); virtual void d248(); virtual void d249(); virtual void d250(); virtual void d251(); virtual void d252(); virtual void d253(); virtual void d254(); virtual void d255(); virtual void d256();
    virtual void d257(); virtual void d258(); virtual void d259(); virtual void d260(); virtual void d261(); virtual void d262(); virtual void d263(); virtual void d264(); virtual void d265(); virtual void d266(); virtual void d267(); virtual void d268(); virtual void d269(); virtual void d270(); virtual void d271(); virtual void d272();
    virtual void d273(); virtual void d274(); virtual void d275(); virtual void d276(); virtual void d277(); virtual void d278(); virtual void d279(); virtual void d280(); virtual void d281(); virtual void d282(); virtual void d283(); virtual void d284(); virtual void d285(); virtual void d286(); virtual void d287(); virtual void d288();
    virtual void d289(); virtual void d290(); virtual void d291(); virtual void d292(); virtual void d293(); virtual void d294(); virtual void d295(); virtual void d296(); virtual void d297(); virtual void d298(); virtual void d299(); virtual void d300(); virtual void d301(); virtual void d302(); virtual void d303(); virtual void d304();
    virtual void d305(); virtual void d306(); virtual void d307(); virtual void d308(); virtual void d309(); virtual void d310(); virtual void d311(); virtual void d312(); virtual void d313(); virtual void d314(); virtual void d315(); virtual void d316(); virtual void d317(); virtual void d318(); virtual void d319(); virtual void d320();
    virtual void d321(); virtual void d322(); virtual void d323(); virtual void d324(); virtual void d325(); virtual void d326(); virtual void d327(); virtual void d328(); virtual void d329(); virtual void d330(); virtual void d331(); virtual void d332(); virtual void d333(); virtual void d334(); virtual void d335(); virtual void d336();
    virtual void d337(); virtual void d338(); virtual void d339(); virtual void d340(); virtual void d341(); virtual void d342(); virtual void d343(); virtual void d344(); virtual void d345(); virtual void d346(); virtual void d347(); virtual void d348(); virtual void d349(); virtual void d350(); virtual void d351(); virtual void d352();
    virtual void d353(); virtual void d354(); virtual void d355(); virtual void d356(); virtual void d357(); virtual void d358(); virtual void d359(); virtual void d360(); virtual void d361(); virtual void d362(); virtual void d363(); virtual void d364(); virtual void d365(); virtual void d366(); virtual void d367(); virtual void d368();
    virtual void d369(); virtual void d370(); virtual void d371(); virtual void d372(); virtual void d373(); virtual void d374(); virtual void d375(); virtual void d376(); virtual void d377(); virtual void d378(); virtual void d379(); virtual void d380(); virtual void d381(); virtual void d382(); virtual void d383(); virtual void d384();
    virtual void d385(); virtual void d386(); virtual void d387(); virtual void d388(); virtual void d389(); virtual void d390(); virtual void d391(); virtual void d392(); virtual void d393(); virtual void d394(); virtual void d395(); virtual void d396(); virtual void d397(); virtual void d398(); virtual void d399(); virtual void d400();
    virtual void d401(); virtual void d402(); virtual void d403(); virtual void d404(); virtual void d405(); virtual void d406(); virtual void d407(); virtual void d408(); virtual void d409(); virtual void d410(); virtual void d411(); virtual void d412(); virtual void d413(); virtual void d414(); virtual void d415(); virtual void d416();
    virtual void d417(); virtual void d418(); virtual void d419(); virtual void d420(); virtual void d421(); virtual void d422(); virtual void d423(); virtual void d424(); virtual void d425(); virtual void d426(); virtual void d427(); virtual void d428(); virtual void d429(); virtual void d430(); virtual void d431(); virtual void d432();
    virtual void d433(); virtual void d434(); virtual void d435(); virtual void d436(); virtual void d437(); virtual void d438(); virtual void d439(); virtual void d440(); virtual void d441(); virtual void d442(); virtual void d443(); virtual void d444(); virtual void d445(); virtual void d446(); virtual void d447(); virtual void d448();
    virtual void d449(); virtual void d450(); virtual void d451(); virtual void d452(); virtual void d453(); virtual void d454(); virtual void d455(); virtual void d456(); virtual void d457(); virtual void d458();

    virtual void vf(Pair_0128AE00* p);
    void Sub_0128AE00(FFrame_0128AE00& Stack, void* Result);
};
void Target_0128AE00::Sub_0128AE00(FFrame_0128AE00& Stack, void* Result) {
    Pair_0128AE00 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(&p);
}

// ----------------------------------------------------------------------------
// Address: 0x0128B070 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_f9f190(...);

struct FFrame_0128B070 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0128B070 {
    void Sub_0128B070(FFrame_0128B070& Stack, void* Result);
    void Sub_f9f190(unsigned long* args);
};
void Target_0128B070::Sub_0128B070(FFrame_0128B070& Stack, void* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_f9f190(args);
}

// ----------------------------------------------------------------------------
// Address: 0x0128B0D0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fbb770(...);

struct FFrame_0128B0D0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0128B0D0 {
    void Sub_0128B0D0(FFrame_0128B0D0& Stack, void* Result);
    void Sub_fbb770(unsigned long* args);
};
void Target_0128B0D0::Sub_0128B0D0(FFrame_0128B0D0& Stack, void* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_fbb770(args);
}

// ----------------------------------------------------------------------------
// Address: 0x0128B2D0 | Size: 98 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0128B2D0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_0128B2D0 { int x; int y; };
struct Holder_0128B2D0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35();
    virtual void vf(Pair_0128B2D0* p);
};
struct Target_0128B2D0 {
    unsigned char pad[0x19c];
    Holder_0128B2D0 holder;
    void Sub_0128B2D0(FFrame_0128B2D0& Stack, void* Result);
};
void Target_0128B2D0::Sub_0128B2D0(FFrame_0128B2D0& Stack, void* Result) {
    Pair_0128B2D0 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(&p);
}

// ----------------------------------------------------------------------------
// Address: 0x0128B480 | Size: 90 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0128B480 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_0128B480 { int x; int y; };
struct Target_0128B480 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();

    virtual void vf(Pair_0128B480* p);
    void Sub_0128B480(FFrame_0128B480& Stack, void* Result);
};
void Target_0128B480::Sub_0128B480(FFrame_0128B480& Stack, void* Result) {
    Pair_0128B480 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(&p);
}

// ----------------------------------------------------------------------------
// Address: 0x0128B4E0 | Size: 90 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0128B4E0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_0128B4E0 { int x; int y; };
struct Target_0128B4E0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97();

    virtual void vf(Pair_0128B4E0* p);
    void Sub_0128B4E0(FFrame_0128B4E0& Stack, void* Result);
};
void Target_0128B4E0::Sub_0128B4E0(FFrame_0128B4E0& Stack, void* Result) {
    Pair_0128B4E0 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(&p);
}

// ----------------------------------------------------------------------------
// Address: 0x0128B540 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0128B540(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18231e0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0128B560 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0128B560(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18be550;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0128B580 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0128B580() { return 19432672; }

// ----------------------------------------------------------------------------
// Address: 0x0128B610 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct Target { unsigned char pad[0xb4]; unsigned int field; };
void __fastcall Sub_0128B610(Target* self, void* _edx, unsigned char* Stack, unsigned int* Result) {
    unsigned int v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    *Result = (self->field == v);
}

// ----------------------------------------------------------------------------
// Address: 0x0128B6D0 | Size: 129 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_Dword_19dffd4;
struct FFrame_0128B6D0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_0128B6D0 { int x; int y; };
struct Target_0128B6D0 {
    unsigned int Sub_0128B6D0(FFrame_0128B6D0& Stack, void* Result);
    unsigned int Sub_1177530_(Pair_0128B6D0* p, unsigned int b);
};
unsigned int Target_0128B6D0::Sub_0128B6D0(FFrame_0128B6D0& Stack, void* Result) {
    Pair_0128B6D0 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    g_Dword_19dffd4 &= ~2u;
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    b = (b != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    return Sub_1177530_(&p, b);
}

// ----------------------------------------------------------------------------
// Address: 0x0128BAC0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0128BAC0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18be6a0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0128BAE0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0128BAE0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18be7e8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0128BD30 | Size: 128 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame {
    unsigned char pad[0x14];
    void* Object;
    unsigned char* Code;
    void __thiscall Fn_00583770(void* Obj, void* Result);
};
extern void __cdecl Fn_01033a00(void* a, unsigned int b, unsigned long long c);
void __stdcall Sub_0128BD30(void* a1, void* a2) {
    FFrame& Stack = *reinterpret_cast<FFrame*>(a1);
    unsigned long long v1 = 0;
    Stack.Fn_00583770(Stack.Object, &v1);
    unsigned int v2 = 0;
    Stack.Fn_00583770(Stack.Object, &v2);
    unsigned long long v3 = 0;
    Stack.Fn_00583770(Stack.Object, &v3);
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Fn_00583770(Stack.Object, 0);
    }
    Fn_01033a00(&v1, v2, v3);
}

// ----------------------------------------------------------------------------
// Address: 0x0128C0F0 | Size: 93 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0128C0F0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
extern unsigned int g_Dword_1ad0bdc;
struct Target_0128C0F0 { void Sub_0128C0F0(FFrame_0128C0F0& Stack, void* Result); };
void Target_0128C0F0::Sub_0128C0F0(FFrame_0128C0F0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    g_Dword_1ad0bdc = v;
}

// ----------------------------------------------------------------------------
// Address: 0x0128C300 | Size: 93 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0128C300 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
extern unsigned int g_Dword_1ad0bf0;
struct Target_0128C300 { void Sub_0128C300(FFrame_0128C300& Stack, void* Result); };
void Target_0128C300::Sub_0128C300(FFrame_0128C300& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    g_Dword_1ad0bf0 = v;
}

// ----------------------------------------------------------------------------
// Address: 0x0128C380 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0128C380(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18bebc0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0128C3A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0128C3A0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18bed08;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0128C3C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0128C3C0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18bee50;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0128C590 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0128C590(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18bef98;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0128C670 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0128C670 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_0128C670 { int x; int y; };
struct Target_0128C670 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82();
    virtual unsigned int vf(Pair_0128C670* p);
    void Sub_0128C670(FFrame_0128C670& Stack, unsigned int* Result);
};
void Target_0128C670::Sub_0128C670(FFrame_0128C670& Stack, unsigned int* Result) {
    Pair_0128C670 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(&p);
}

// ----------------------------------------------------------------------------
// Address: 0x0128D0B0 | Size: 111 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_01232420(...);
struct _P2_74_00D6CE90 { int a, b; };
struct _FF74_00D6CE90 { BYTE pad[0x14]; void* Obj; BYTE* Code; void __thiscall Sub_00583770(void*, void*); };
struct _H00D6CE90 {
    void __thiscall Sub_01232420(int, _P2_74_00D6CE90*);
    void __thiscall Sub_0128D0B0(_FF74_00D6CE90& Stack, void* Result);
};
void __thiscall _H00D6CE90::Sub_0128D0B0(_FF74_00D6CE90& Stack, void* Result) {
    int a = 0; Stack.Sub_00583770(Stack.Obj, &a);
    _P2_74_00D6CE90 b; b.a = 0; b.b = 0; Stack.Sub_00583770(Stack.Obj, &b);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Sub_00583770(Stack.Obj, 0);
    Sub_01232420(a, &b);
}

// ----------------------------------------------------------------------------
// Address: 0x0128D120 | Size: 124 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0128D120 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_0128D120 { int x; int y; };
struct Target_0128D120 {
    void Sub_0128D120(FFrame_0128D120& Stack, void* Result);
    unsigned int Sub_1232540_(unsigned int a, unsigned int b, Pair_0128D120* p);
};
void Target_0128D120::Sub_0128D120(FFrame_0128D120& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    Pair_0128D120 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_1232540_(a, b, &p);
}

// ----------------------------------------------------------------------------
// Address: 0x0128D220 | Size: 111 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_01217870(...);
struct _P2_74_00D6CE90 { int a, b; };
struct _FF74_00D6CE90 { BYTE pad[0x14]; void* Obj; BYTE* Code; void __thiscall Sub_00583770(void*, void*); };
struct _H00D6CE90 {
    void __thiscall Sub_01217870(int, _P2_74_00D6CE90*);
    void __thiscall Sub_0128D220(_FF74_00D6CE90& Stack, void* Result);
};
void __thiscall _H00D6CE90::Sub_0128D220(_FF74_00D6CE90& Stack, void* Result) {
    int a = 0; Stack.Sub_00583770(Stack.Obj, &a);
    _P2_74_00D6CE90 b; b.a = 0; b.b = 0; Stack.Sub_00583770(Stack.Obj, &b);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Sub_00583770(Stack.Obj, 0);
    Sub_01217870(a, &b);
}

// ----------------------------------------------------------------------------
// Address: 0x0128D330 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_108c6b0(...);

struct FFrame_0128D330 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0128D330 {
    void Sub_0128D330(FFrame_0128D330& Stack, void* Result);
    void Sub_108c6b0(unsigned long* args);
};
void Target_0128D330::Sub_0128D330(FFrame_0128D330& Stack, void* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_108c6b0(args);
}

// ----------------------------------------------------------------------------
// Address: 0x0128D420 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_10bd470(...);

struct FFrame_0128D420 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0128D420 {
    void Sub_0128D420(FFrame_0128D420& Stack, void* Result);
    void Sub_10bd470(unsigned long* args);
};
void Target_0128D420::Sub_0128D420(FFrame_0128D420& Stack, void* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_10bd470(args);
}

// ----------------------------------------------------------------------------
// Address: 0x0128FD40 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00F8F0E0();

char* __cdecl Sub_00F8F0E0(int x);
int __stdcall Target(void*** a1) {
    if (a1) {
        typedef int (__thiscall *Fn)(void*);
        char* p = Sub_00F8F0E0(((Fn)((*a1)[0x38c/4]))(a1));
        if (p && p[0x9c] == 4)
            return 0;
    }
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x01290690 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01389550();

struct _H01290690 { void Sub_01389550(); };
void* __fastcall Sub_01290690(BYTE* self, void* _edx, int flags) {
    *reinterpret_cast<DWORD*>(self) = 0x18c4ad8;
    reinterpret_cast<_H01290690*>(self)->Sub_01389550();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x012906E0 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01389550();

struct _H012906E0 { void Sub_01389550(); };
void* __fastcall Sub_012906E0(BYTE* self, void* _edx, int flags) {
    *reinterpret_cast<DWORD*>(self) = 0x18c4b38;
    reinterpret_cast<_H012906E0*>(self)->Sub_01389550();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x01290730 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01389550();

struct _H01290730 { void Sub_01389550(); };
void* __fastcall Sub_01290730(BYTE* self, void* _edx, int flags) {
    *reinterpret_cast<DWORD*>(self) = 0x18c4b68;
    reinterpret_cast<_H01290730*>(self)->Sub_01389550();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x01290780 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01389550();

struct _H01290780 { void Sub_01389550(); };
void* __fastcall Sub_01290780(BYTE* self, void* _edx, int flags) {
    *reinterpret_cast<DWORD*>(self) = 0x18c4b98;
    reinterpret_cast<_H01290780*>(self)->Sub_01389550();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x012909B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0128f1c0(...);
extern int __cdecl Sub_01287a40(...);
int __cdecl Sub_012909B0() {
    int dwValue = *reinterpret_cast<int*>(0x1ad0bc0);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_0128f1c0(L"WillowGame");
    *reinterpret_cast<int*>(0x1ad0bc0) = dwResult;
    Sub_01287a40();
    return *reinterpret_cast<int*>(0x1ad0bc0);
}

// ----------------------------------------------------------------------------
// Address: 0x01290A50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0128ec80(...);
extern int __cdecl Sub_01287580(...);
int __cdecl Sub_01290A50() {
    int dwValue = *reinterpret_cast<int*>(0x1ad0b90);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_0128ec80(L"WillowGame");
    *reinterpret_cast<int*>(0x1ad0b90) = dwResult;
    Sub_01287580();
    return *reinterpret_cast<int*>(0x1ad0b90);
}

// ----------------------------------------------------------------------------
// Address: 0x01290A80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0128d780(...);
extern int __cdecl Sub_012863a0(...);
int __cdecl Sub_01290A80() {
    int dwValue = *reinterpret_cast<int*>(0x1ad0acc);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_0128d780(L"WillowGame");
    *reinterpret_cast<int*>(0x1ad0acc) = dwResult;
    Sub_012863a0();
    return *reinterpret_cast<int*>(0x1ad0acc);
}

// ----------------------------------------------------------------------------
// Address: 0x01290AB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0128d480(...);
extern int __cdecl Sub_01285ba0(...);
int __cdecl Sub_01290AB0() {
    int dwValue = *reinterpret_cast<int*>(0x1ad0a84);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_0128d480(L"WillowGame");
    *reinterpret_cast<int*>(0x1ad0a84) = dwResult;
    Sub_01285ba0();
    return *reinterpret_cast<int*>(0x1ad0a84);
}

// ----------------------------------------------------------------------------
// Address: 0x01290AE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0128f100(...);
extern int __cdecl Sub_012879e0(...);
int __cdecl Sub_01290AE0() {
    int dwValue = *reinterpret_cast<int*>(0x1ad0bbc);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_0128f100(L"WillowGame");
    *reinterpret_cast<int*>(0x1ad0bbc) = dwResult;
    Sub_012879e0();
    return *reinterpret_cast<int*>(0x1ad0bbc);
}

// ----------------------------------------------------------------------------
// Address: 0x01290B10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0128f040(...);
extern int __cdecl Sub_012878c0(...);
int __cdecl Sub_01290B10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ad0bb0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0128f040(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_012878c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01290B40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0128eb00(...);
extern int __cdecl Sub_012872c0(...);
int __cdecl Sub_01290B40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ad0b78);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0128eb00(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_012872c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01290B70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0128ea40(...);
extern int __cdecl Sub_01287260(...);
int __cdecl Sub_01290B70() {
    int dwValue = *reinterpret_cast<int*>(0x1ad0b74);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_0128ea40(L"WillowGame");
    *reinterpret_cast<int*>(0x1ad0b74) = dwResult;
    Sub_01287260();
    return *reinterpret_cast<int*>(0x1ad0b74);
}

// ----------------------------------------------------------------------------
// Address: 0x01290BA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01287800(...);

extern int __cdecl Sub_0128eec0(...);
int __cdecl Sub_01290BA0() {
    int dwValue = *reinterpret_cast<int*>(0x1ad0ba8);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_0128eec0(L"WillowGame");
    *reinterpret_cast<int*>(0x1ad0ba8) = dwResult;
    Sub_01287800();
    return *reinterpret_cast<int*>(0x1ad0ba8);
}

// ----------------------------------------------------------------------------
// Address: 0x01290BD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0128e800(...);
extern int __cdecl Sub_01286f80(...);
int __cdecl Sub_01290BD0() {
    int dwValue = *reinterpret_cast<int*>(0x1ad0b54);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_0128e800(L"WillowGame");
    *reinterpret_cast<int*>(0x1ad0b54) = dwResult;
    Sub_01286f80();
    return *reinterpret_cast<int*>(0x1ad0b54);
}

// ----------------------------------------------------------------------------
// Address: 0x01290C00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01287200(...);

extern int __cdecl Sub_0128e980(...);
int __cdecl Sub_01290C00() {
    int dwValue = *reinterpret_cast<int*>(0x1ad0b70);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_0128e980(L"WillowGame");
    *reinterpret_cast<int*>(0x1ad0b70) = dwResult;
    Sub_01287200();
    return *reinterpret_cast<int*>(0x1ad0b70);
}

// ----------------------------------------------------------------------------
// Address: 0x01290C30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01286e00(...);

extern int __cdecl Sub_0128e440(...);
int __cdecl Sub_01290C30() {
    int dwValue = *reinterpret_cast<int*>(0x1ad0b34);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_0128e440(L"WillowGame");
    *reinterpret_cast<int*>(0x1ad0b34) = dwResult;
    Sub_01286e00();
    return *reinterpret_cast<int*>(0x1ad0b34);
}

// ----------------------------------------------------------------------------
// Address: 0x01290C60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0128d6c0(...);
extern int __cdecl Sub_01286340(...);
int __cdecl Sub_01290C60() {
    int dwValue = *reinterpret_cast<int*>(0x1ad0ac8);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_0128d6c0(L"WillowGame");
    *reinterpret_cast<int*>(0x1ad0ac8) = dwResult;
    Sub_01286340();
    return *reinterpret_cast<int*>(0x1ad0ac8);
}

// ----------------------------------------------------------------------------
// Address: 0x01290C90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0128f340(...);
extern int __cdecl Sub_01287b60(...);
int __cdecl Sub_01290C90() {
    int dwValue = *reinterpret_cast<int*>(0x1ad0bcc);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_0128f340(L"WillowGame");
    *reinterpret_cast<int*>(0x1ad0bcc) = dwResult;
    Sub_01287b60();
    return *reinterpret_cast<int*>(0x1ad0bcc);
}

// ----------------------------------------------------------------------------
// Address: 0x01290CC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0128e2c0(...);
extern int __cdecl Sub_01286c80(...);
int __cdecl Sub_01290CC0() {
    int dwValue = *reinterpret_cast<int*>(0x1ad0b24);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_0128e2c0(L"WillowGame");
    *reinterpret_cast<int*>(0x1ad0b24) = dwResult;
    Sub_01286c80();
    return *reinterpret_cast<int*>(0x1ad0b24);
}

// ----------------------------------------------------------------------------
// Address: 0x01290CF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0128d540(...);
extern int __cdecl Sub_01285cc0(...);
int __cdecl Sub_01290CF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ad0a90);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0128d540(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01285cc0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01290D20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01286f20(...);

extern int __cdecl Sub_0128e740(...);
int __cdecl Sub_01290D20() {
    int dwValue = *reinterpret_cast<int*>(0x1ad0b50);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_0128e740(L"WillowGame");
    *reinterpret_cast<int*>(0x1ad0b50) = dwResult;
    Sub_01286f20();
    return *reinterpret_cast<int*>(0x1ad0b50);
}

// ----------------------------------------------------------------------------
// Address: 0x01290D50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0128dd80(...);
extern int __cdecl Sub_012866a0(...);
int __cdecl Sub_01290D50() {
    int dwValue = *reinterpret_cast<int*>(0x1ad0af0);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_0128dd80(L"WillowGame");
    *reinterpret_cast<int*>(0x1ad0af0) = dwResult;
    Sub_012866a0();
    return *reinterpret_cast<int*>(0x1ad0af0);
}

// ----------------------------------------------------------------------------
// Address: 0x01290EC0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127B360 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127B360 {
    INT Impl_0127B360();
    void Sub_0127B360(FFrame_0127B360& Stack, void* Result);
};

void Target_0127B360::Sub_0127B360(FFrame_0127B360& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_0127B360::Impl_0127B360();
}

void __fastcall Sub_01290EC0(void* this_ptr, void* _edx) {
    FFrame_0127B360* Stack = reinterpret_cast<FFrame_0127B360*>(this_ptr);
    Target_0127B360* Target = reinterpret_cast<Target_0127B360*>(Stack);
    
    ++Stack->Code;
    if (*Stack->Code == 0x41) {
        Stack->Step(Stack->Object, 0);
    }
    *(INT*)_edx = Target->Impl_0127B360();
}

// ----------------------------------------------------------------------------
// Address: 0x01290EF0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127B360 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127B360 {
    INT Impl_0127B360();
    void Sub_0127B360(FFrame_0127B360& Stack, void* Result);
};

void Target_0127B360::Sub_0127B360(FFrame_0127B360& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_0127B360::Impl_0127B360();
}

void __fastcall Sub_01290EF0(void* this_ptr, void* _edx) {
    FFrame_0127B360* Stack = reinterpret_cast<FFrame_0127B360*>(this_ptr);
    Target_0127B360* Target = reinterpret_cast<Target_0127B360*>(Stack);
    
    ++Stack->Code;
    if (*Stack->Code == 0x41) {
        Stack->Step(Stack->Object, 0);
    }
    *(INT*)_edx = Target->Impl_0127B360();
}

// ----------------------------------------------------------------------------
// Address: 0x01290F20 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127B360 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127B360 {
    INT Impl_0127B360();
    void Sub_0127B360(FFrame_0127B360& Stack, void* Result);
};

void Target_0127B360::Sub_0127B360(FFrame_0127B360& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_0127B360::Impl_0127B360();
}

void __fastcall Sub_01290F20(void* this_ptr, void* _edx) {
    FFrame_0127B360* Stack = reinterpret_cast<FFrame_0127B360*>(this_ptr);
    Target_0127B360* Target = reinterpret_cast<Target_0127B360*>(Stack);
    
    ++Stack->Code;
    if (*Stack->Code == 0x41) {
        Stack->Step(Stack->Object, 0);
    }
    *(INT*)_edx = Target->Impl_0127B360();
}

// ----------------------------------------------------------------------------
// Address: 0x01290F50 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127B360 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127B360 {
    INT Impl_0127B360();
    void Sub_0127B360(FFrame_0127B360& Stack, void* Result);
};

void Target_0127B360::Sub_0127B360(FFrame_0127B360& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_0127B360::Impl_0127B360();
}

void __fastcall Sub_01290F50(void* this_ptr, void* _edx) {
    FFrame_0127B360* Stack = reinterpret_cast<FFrame_0127B360*>(this_ptr);
    Target_0127B360* Target = reinterpret_cast<Target_0127B360*>(Stack);
    
    ++Stack->Code;
    if (*Stack->Code == 0x41) {
        Stack->Step(Stack->Object, 0);
    }
    *(INT*)_edx = Target->Impl_0127B360();
}

// ----------------------------------------------------------------------------
// Address: 0x01290F80 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01290F80 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};
struct Target_01290F80 {
    INT Impl_01290F80();
    void Sub_01290F80(FFrame_01290F80& Stack, void* Result);
};
void Target_01290F80::Sub_01290F80(FFrame_01290F80& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Impl_01290F80();
}

// ----------------------------------------------------------------------------
// Address: 0x01291080 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0128e8c0(...);
extern int __cdecl Sub_01287160(...);
int __cdecl Sub_01291080() {
    int dwValue = *reinterpret_cast<int*>(0x1ad0b68);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_0128e8c0(L"WillowGame");
    *reinterpret_cast<int*>(0x1ad0b68) = dwResult;
    Sub_01287160();
    return *reinterpret_cast<int*>(0x1ad0b68);
}

// ----------------------------------------------------------------------------
// Address: 0x012910B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ad0ad8;
extern void* g_Dword_1ad0adc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_128d900(...);
extern int __cdecl Sub_12864c0(...);
extern int __cdecl Sub_453830(...);
void Sub_012910B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ad0ad8) {
        g_Dword_1ad0ad8 = reinterpret_cast<void*>(Sub_128d900(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_12864c0();
    }
    Sub_453830(g_Dword_1ad0ad8, g_Dword_1ad0adc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01291110 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ad0b20;
extern void* g_Dword_1ad0b38;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_128e200(...);
extern int __cdecl Sub_1286be0(...);
extern int __cdecl Sub_453830(...);
void Sub_01291110() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ad0b20) {
        g_Dword_1ad0b20 = reinterpret_cast<void*>(Sub_128e200(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1286be0();
    }
    Sub_453830(g_Dword_1ad0b20, g_Dword_1ad0b38, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01291170 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ad0b20;
extern void* g_Dword_1ad0b3c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_128e200(...);
extern int __cdecl Sub_1286be0(...);
extern int __cdecl Sub_453830(...);
void Sub_01291170() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ad0b20) {
        g_Dword_1ad0b20 = reinterpret_cast<void*>(Sub_128e200(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1286be0();
    }
    Sub_453830(g_Dword_1ad0b20, g_Dword_1ad0b3c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x012911D0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0128e200(...);
extern int __cdecl Sub_01286be0(...);
int __fastcall Sub_012911D0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01ad0b20) == 0) {
        int res = Sub_0128e200(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x01ad0b20) = res;
        Sub_01286be0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01ad0b20);
}

// ----------------------------------------------------------------------------
// Address: 0x01291210 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ad0b20;
extern void* g_Dword_1ad0b40;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_128e200(...);
extern int __cdecl Sub_1286be0(...);
extern int __cdecl Sub_453830(...);
void Sub_01291210() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ad0b20) {
        g_Dword_1ad0b20 = reinterpret_cast<void*>(Sub_128e200(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1286be0();
    }
    Sub_453830(g_Dword_1ad0b20, g_Dword_1ad0b40, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01291270 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ad0b20;
extern void* g_Dword_1ad0b44;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_128e200(...);
extern int __cdecl Sub_1286be0(...);
extern int __cdecl Sub_453830(...);
void Sub_01291270() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ad0b20) {
        g_Dword_1ad0b20 = reinterpret_cast<void*>(Sub_128e200(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1286be0();
    }
    Sub_453830(g_Dword_1ad0b20, g_Dword_1ad0b44, core);
}

