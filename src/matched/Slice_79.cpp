// Auto-exported verified 100% MSVC 2010 matches for Slice_79 (246 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x0124FCD0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124FCD0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0124FCD0 {
    INT Impl_0124FCD0();
    void Sub_0124FCD0(FFrame_0124FCD0& Stack, void* Result);
};

void Target_0124FCD0::Sub_0124FCD0(FFrame_0124FCD0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_0124FCD0::Impl_0124FCD0();
}

// ----------------------------------------------------------------------------
// Address: 0x0124FD80 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124FD80 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0124FD80 {
    INT Impl_0124FD80();
    void Sub_0124FD80(FFrame_0124FD80& Stack, void* Result);
};

void Target_0124FD80::Sub_0124FD80(FFrame_0124FD80& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_0124FD80::Impl_0124FD80();
}

// ----------------------------------------------------------------------------
// Address: 0x0124FDB0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124FDB0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0124FDB0 {
    INT Impl_0124FDB0();
    void Sub_0124FDB0(FFrame_0124FDB0& Stack, void* Result);
};

void Target_0124FDB0::Sub_0124FDB0(FFrame_0124FDB0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_0124FDB0::Impl_0124FDB0();
}

// ----------------------------------------------------------------------------
// Address: 0x0124FDE0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124FDE0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0124FDE0 {
    void Sub_0124FDE0(FFrame_0124FDE0& Stack, void* Result);
};

void Target_0124FDE0::Sub_0124FDE0(FFrame_0124FDE0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x714 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0124FE10 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124FE10 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0124FE10 {
    void Sub_0124FE10(FFrame_0124FE10& Stack, void* Result);
};

void Target_0124FE10::Sub_0124FE10(FFrame_0124FE10& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x718 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0124FE40 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124FE40 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124FE40 {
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
    virtual void d449(); virtual void d450(); virtual void d451(); virtual void d452(); virtual void d453(); virtual void d454(); virtual void d455();

    virtual unsigned int vf(unsigned int v);
    void Sub_0124FE40(FFrame_0124FE40& Stack, unsigned int* Result);
};
void Target_0124FE40::Sub_0124FE40(FFrame_0124FE40& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0124FED0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __stdcall Sub_00583770(DWORD, void*);
extern int __stdcall Sub_0114e280(int);

struct FFrame_0124FED0 {
    void* vtbl;
    unsigned char pad1[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0124FED0 {
    void Sub_0124FED0(FFrame_0124FED0& Stack, int* Result);
    int Sub_0114e280(int v);
};

void Target_0124FED0::Sub_0124FED0(FFrame_0124FED0& Stack, int* Result) {
    int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_0114e280(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0124FF30 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_11491e0(...);

struct FFrame_0124FF30 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124FF30 {
    void Sub_0124FF30(FFrame_0124FF30& Stack, unsigned char* Result);
    unsigned char Sub_11491e0(unsigned long v);
};
void Target_0124FF30::Sub_0124FF30(FFrame_0124FF30& Stack, unsigned char* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_11491e0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01250140 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01250140 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01250140 {
    unsigned char pad[1856];
    void Sub_01250140(FFrame_01250140& Stack, void* Result);
};

void Target_01250140::Sub_01250140(FFrame_01250140& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x740))[0x18 / 4](reinterpret_cast<unsigned char*>(this) + 0x740);
}

// ----------------------------------------------------------------------------
// Address: 0x012501D0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012501D0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012501D0 {
    unsigned char pad[1856];
    void Sub_012501D0(FFrame_012501D0& Stack, void* Result);
};

void Target_012501D0::Sub_012501D0(FFrame_012501D0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x740))[0x1c / 4](reinterpret_cast<unsigned char*>(this) + 0x740);
}

// ----------------------------------------------------------------------------
// Address: 0x01250210 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01250210 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01250210 {
    void Sub_01250210(FFrame_01250210& Stack, void* Result);
};

void Target_01250210::Sub_01250210(FFrame_01250210& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x730 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01250240 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01250240 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01250240 {
    INT Impl_01250240();
    void Sub_01250240(FFrame_01250240& Stack, void* Result);
};

void Target_01250240::Sub_01250240(FFrame_01250240& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01250240::Impl_01250240();
}

// ----------------------------------------------------------------------------
// Address: 0x012502D0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012502D0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012502D0 {
    void Sub_012502D0(FFrame_012502D0& Stack, void* Result);
};

void Target_012502D0::Sub_012502D0(FFrame_012502D0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x738 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01250300 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01250300 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01250300 {
    unsigned char pad[1884];
    void Sub_01250300(FFrame_01250300& Stack, unsigned int* Result);
};
void Target_01250300::Sub_01250300(FFrame_01250300& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x75c))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x75c);
}

// ----------------------------------------------------------------------------
// Address: 0x01250340 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01250340 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01250340 {
    virtual void d1(); virtual void d2(); virtual void d3();

    virtual void vf(unsigned int v);
};
struct Target_01250340 {
    unsigned char pad[0x75c];
    Holder_01250340 holder;
    void Sub_01250340(FFrame_01250340& Stack, void* Result);
};
void Target_01250340::Sub_01250340(FFrame_01250340& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012503B0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012503B0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012503B0 {
    unsigned char pad[1884];
    void Sub_012503B0(FFrame_012503B0& Stack, unsigned int* Result);
};
void Target_012503B0::Sub_012503B0(FFrame_012503B0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x75c))[0x10 / 4](reinterpret_cast<unsigned char*>(this) + 0x75c);
}

// ----------------------------------------------------------------------------
// Address: 0x01250550 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01250550 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01250550 {
    unsigned char pad[1884];
    void Sub_01250550(FFrame_01250550& Stack, unsigned int* Result);
};
void Target_01250550::Sub_01250550(FFrame_01250550& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x75c))[0x20 / 4](reinterpret_cast<unsigned char*>(this) + 0x75c);
}

// ----------------------------------------------------------------------------
// Address: 0x01250590 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01250590 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01250590 {
    unsigned char pad[1880];
    void Sub_01250590(FFrame_01250590& Stack, float* Result);
};
void Target_01250590::Sub_01250590(FFrame_01250590& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x758))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x758);
}

// ----------------------------------------------------------------------------
// Address: 0x012505D0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012505D0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012505D0 {
    unsigned char pad[1880];
    void Sub_012505D0(FFrame_012505D0& Stack, float* Result);
};
void Target_012505D0::Sub_012505D0(FFrame_012505D0& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x758))[0xc / 4](reinterpret_cast<unsigned char*>(this) + 0x758);
}

// ----------------------------------------------------------------------------
// Address: 0x01250610 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01250610 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01250610 {
    unsigned char pad[1840];
    void Sub_01250610(FFrame_01250610& Stack, float* Result);
};

void Target_01250610::Sub_01250610(FFrame_01250610& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x758))[0x10 / 4](reinterpret_cast<unsigned char*>(this) + 0x758);
}

// ----------------------------------------------------------------------------
// Address: 0x01250650 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01250650 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01250650 {
    unsigned char pad[408];
    void Sub_01250650(FFrame_01250650& Stack, float* Result);
};
void Target_01250650::Sub_01250650(FFrame_01250650& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x758))[0x14 / 4](reinterpret_cast<unsigned char*>(this) + 0x758);
}

// ----------------------------------------------------------------------------
// Address: 0x01250690 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01250690 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01250690 {
    unsigned char pad[1880];
    void Sub_01250690(FFrame_01250690& Stack, float* Result);
};
void Target_01250690::Sub_01250690(FFrame_01250690& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x758))[0x18 / 4](reinterpret_cast<unsigned char*>(this) + 0x758);
}

// ----------------------------------------------------------------------------
// Address: 0x012506D0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012506D0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012506D0 {
    void Sub_012506D0(FFrame_012506D0& Stack, void* Result);
};

void Target_012506D0::Sub_012506D0(FFrame_012506D0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x740 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01250860 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01250860 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01250860 {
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
    virtual void d465(); virtual void d466(); virtual void d467(); virtual void d468();

    virtual unsigned int vf(unsigned int v);
    void Sub_01250860(FFrame_01250860& Stack, unsigned int* Result);
};
void Target_01250860::Sub_01250860(FFrame_01250860& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01250AC0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01250AC0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01250AC0 { void Sub_01250AC0(FFrame_01250AC0& Stack, unsigned int* Result); };
void Target_01250AC0::Sub_01250AC0(FFrame_01250AC0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x75c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01250B00 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01250B00 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01250B00 { void Sub_01250B00(FFrame_01250B00& Stack, unsigned int* Result); };
void Target_01250B00::Sub_01250B00(FFrame_01250B00& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x760 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01250B40 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01250B40 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01250B40 { void Sub_01250B40(FFrame_01250B40& Stack, float* Result); };
void Target_01250B40::Sub_01250B40(FFrame_01250B40& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(this))[0x764 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x012521F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010c1be0(...);
extern int __cdecl Sub_010c63d0(...);
int __cdecl Sub_012521F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd8f8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010c1be0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_010c63d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01252220 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01252220 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01252220 {
    unsigned char pad[0x6c];
    void Sub_01252220(FFrame_01252220& Stack, unsigned int* Result);
};
void Target_01252220::Sub_01252220(FFrame_01252220& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x6c))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x6c);
}

// ----------------------------------------------------------------------------
// Address: 0x01252390 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Emb {
    virtual void v0();
    virtual void v1();
    virtual unsigned int* Sub(FFrame** pp);
};
struct Target_01252390 {
    unsigned char pad[0x3c];
    Emb obj;
    unsigned int Sub_01252390(FFrame& Stack, unsigned int* Result);
};
unsigned int Target_01252390::Sub_01252390(FFrame& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    FFrame* tmp;
    unsigned int* r = obj.Sub(&tmp);
    unsigned int v = *r;
    *Result = v;
    return v;
}

// ----------------------------------------------------------------------------
// Address: 0x012523D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0109f5f0(...);
extern int __cdecl Sub_0109c170(...);
int __cdecl Sub_012523D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd970);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0109f5f0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0109c170();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01252400 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01252400 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01252400 {
    INT Impl_01252400();
    void Sub_01252400(FFrame_01252400& Stack, void* Result);
};

void Target_01252400::Sub_01252400(FFrame_01252400& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01252400::Impl_01252400();
}

// ----------------------------------------------------------------------------
// Address: 0x01252430 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01252400 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01252400 {
    INT Impl_01252400();
    void Sub_01252400(FFrame_01252400& Stack, void* Result);
};

void Target_01252400::Sub_01252400(FFrame_01252400& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01252400::Impl_01252400();
}

// ----------------------------------------------------------------------------
// Address: 0x012524D0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01252400 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01252400 {
    INT Impl_01252400();
    void Sub_01252400(FFrame_01252400& Stack, void* Result);
};

void Target_01252400::Sub_01252400(FFrame_01252400& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01252400::Impl_01252400();
}

// ----------------------------------------------------------------------------
// Address: 0x01252500 | Size: 135 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_00F53F70(...);
struct _FF65_00782F40 { BYTE pad[0x14]; void* Obj; BYTE* Code; void __thiscall Sub_00583770(void*, void*); };
struct _H00782F40 {
    int __thiscall Sub_00F53F70(int, int, int);
    void __thiscall Sub_01252500(_FF65_00782F40& Stack, int* Result);
};
void __thiscall _H00782F40::Sub_01252500(_FF65_00782F40& Stack, int* Result) {
    int a = 0;
    Stack.Sub_00583770(Stack.Obj, &a);
    int b = 0;
    Stack.Sub_00583770(Stack.Obj, &b);
    int c = 0;
    Stack.Sub_00583770(Stack.Obj, &c);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Sub_00583770(Stack.Obj, 0);
    *Result = Sub_00F53F70(a, b, c);
}

// ----------------------------------------------------------------------------
// Address: 0x01252590 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fcf6d0(...);
extern int __cdecl Sub_00fc8440(...);
int __cdecl Sub_01252590()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc824);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fcf6d0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc8440();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012525C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0104d310(...);
extern int __cdecl Sub_0100d630(...);
int __cdecl Sub_012525C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accd1c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0104d310(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100d630();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01253260 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01042210(...);
extern int __cdecl Sub_0100d6d0(...);
int __cdecl Sub_01253260()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accd20);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01042210(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100d6d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01253290 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01042b60(...);
extern int __cdecl Sub_0100f140(...);
int __cdecl Sub_01253290()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accdbc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01042b60(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100f140();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01253ED0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010ba2e0(...);
extern int __cdecl Sub_010c2070(...);
int __cdecl Sub_01253ED0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd960);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010ba2e0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_010c2070();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01253F00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0101c5b0(...);
extern int __cdecl Sub_0100ef20(...);
int __cdecl Sub_01253F00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accdb0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0101c5b0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100ef20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01254090 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010ba6a0(...);
extern int __cdecl Sub_010bf240(...);
int __cdecl Sub_01254090()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd998);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010ba6a0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_010bf240();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012540C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0101af60(...);
extern int __cdecl Sub_0100d850(...);
int __cdecl Sub_012540C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accd30);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0101af60(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100d850();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012540F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01169a80(...);
extern int __cdecl Sub_011636f0(...);
int __cdecl Sub_012540F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace4b8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01169a80(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_011636f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01254120 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01151be0(...);
extern int __cdecl Sub_0114cdb0(...);
int __cdecl Sub_01254120()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace334);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01151be0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0114cdb0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01254150 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01042510(...);
extern int __cdecl Sub_0100d970(...);
int __cdecl Sub_01254150()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accd3c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01042510(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100d970();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01254180 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_faf220(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01254180 { void Sub_faf220(unsigned long); };
void __fastcall Sub_01254180(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01254180*>(self)->Sub_faf220(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01254200 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01252400 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01252400 {
    INT Impl_01252400();
    void Sub_01252400(FFrame_01252400& Stack, void* Result);
};

void Target_01252400::Sub_01252400(FFrame_01252400& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01252400::Impl_01252400();
}

// ----------------------------------------------------------------------------
// Address: 0x01254230 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01254230 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01254230 {
    virtual void d1(); virtual void d2();

    virtual float vf(unsigned int p);
};
struct Target_01254230 {
    unsigned char pad[0x3c];
    Holder_01254230 holder;
    void Sub_01254230(FFrame_01254230& Stack, float* Result);
};
void Target_01254230::Sub_01254230(FFrame_01254230& Stack, float* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01254290 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01254290 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01254290 {
    virtual void d1(); virtual void d2(); virtual void d3();

    virtual float vf(unsigned int p);
};
struct Target_01254290 {
    unsigned char pad[0x3c];
    Holder_01254290 holder;
    void Sub_01254290(FFrame_01254290& Stack, float* Result);
};
void Target_01254290::Sub_01254290(FFrame_01254290& Stack, float* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012542F0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012542F0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_012542F0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();

    virtual float vf(unsigned int p);
};
struct Target_012542F0 {
    unsigned char pad[0x3c];
    Holder_012542F0 holder;
    void Sub_012542F0(FFrame_012542F0& Stack, float* Result);
};
void Target_012542F0::Sub_012542F0(FFrame_012542F0& Stack, float* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01254350 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01254350 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01254350 { unsigned char pad[0x3c]; void Sub_01254350(FFrame_01254350& Stack, float* Result); };
void Target_01254350::Sub_01254350(FFrame_01254350& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x3c))[0x14 / 4](reinterpret_cast<unsigned char*>(this) + 0x3c);
}

// ----------------------------------------------------------------------------
// Address: 0x01254390 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01254390 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01254390 { unsigned char pad[0x3c]; void Sub_01254390(FFrame_01254390& Stack, float* Result); };
void Target_01254390::Sub_01254390(FFrame_01254390& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x3c))[0x18 / 4](reinterpret_cast<unsigned char*>(this) + 0x3c);
}

// ----------------------------------------------------------------------------
// Address: 0x01254410 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01254410 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01254410 {
    unsigned char pad[60];
    void Sub_01254410(FFrame_01254410& Stack, unsigned int* Result);
};
void Target_01254410::Sub_01254410(FFrame_01254410& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x3c))[0x20 / 4](reinterpret_cast<unsigned char*>(this) + 0x3c);
}

// ----------------------------------------------------------------------------
// Address: 0x01254450 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fac3d0(...);
extern int __cdecl Sub_00f8c610(...);
int __cdecl Sub_01254450() {
    int dwValue = *reinterpret_cast<int*>(0x1acc658);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00fac3d0("WillowGame");
    *reinterpret_cast<int*>(0x1acc658) = dwResult;
    Sub_00f8c610();
    return *reinterpret_cast<int*>(0x1acc658);
}

// ----------------------------------------------------------------------------
// Address: 0x01254480 | Size: 65 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_00FD3850(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO779980 { DWORD* Sub_00FD3850(DWORD*); };
void __fastcall Sub_01254480(BYTE* self, void* _edx, BYTE* Stack, DWORD* Result) {
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    DWORD tmp[2];
    DWORD* r = reinterpret_cast<_HO779980*>(self)->Sub_00FD3850(tmp);
    Result[0] = r[0];
    Result[1] = r[1];
}

// ----------------------------------------------------------------------------
// Address: 0x01254540 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01254540 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01254540 {
    INT Impl_01254540();
    void Sub_01254540(FFrame_01254540& Stack, void* Result);
};

void Target_01254540::Sub_01254540(FFrame_01254540& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01254540::Impl_01254540();
}

// ----------------------------------------------------------------------------
// Address: 0x01254770 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_f91130(...);

struct FFrame_01254770 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01254770 {
    void Sub_01254770(FFrame_01254770& Stack, unsigned int* Result);
    unsigned int Sub_f91130(unsigned long v);
};
void Target_01254770::Sub_01254770(FFrame_01254770& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_f91130(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012547D0 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012547D0 {
    unsigned char pad[0x14];
    void* Object;
    unsigned char* Code;
    void __thiscall Fn_00583770(void* Obj, void* Result);
};
struct H00f88400 { unsigned char __thiscall Fn_00f88400(unsigned int val); };
void __fastcall Sub_012547D0(void* this_ptr, void* _edx, void* a1, unsigned char* a2) {
    FFrame_012547D0& Stack = *reinterpret_cast<FFrame_012547D0*>(a1);
    unsigned int local = 0;
    Stack.Fn_00583770(Stack.Object, &local);
    local = (local != 0);
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Fn_00583770(Stack.Object, 0);
    }
    *a2 = reinterpret_cast<H00f88400*>(this_ptr)->Fn_00f88400(local);
}

// ----------------------------------------------------------------------------
// Address: 0x012548B0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fb1da0(...);

struct FFrame_012548B0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012548B0 {
    void Sub_012548B0(FFrame_012548B0& Stack, unsigned int* Result);
    unsigned int Sub_fb1da0(unsigned long v);
};
void Target_012548B0::Sub_012548B0(FFrame_012548B0& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_fb1da0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01254910 | Size: 118 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fb1ea0(...);

struct FFrame_01254910 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01254910 {
    void Sub_01254910(FFrame_01254910& Stack, unsigned int* Result);
    unsigned int Sub_fb1ea0(unsigned int a, unsigned int b);
};
void Target_01254910::Sub_01254910(FFrame_01254910& Stack, unsigned int* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    b = (b != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_fb1ea0(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x01254A50 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01252400 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01252400 {
    INT Impl_01252400();
    void Sub_01252400(FFrame_01252400& Stack, void* Result);
};

void Target_01252400::Sub_01252400(FFrame_01252400& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01252400::Impl_01252400();
}

// ----------------------------------------------------------------------------
// Address: 0x01254A80 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
void __fastcall Sub_01254A80(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    unsigned char* obj = self + 0x40;
    *reinterpret_cast<unsigned int*>(Result) = (*reinterpret_cast<unsigned int (__thiscall***)(void*)>(obj))[8 / 4](obj);
}

// ----------------------------------------------------------------------------
// Address: 0x01254AC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00facb90(...);
extern int __cdecl Sub_00f8cc10(...);
int __cdecl Sub_01254AC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc6ac);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00facb90(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f8cc10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01254AF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00facc50(...);
extern int __cdecl Sub_00f8cde0(...);
int __cdecl Sub_01254AF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc6b4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00facc50(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f8cde0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01254BB0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_f95b00(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01254BB0 { void Sub_f95b00(unsigned long); };
void __fastcall Sub_01254BB0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01254BB0*>(self)->Sub_f95b00(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01254C00 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_f95b70(...);

struct FFrame_01254C00 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01254C00 {
    void Sub_01254C00(FFrame_01254C00& Stack, unsigned int* Result);
    unsigned int Sub_f95b70(unsigned long v);
};
void Target_01254C00::Sub_01254C00(FFrame_01254C00& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_f95b70(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01254C60 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fc0790(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01254C60 { void Sub_fc0790(unsigned long); };
void __fastcall Sub_01254C60(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01254C60*>(self)->Sub_fc0790(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01254CB0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fbefd0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01254CB0 { void Sub_fbefd0(unsigned long); };
void __fastcall Sub_01254CB0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01254CB0*>(self)->Sub_fbefd0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01254DE0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_f95ae0(...);

struct FFrame_01254DE0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01254DE0 {
    void Sub_01254DE0(FFrame_01254DE0& Stack, unsigned char* Result);
    unsigned char Sub_f95ae0(unsigned long v);
};
void Target_01254DE0::Sub_01254DE0(FFrame_01254DE0& Stack, unsigned char* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_f95ae0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01254E40 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fb2100(...);

struct FFrame_01254E40 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01254E40 {
    void Sub_01254E40(FFrame_01254E40& Stack, unsigned int* Result);
    unsigned int Sub_fb2100(unsigned long v);
};
void Target_01254E40::Sub_01254E40(FFrame_01254E40& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_fb2100(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01254EA0 | Size: 87 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fbb6d0(...);

struct FFrame_01254EA0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01254EA0 {
    void Sub_01254EA0(FFrame_01254EA0& Stack, unsigned int* Result);
    void Sub_fbb6d0(unsigned int v);
};
void Target_01254EA0::Sub_01254EA0(FFrame_01254EA0& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_fbb6d0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01254F70 | Size: 102 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fa6900(...);

struct FFrame_01254F70 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01254F70 {
    void Sub_01254F70(FFrame_01254F70* Stack, void* Unused);
    void Sub_fa6900(unsigned int a, unsigned int b);
};
void Target_01254F70::Sub_01254F70(FFrame_01254F70* Stack, void* Unused) {
    unsigned int a = 0;
    Stack->Step(Stack->Object, &a);
    unsigned int b = 0;
    Stack->Step(Stack->Object, &b);
    Stack->Code++;
    if (*Stack->Code == 0x41) Stack->Step(Stack->Object, 0);
    Sub_fa6900(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x01255100 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fb2580(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01255100 { void Sub_fb2580(unsigned long); };
void __fastcall Sub_01255100(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01255100*>(self)->Sub_fb2580(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01255150 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00FC2420(...);

struct FFrame_01255150 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01255150 {
    void Sub_01255150(FFrame_01255150& Stack, void* Result);
    void Sub_00FC2420(unsigned int a0, unsigned int a1);
};
void Target_01255150::Sub_01255150(FFrame_01255150& Stack, void* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_00FC2420(args[0], args[1]);
}

// ----------------------------------------------------------------------------
// Address: 0x01255260 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01252400 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01252400 {
    INT Impl_01252400();
    void Sub_01252400(FFrame_01252400& Stack, void* Result);
};

void Target_01252400::Sub_01252400(FFrame_01252400& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01252400::Impl_01252400();
}

// ----------------------------------------------------------------------------
// Address: 0x01255290 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fb2360(...);

struct FFrame_01255290 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01255290 {
    void Sub_01255290(FFrame_01255290& Stack, unsigned char* Result);
    unsigned char Sub_fb2360(unsigned long v);
};
void Target_01255290::Sub_01255290(FFrame_01255290& Stack, unsigned char* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_fb2360(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012552F0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_f95ba0(...);

struct FFrame_012552F0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012552F0 {
    void Sub_012552F0(FFrame_012552F0& Stack, unsigned int* Result);
    unsigned int Sub_f95ba0(unsigned long v);
};
void Target_012552F0::Sub_012552F0(FFrame_012552F0& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_f95ba0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01255350 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fb02d0(...);

struct FFrame_01255350 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01255350 {
    void Sub_01255350(FFrame_01255350& Stack, unsigned int* Result);
    unsigned int Sub_fb02d0(unsigned long v);
};
void Target_01255350::Sub_01255350(FFrame_01255350& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_fb02d0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012553B0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fb03e0(...);

struct FFrame_012553B0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012553B0 {
    void Sub_012553B0(FFrame_012553B0& Stack, unsigned int* Result);
    unsigned int Sub_fb03e0(unsigned long v);
};
void Target_012553B0::Sub_012553B0(FFrame_012553B0& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_fb03e0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01255410 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fb05e0(...);

struct FFrame_01255410 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01255410 {
    void Sub_01255410(FFrame_01255410& Stack, unsigned int* Result);
    unsigned int Sub_fb05e0(unsigned long v);
};
void Target_01255410::Sub_01255410(FFrame_01255410& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_fb05e0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01255470 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_f95bf0(...);

struct FFrame_01255470 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01255470 {
    void Sub_01255470(FFrame_01255470& Stack, unsigned int* Result);
    unsigned int Sub_f95bf0(unsigned long v);
};
void Target_01255470::Sub_01255470(FFrame_01255470& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_f95bf0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012554D0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fb0850(...);

struct FFrame_012554D0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012554D0 {
    void Sub_012554D0(FFrame_012554D0& Stack, unsigned int* Result);
    unsigned int Sub_fb0850(unsigned long v);
};
void Target_012554D0::Sub_012554D0(FFrame_012554D0& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_fb0850(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01255530 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_f9f420(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01255530 { void Sub_f9f420(unsigned long); };
void __fastcall Sub_01255530(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01255530*>(self)->Sub_f9f420(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01255580 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fb2840(...);

struct FFrame_01255580 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01255580 {
    void Sub_01255580(FFrame_01255580& Stack, unsigned int* Result);
    unsigned int Sub_fb2840(unsigned long v);
};
void Target_01255580::Sub_01255580(FFrame_01255580& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_fb2840(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012555E0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00F95C10(...);

struct FFrame_012555E0 {
    void* vtbl;
    unsigned char pad1[0x10];
    void* Object;
    unsigned char* Code;
    void __thiscall Step(void* Obj, void* Result);
};
struct Target_012555E0 {
    void __fastcall Sub_012555E0(void* _edx, FFrame_012555E0& Stack, unsigned int* Result);
    unsigned int __thiscall Sub_00F95C10(unsigned long v);
};
void __fastcall Target_012555E0::Sub_012555E0(void* _edx, FFrame_012555E0& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_00F95C10(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01255640 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_f95c60(...);

struct FFrame_01255640 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01255640 {
    void Sub_01255640(FFrame_01255640& Stack, unsigned int* Result);
    unsigned int Sub_f95c60(unsigned long v);
};
void Target_01255640::Sub_01255640(FFrame_01255640& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_f95c60(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012557D0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fbe300(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO012557D0 { void Sub_fbe300(unsigned long); };
void __fastcall Sub_012557D0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO012557D0*>(self)->Sub_fbe300(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01255820 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fb0c50(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01255820 { void Sub_fb0c50(unsigned long); };
void __fastcall Sub_01255820(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01255820*>(self)->Sub_fb0c50(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012558F0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fb28b0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO012558F0 { void Sub_fb28b0(unsigned long); };
void __fastcall Sub_012558F0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO012558F0*>(self)->Sub_fb28b0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01255940 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fb28e0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01255940 { void Sub_fb28e0(unsigned long); };
void __fastcall Sub_01255940(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01255940*>(self)->Sub_fb28e0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01255A80 | Size: 102 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fb06e0(...);

struct FFrame_01255A80 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01255A80 {
    void Sub_01255A80(FFrame_01255A80* Stack, void* Unused);
    void Sub_fb06e0(unsigned int a, unsigned int b);
};
void Target_01255A80::Sub_01255A80(FFrame_01255A80* Stack, void* Unused) {
    unsigned int a = 0;
    Stack->Step(Stack->Object, &a);
    unsigned int b = 0;
    Stack->Step(Stack->Object, &b);
    Stack->Code++;
    if (*Stack->Code == 0x41) Stack->Step(Stack->Object, 0);
    Sub_fb06e0(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x01255AF0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_f95890(...);

struct FFrame_01255AF0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01255AF0 {
    void Sub_01255AF0(FFrame_01255AF0& Stack, unsigned int* Result);
    unsigned int Sub_f95890(unsigned long v);
};
void Target_01255AF0::Sub_01255AF0(FFrame_01255AF0& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_f95890(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01255B50 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fbf830(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01255B50 { void Sub_fbf830(unsigned long); };
void __fastcall Sub_01255B50(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01255B50*>(self)->Sub_fbf830(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01255C10 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_f95630(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01255C10 { void Sub_f95630(unsigned long); };
void __fastcall Sub_01255C10(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01255C10*>(self)->Sub_f95630(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01255C60 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_f956c0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01255C60 { void Sub_f956c0(unsigned long); };
void __fastcall Sub_01255C60(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01255C60*>(self)->Sub_f956c0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01255CE0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01252400 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01252400 {
    INT Impl_01252400();
    void Sub_01252400(FFrame_01252400& Stack, void* Result);
};

void Target_01252400::Sub_01252400(FFrame_01252400& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01252400::Impl_01252400();
}

// ----------------------------------------------------------------------------
// Address: 0x012561D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f4c510(...);
extern int __cdecl Sub_00f59bf0(...);
int __cdecl Sub_012561D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc3c8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f4c510(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f59bf0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01256200 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f73a40(...);
extern int __cdecl Sub_00f5c330(...);
int __cdecl Sub_01256200()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc3cc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f73a40(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f5c330();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01256230 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01101e30(...);
extern int __cdecl Sub_010d4020(...);
int __cdecl Sub_01256230()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acdcb4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01101e30(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_010d4020();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01256360 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011deb20(...);
extern int __cdecl Sub_011d7d30(...);
int __cdecl Sub_01256360()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfaf0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011deb20(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_011d7d30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01256440 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ffcd20(...);
extern int __cdecl Sub_00ff28b0(...);
int __cdecl Sub_01256440()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc7ec);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ffcd20(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00ff28b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012566B0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fd9c40(...);

struct FFrame_012566B0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012566B0 {
    void Sub_012566B0(FFrame_012566B0& Stack, unsigned int* Result);
    unsigned int Sub_fd9c40(unsigned long v);
};
void Target_012566B0::Sub_012566B0(FFrame_012566B0& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_fd9c40(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012567B0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fc3210(...);

struct FFrame_012567B0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012567B0 {
    void Sub_012567B0(FFrame_012567B0& Stack, unsigned int* Result);
    unsigned int Sub_fc3210(unsigned long v);
};
void Target_012567B0::Sub_012567B0(FFrame_012567B0& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_fc3210(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01256A90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ff58b0(...);
extern int __cdecl Sub_00fc76c0(...);
int __cdecl Sub_01256A90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc7f4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ff58b0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc76c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01256AC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00feed60(...);
extern int __cdecl Sub_00fc77e0(...);
int __cdecl Sub_01256AC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc800);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00feed60(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc77e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01256BB0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01256BB0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01256BB0 {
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
    virtual void d289(); virtual void d290(); virtual void d291(); virtual void d292();

    virtual unsigned int vf(unsigned int v);
    void Sub_01256BB0(FFrame_01256BB0& Stack, unsigned int* Result);
};
void Target_01256BB0::Sub_01256BB0(FFrame_01256BB0& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01256F00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00feeee0(...);
extern int __cdecl Sub_00fc7dd0(...);
int __cdecl Sub_01256F00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc810);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00feeee0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc7dd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01256F30 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01256F30 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01256F30 {
    unsigned char pad[412];
    void Sub_01256F30(FFrame_01256F30& Stack, unsigned int* Result);
};
void Target_01256F30::Sub_01256F30(FFrame_01256F30& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x19c))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x19c);
}

// ----------------------------------------------------------------------------
// Address: 0x01256FF0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01256FF0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01256FF0 {
    unsigned char pad[412];
    void Sub_01256FF0(FFrame_01256FF0& Stack, unsigned int* Result);
};
void Target_01256FF0::Sub_01256FF0(FFrame_01256FF0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x19c))[0x14 / 4](reinterpret_cast<unsigned char*>(this) + 0x19c);
}

// ----------------------------------------------------------------------------
// Address: 0x01257030 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01257030 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01257030 {
    unsigned char pad[1884];
    void Sub_01257030(FFrame_01257030& Stack, unsigned int* Result);
};

void Target_01257030::Sub_01257030(FFrame_01257030& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x19c))[0x18 / 4](reinterpret_cast<unsigned char*>(this) + 0x19c);
}

// ----------------------------------------------------------------------------
// Address: 0x01257070 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01257070 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01257070 {
    unsigned char pad[412];
    void Sub_01257070(FFrame_01257070& Stack, unsigned int* Result);
};
void Target_01257070::Sub_01257070(FFrame_01257070& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x19c))[0x7c / 4](reinterpret_cast<unsigned char*>(this) + 0x19c);
}

// ----------------------------------------------------------------------------
// Address: 0x012570B0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012570B0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012570B0 {
    unsigned char pad[412];
    void Sub_012570B0(FFrame_012570B0& Stack, unsigned int* Result);
};
void Target_012570B0::Sub_012570B0(FFrame_012570B0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x19c))[0x1c / 4](reinterpret_cast<unsigned char*>(this) + 0x19c);
}

// ----------------------------------------------------------------------------
// Address: 0x01257230 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01257230 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01257230 {
    unsigned char pad[408];
    void Sub_01257230(FFrame_01257230& Stack, unsigned int* Result);
};
void Target_01257230::Sub_01257230(FFrame_01257230& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x198))[0x10 / 4](reinterpret_cast<unsigned char*>(this) + 0x198);
}

// ----------------------------------------------------------------------------
// Address: 0x01257270 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01257270 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01257270 {
    unsigned char pad[408];
    void Sub_01257270(FFrame_01257270& Stack, unsigned int* Result);
};
void Target_01257270::Sub_01257270(FFrame_01257270& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x198))[0x18 / 4](reinterpret_cast<unsigned char*>(this) + 0x198);
}

// ----------------------------------------------------------------------------
// Address: 0x01257330 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01257330 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01257330 {
    unsigned char pad[408];
    void Sub_01257330(FFrame_01257330& Stack, float* Result);
};
void Target_01257330::Sub_01257330(FFrame_01257330& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x198))[0x20 / 4](reinterpret_cast<unsigned char*>(this) + 0x198);
}

// ----------------------------------------------------------------------------
// Address: 0x01257370 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01257370 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01257370 {
    unsigned char pad[408];
    void Sub_01257370(FFrame_01257370& Stack, unsigned int* Result);
};
void Target_01257370::Sub_01257370(FFrame_01257370& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x198))[0x28 / 4](reinterpret_cast<unsigned char*>(this) + 0x198);
}

// ----------------------------------------------------------------------------
// Address: 0x012573B0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012573B0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_012573B0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();

    virtual void vf(unsigned int p);
};
struct Target_012573B0 {
    unsigned char pad[0x198];
    Holder_012573B0 holder;
    void Sub_012573B0(FFrame_012573B0& Stack, void* Result);
};
void Target_012573B0::Sub_012573B0(FFrame_012573B0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01257410 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01257410 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01257410 {
    unsigned char pad[408];
    void Sub_01257410(FFrame_01257410& Stack, unsigned int* Result);
};
void Target_01257410::Sub_01257410(FFrame_01257410& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x198))[0x30 / 4](reinterpret_cast<unsigned char*>(this) + 0x198);
}

// ----------------------------------------------------------------------------
// Address: 0x01257450 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01257450 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01257450 {
    unsigned char pad[440];
    void Sub_01257450(FFrame_01257450& Stack, unsigned int* Result);
};
void Target_01257450::Sub_01257450(FFrame_01257450& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1b8))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x1b8);
}

// ----------------------------------------------------------------------------
// Address: 0x01257490 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01257490 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01257490 {
    unsigned char pad[440];
    void Sub_01257490(FFrame_01257490& Stack, unsigned int* Result);
};
void Target_01257490::Sub_01257490(FFrame_01257490& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1b8))[0xc / 4](reinterpret_cast<unsigned char*>(this) + 0x1b8);
}

// ----------------------------------------------------------------------------
// Address: 0x012574D0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012574D0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012574D0 {
    unsigned char pad[440];
    void Sub_012574D0(FFrame_012574D0& Stack, unsigned int* Result);
};
void Target_012574D0::Sub_012574D0(FFrame_012574D0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1b8))[0x10 / 4](reinterpret_cast<unsigned char*>(this) + 0x1b8);
}

// ----------------------------------------------------------------------------
// Address: 0x01257510 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01257510 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01257510 {
    unsigned char pad[440];
    void Sub_01257510(FFrame_01257510& Stack, unsigned int* Result);
};
void Target_01257510::Sub_01257510(FFrame_01257510& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1b8))[0x14 / 4](reinterpret_cast<unsigned char*>(this) + 0x1b8);
}

// ----------------------------------------------------------------------------
// Address: 0x01257550 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01257550 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01257550 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6();

    virtual void vf(unsigned int p);
};
struct Target_01257550 {
    unsigned char pad[0x1b8];
    Holder_01257550 holder;
    void Sub_01257550(FFrame_01257550& Stack, void* Result);
};
void Target_01257550::Sub_01257550(FFrame_01257550& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012575B0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012575B0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_012575B0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();

    virtual void vf(unsigned int p);
};
struct Target_012575B0 {
    unsigned char pad[0x1b8];
    Holder_012575B0 holder;
    void Sub_012575B0(FFrame_012575B0& Stack, void* Result);
};
void Target_012575B0::Sub_012575B0(FFrame_012575B0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01257610 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01257610 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01257610 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8();

    virtual void vf(unsigned int p);
};
struct Target_01257610 {
    unsigned char pad[0x1b8];
    Holder_01257610 holder;
    void Sub_01257610(FFrame_01257610& Stack, void* Result);
};
void Target_01257610::Sub_01257610(FFrame_01257610& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01257670 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01257670 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair8_01257670 { unsigned int a; unsigned int b; };
struct Obj_01257670 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual Pair8_01257670* Method(Pair8_01257670* out);
};
struct Target_01257670 {
    char pad[0x1b8];
    Obj_01257670 sub;
    void Sub_01257670(FFrame_01257670& Stack, unsigned int* Result);
};
void Target_01257670::Sub_01257670(FFrame_01257670& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Pair8_01257670 tmp;
    Pair8_01257670* r = sub.Method(&tmp);
    Result[0] = r->a;
    Result[1] = r->b;
}

// ----------------------------------------------------------------------------
// Address: 0x012576F0 | Size: 64 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012576F0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Emb_012576F0 {
    virtual void v0();
    virtual void v1();
    virtual unsigned int* Sub(FFrame_012576F0** pp);
};
struct Target_012576F0 {
    unsigned char pad[0x1d0];
    Emb_012576F0 obj;
    unsigned int Sub_012576F0(FFrame_012576F0& Stack, unsigned int* Result);
};
unsigned int Target_012576F0::Sub_012576F0(FFrame_012576F0& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    FFrame_012576F0* tmp;
    unsigned int* r = obj.Sub(&tmp);
    unsigned int v = *r;
    *Result = v;
    return v;
}

// ----------------------------------------------------------------------------
// Address: 0x01257730 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01257730 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01257730 {
    void Sub_01257730(FFrame_01257730& Stack, void* Result);
};

void Target_01257730::Sub_01257730(FFrame_01257730& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x200 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x012577D0 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_010A7920(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_010A7920(float); };
void __fastcall Sub_012577D0(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_010A7920(f);
}

// ----------------------------------------------------------------------------
// Address: 0x01257860 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01257860 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01257860 {
    unsigned char pad[488];
    void Sub_01257860(FFrame_01257860& Stack, unsigned int* Result);
};
void Target_01257860::Sub_01257860(FFrame_01257860& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1e8))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x1e8);
}

// ----------------------------------------------------------------------------
// Address: 0x012578A0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012578A0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012578A0 {
    unsigned char pad[488];
    void Sub_012578A0(FFrame_012578A0& Stack, unsigned char* Result);
};
void Target_012578A0::Sub_012578A0(FFrame_012578A0& Stack, unsigned char* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned char(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1e8))[0xc / 4](reinterpret_cast<unsigned char*>(this) + 0x1e8);
}

// ----------------------------------------------------------------------------
// Address: 0x012578E0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012578E0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_012578E0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();

    virtual void vf(unsigned int p);
};
struct Target_012578E0 {
    unsigned char pad[0x1e8];
    Holder_012578E0 holder;
    void Sub_012578E0(FFrame_012578E0& Stack, void* Result);
};
void Target_012578E0::Sub_012578E0(FFrame_012578E0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01257940 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01257940 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01257940 {
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void vf(bool p);
};
struct Target_01257940 {
    unsigned char pad[0x1e8];
    Holder_01257940 holder;
    void Sub_01257940(FFrame_01257940& Stack, void* Result);
};
void Target_01257940::Sub_01257940(FFrame_01257940& Stack, void* Result) {
    bool v = false;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012579A0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012579A0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012579A0 { void Sub_012579A0(FFrame_012579A0& Stack, unsigned int* Result); };
void Target_012579A0::Sub_012579A0(FFrame_012579A0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x448 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01257B90 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01257B90 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01257B90 {
    unsigned char pad[468];
    void Sub_01257B90(FFrame_01257B90& Stack, void* Result);
};

void Target_01257B90::Sub_01257B90(FFrame_01257B90& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1d4))[0x18 / 4](reinterpret_cast<unsigned char*>(this) + 0x1d4);
}

// ----------------------------------------------------------------------------
// Address: 0x01257BD0 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01257BD0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair8_01257BD0 { unsigned int a; unsigned int b; };
struct Obj_01257BD0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual Pair8_01257BD0* Method(Pair8_01257BD0* out);
};
struct Target_01257BD0 {
    char pad[0x1d4];
    Obj_01257BD0 sub;
    void Sub_01257BD0(FFrame_01257BD0& Stack, unsigned int* Result);
};
void Target_01257BD0::Sub_01257BD0(FFrame_01257BD0& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Pair8_01257BD0 tmp;
    Pair8_01257BD0* r = sub.Method(&tmp);
    Result[0] = r->a;
    Result[1] = r->b;
}

// ----------------------------------------------------------------------------
// Address: 0x01257C20 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01257C20 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01257C20 {
    unsigned char pad[468];
    void Sub_01257C20(FFrame_01257C20& Stack, void* Result);
};

void Target_01257C20::Sub_01257C20(FFrame_01257C20& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1d4))[0x1c / 4](reinterpret_cast<unsigned char*>(this) + 0x1d4);
}

// ----------------------------------------------------------------------------
// Address: 0x01257D20 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01254540 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01254540 {
    INT Impl_01254540();
    void Sub_01254540(FFrame_01254540& Stack, void* Result);
};

void Target_01254540::Sub_01254540(FFrame_01254540& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01254540::Impl_01254540();
}

// ----------------------------------------------------------------------------
// Address: 0x01257D50 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01257D50 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01257D50 {
    unsigned char pad[408];
    void Sub_01257D50(FFrame_01257D50& Stack, unsigned char* Result);
};
void Target_01257D50::Sub_01257D50(FFrame_01257D50& Stack, unsigned char* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned char(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x198))[0x24 / 4](reinterpret_cast<unsigned char*>(this) + 0x198);
}

// ----------------------------------------------------------------------------
// Address: 0x01257E30 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01257E30 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01257E30 {
    unsigned char pad[432];
    void Sub_01257E30(FFrame_01257E30& Stack, unsigned int* Result);
};
void Target_01257E30::Sub_01257E30(FFrame_01257E30& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1b0))[0x10 / 4](reinterpret_cast<unsigned char*>(this) + 0x1b0);
}

// ----------------------------------------------------------------------------
// Address: 0x01257F10 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01257F10 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01257F10 {
    unsigned char pad[452];
    void Sub_01257F10(FFrame_01257F10& Stack, unsigned int* Result);
};
void Target_01257F10::Sub_01257F10(FFrame_01257F10& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1c4))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x1c4);
}

// ----------------------------------------------------------------------------
// Address: 0x01257F50 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01257F50 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01257F50 {
    virtual void d1(); virtual void d2(); virtual void d3();

    virtual void vf(unsigned int p);
};
struct Target_01257F50 {
    unsigned char pad[0x1c4];
    Holder_01257F50 holder;
    void Sub_01257F50(FFrame_01257F50& Stack, void* Result);
};
void Target_01257F50::Sub_01257F50(FFrame_01257F50& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01257FB0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01257FB0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01257FB0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();

    virtual void vf(unsigned int p);
};
struct Target_01257FB0 {
    unsigned char pad[0x1c4];
    Holder_01257FB0 holder;
    void Sub_01257FB0(FFrame_01257FB0& Stack, void* Result);
};
void Target_01257FB0::Sub_01257FB0(FFrame_01257FB0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01258010 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01258010 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01258010 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10();

    virtual unsigned int vf(unsigned int p);
};
struct Target_01258010 {
    unsigned char pad[0x19c];
    Holder_01258010 holder;
    void Sub_01258010(FFrame_01258010& Stack, unsigned int* Result);
};
void Target_01258010::Sub_01258010(FFrame_01258010& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01258070 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01258070 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01258070 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();

    virtual unsigned int vf(unsigned int p);
};
struct Target_01258070 {
    unsigned char pad[0x19c];
    Holder_01258070 holder;
    void Sub_01258070(FFrame_01258070& Stack, unsigned int* Result);
};
void Target_01258070::Sub_01258070(FFrame_01258070& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012580D0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012580D0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_012580D0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12();

    virtual unsigned int vf(unsigned int p);
};
struct Target_012580D0 {
    unsigned char pad[0x19c];
    Holder_012580D0 holder;
    void Sub_012580D0(FFrame_012580D0& Stack, unsigned int* Result);
};
void Target_012580D0::Sub_012580D0(FFrame_012580D0& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01258130 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01258130 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01258130 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13();

    virtual unsigned int vf(unsigned int p);
};
struct Target_01258130 {
    unsigned char pad[0x19c];
    Holder_01258130 holder;
    void Sub_01258130(FFrame_01258130& Stack, unsigned int* Result);
};
void Target_01258130::Sub_01258130(FFrame_01258130& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01258190 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01258190 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01258190 {
    unsigned char pad[412];
    void Sub_01258190(FFrame_01258190& Stack, unsigned int* Result);
};
void Target_01258190::Sub_01258190(FFrame_01258190& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x19c))[0x38 / 4](reinterpret_cast<unsigned char*>(this) + 0x19c);
}

// ----------------------------------------------------------------------------
// Address: 0x012581D0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012581D0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012581D0 {
    unsigned char pad[412];
    void Sub_012581D0(FFrame_012581D0& Stack, unsigned int* Result);
};
void Target_012581D0::Sub_012581D0(FFrame_012581D0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x19c))[0x3c / 4](reinterpret_cast<unsigned char*>(this) + 0x19c);
}

// ----------------------------------------------------------------------------
// Address: 0x01258210 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01258210 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01258210 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();

    virtual void vf(unsigned int p);
};
struct Target_01258210 {
    unsigned char pad[0x19c];
    Holder_01258210 holder;
    void Sub_01258210(FFrame_01258210& Stack, void* Result);
};
void Target_01258210::Sub_01258210(FFrame_01258210& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01258270 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01258270 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01258270 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17();

    virtual bool vf(unsigned int p);
};
struct Target_01258270 {
    unsigned char pad[0x19c];
    Holder_01258270 holder;
    void Sub_01258270(FFrame_01258270& Stack, bool* Result);
};
void Target_01258270::Sub_01258270(FFrame_01258270& Stack, bool* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01258340 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01258340 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01258340 {
    unsigned char pad[412];
    void Sub_01258340(FFrame_01258340& Stack, unsigned int* Result);
};
void Target_01258340::Sub_01258340(FFrame_01258340& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x19c))[0x78 / 4](reinterpret_cast<unsigned char*>(this) + 0x19c);
}

// ----------------------------------------------------------------------------
// Address: 0x01258380 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec3_01258380 { float x; float y; float z; Vec3_01258380() {} };
struct FFrame_01258380 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01258380 {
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
    virtual Vec3_01258380 Get();
};
struct Target_01258380 { unsigned char pad[0x19c]; Holder_01258380 holder; void Sub_01258380(FFrame_01258380& Stack, Vec3_01258380* Result); };
void Target_01258380::Sub_01258380(FFrame_01258380& Stack, Vec3_01258380* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Vec3_01258380& r = (Vec3_01258380&)holder.Get();
    Result->x = r.x;
    Result->y = r.y;
    Result->z = r.z;
}

// ----------------------------------------------------------------------------
// Address: 0x012583E0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012583E0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012583E0 {
    unsigned char pad[412];
    void Sub_012583E0(FFrame_012583E0& Stack, unsigned int* Result);
};
void Target_012583E0::Sub_012583E0(FFrame_012583E0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x19c))[0x54 / 4](reinterpret_cast<unsigned char*>(this) + 0x19c);
}

// ----------------------------------------------------------------------------
// Address: 0x01258420 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec3_01258420 { float x; float y; float z; Vec3_01258420() {} };
struct FFrame_01258420 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01258420 {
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
    virtual Vec3_01258420 Get();
};
struct Target_01258420 { unsigned char pad[0x19c]; Holder_01258420 holder; void Sub_01258420(FFrame_01258420& Stack, Vec3_01258420* Result); };
void Target_01258420::Sub_01258420(FFrame_01258420& Stack, Vec3_01258420* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Vec3_01258420& r = (Vec3_01258420&)holder.Get();
    Result->x = r.x;
    Result->y = r.y;
    Result->z = r.z;
}

// ----------------------------------------------------------------------------
// Address: 0x01258480 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01258480 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01258480 {
    unsigned char pad[412];
    void Sub_01258480(FFrame_01258480& Stack, unsigned int* Result);
};
void Target_01258480::Sub_01258480(FFrame_01258480& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x19c))[0x58 / 4](reinterpret_cast<unsigned char*>(this) + 0x19c);
}

// ----------------------------------------------------------------------------
// Address: 0x012584C0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012584C0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012584C0 {
    unsigned char pad[412];
    void Sub_012584C0(FFrame_012584C0& Stack, unsigned int* Result);
};
void Target_012584C0::Sub_012584C0(FFrame_012584C0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x19c))[0x5c / 4](reinterpret_cast<unsigned char*>(this) + 0x19c);
}

// ----------------------------------------------------------------------------
// Address: 0x01258500 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01258500 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01258500 {
    unsigned char pad[412];
    void Sub_01258500(FFrame_01258500& Stack, unsigned int* Result);
};
void Target_01258500::Sub_01258500(FFrame_01258500& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x19c))[0x60 / 4](reinterpret_cast<unsigned char*>(this) + 0x19c);
}

// ----------------------------------------------------------------------------
// Address: 0x01258540 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01258540 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01258540 {
    unsigned char pad[412];
    void Sub_01258540(FFrame_01258540& Stack, float* Result);
};
void Target_01258540::Sub_01258540(FFrame_01258540& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x19c))[0x64 / 4](reinterpret_cast<unsigned char*>(this) + 0x19c);
}

// ----------------------------------------------------------------------------
// Address: 0x01258580 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01258580 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01258580 {
    unsigned char pad[412];
    void Sub_01258580(FFrame_01258580& Stack, unsigned int* Result);
};
void Target_01258580::Sub_01258580(FFrame_01258580& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x19c))[0x68 / 4](reinterpret_cast<unsigned char*>(this) + 0x19c);
}

// ----------------------------------------------------------------------------
// Address: 0x012585C0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec3_012585C0 { float x; float y; float z; Vec3_012585C0() {} };
struct FFrame_012585C0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_012585C0 {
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
    virtual Vec3_012585C0 Get();
};
struct Target_012585C0 { unsigned char pad[0x19c]; Holder_012585C0 holder; void Sub_012585C0(FFrame_012585C0& Stack, Vec3_012585C0* Result); };
void Target_012585C0::Sub_012585C0(FFrame_012585C0& Stack, Vec3_012585C0* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Vec3_012585C0& r = (Vec3_012585C0&)holder.Get();
    Result->x = r.x;
    Result->y = r.y;
    Result->z = r.z;
}

// ----------------------------------------------------------------------------
// Address: 0x01258620 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01258620 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01258620 {
    unsigned char pad[412];
    void Sub_01258620(FFrame_01258620& Stack, float* Result);
};
void Target_01258620::Sub_01258620(FFrame_01258620& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x19c))[0x70 / 4](reinterpret_cast<unsigned char*>(this) + 0x19c);
}

// ----------------------------------------------------------------------------
// Address: 0x01258660 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01258660 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01258660 {
    unsigned char pad[416];
    void Sub_01258660(FFrame_01258660& Stack, unsigned char* Result);
};

void Target_01258660::Sub_01258660(FFrame_01258660& Stack, unsigned char* Result) {
    if (*(++Stack.Code) == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *Result = (*reinterpret_cast<unsigned char(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x19c))[0x74 / 4](reinterpret_cast<unsigned char*>(this) + 0x19c);
}

// ----------------------------------------------------------------------------
// Address: 0x012589B0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012589B0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012589B0 { void Sub_012589B0(FFrame_012589B0& Stack, float* Result); };
void Target_012589B0::Sub_012589B0(FFrame_012589B0& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(this))[0x468 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x012589F0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012589F0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012589F0 { void Sub_012589F0(FFrame_012589F0& Stack, float* Result); };
void Target_012589F0::Sub_012589F0(FFrame_012589F0& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(this))[0x46c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01258C00 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01258C00 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01258C00 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();

    virtual void vf(unsigned int p);
};
struct Target_01258C00 {
    unsigned char pad[0x1dc];
    Holder_01258C00 holder;
    void Sub_01258C00(FFrame_01258C00& Stack, void* Result);
};
void Target_01258C00::Sub_01258C00(FFrame_01258C00& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01258D00 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01258D00 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01258D00 {
    unsigned char pad[460];
    void Sub_01258D00(FFrame_01258D00& Stack, float* Result);
};
void Target_01258D00::Sub_01258D00(FFrame_01258D00& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1cc))[0xc / 4](reinterpret_cast<unsigned char*>(this) + 0x1cc);
}

// ----------------------------------------------------------------------------
// Address: 0x01258D40 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01258D40 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01258D40 {
    unsigned char pad[460];
    void Sub_01258D40(FFrame_01258D40& Stack, float* Result);
};
void Target_01258D40::Sub_01258D40(FFrame_01258D40& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1cc))[0x10 / 4](reinterpret_cast<unsigned char*>(this) + 0x1cc);
}

// ----------------------------------------------------------------------------
// Address: 0x01258E50 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01258E50 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01258E50 {
    unsigned char pad[460];
    void Sub_01258E50(FFrame_01258E50& Stack, float* Result);
};
void Target_01258E50::Sub_01258E50(FFrame_01258E50& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1cc))[0x20 / 4](reinterpret_cast<unsigned char*>(this) + 0x1cc);
}

// ----------------------------------------------------------------------------
// Address: 0x01258FC0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01258FC0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01258FC0 {
    unsigned char pad[472];
    void Sub_01258FC0(FFrame_01258FC0& Stack, float* Result);
};
void Target_01258FC0::Sub_01258FC0(FFrame_01258FC0& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1d8))[0xc / 4](reinterpret_cast<unsigned char*>(this) + 0x1d8);
}

// ----------------------------------------------------------------------------
// Address: 0x01259060 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01259060 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01259060 {
    unsigned char pad[416];
    void Sub_01259060(FFrame_01259060& Stack, unsigned int* Result);
};
void Target_01259060::Sub_01259060(FFrame_01259060& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1a0))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x1a0);
}

// ----------------------------------------------------------------------------
// Address: 0x012590A0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012590A0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012590A0 {
    unsigned char pad[416];
    void Sub_012590A0(FFrame_012590A0& Stack, unsigned int* Result);
};
void Target_012590A0::Sub_012590A0(FFrame_012590A0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1a0))[0xc / 4](reinterpret_cast<unsigned char*>(this) + 0x1a0);
}

// ----------------------------------------------------------------------------
// Address: 0x012590E0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012590E0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012590E0 {
    unsigned char pad[416];
    void Sub_012590E0(FFrame_012590E0& Stack, unsigned int* Result);
};
void Target_012590E0::Sub_012590E0(FFrame_012590E0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1a0))[0x10 / 4](reinterpret_cast<unsigned char*>(this) + 0x1a0);
}

// ----------------------------------------------------------------------------
// Address: 0x01259120 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01259120 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01259120 {
    unsigned char pad[416];
    void Sub_01259120(FFrame_01259120& Stack, unsigned char* Result);
};
void Target_01259120::Sub_01259120(FFrame_01259120& Stack, unsigned char* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned char(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1a0))[0x14 / 4](reinterpret_cast<unsigned char*>(this) + 0x1a0);
}

// ----------------------------------------------------------------------------
// Address: 0x01259160 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01259160 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01259160 {
    unsigned char pad[416];
    void Sub_01259160(FFrame_01259160& Stack, unsigned char* Result);
};
void Target_01259160::Sub_01259160(FFrame_01259160& Stack, unsigned char* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned char(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1a0))[0x18 / 4](reinterpret_cast<unsigned char*>(this) + 0x1a0);
}

// ----------------------------------------------------------------------------
// Address: 0x01259330 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec3_01259330 { float x; float y; float z; Vec3_01259330() {} };
struct FFrame_01259330 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01259330 {
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual Vec3_01259330 Get();
};
struct Target_01259330 { unsigned char pad[0x1bc]; Holder_01259330 holder; void Sub_01259330(FFrame_01259330& Stack, Vec3_01259330* Result); };
void Target_01259330::Sub_01259330(FFrame_01259330& Stack, Vec3_01259330* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Vec3_01259330& r = (Vec3_01259330&)holder.Get();
    Result->x = r.x;
    Result->y = r.y;
    Result->z = r.z;
}

// ----------------------------------------------------------------------------
// Address: 0x01259390 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01259390 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01259390 {
    unsigned char pad[444];
    void Sub_01259390(FFrame_01259390& Stack, unsigned int* Result);
};
void Target_01259390::Sub_01259390(FFrame_01259390& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1bc))[0x10 / 4](reinterpret_cast<unsigned char*>(this) + 0x1bc);
}

// ----------------------------------------------------------------------------
// Address: 0x01259440 | Size: 100 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01259440 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01259440 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();

    virtual void vf(unsigned int v);
};
struct Target_01259440 {
    unsigned char pad[0x19c];
    Holder_01259440 holder;
    void Sub_01259440(FFrame_01259440& Stack, void* Result);
};
void Target_01259440::Sub_01259440(FFrame_01259440& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012594B0 | Size: 61 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
void __fastcall Sub_012594B0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    unsigned char* obj = self + 0x19c;
    *reinterpret_cast<unsigned int*>(Result) = (*reinterpret_cast<unsigned int (__thiscall***)(void*)>(obj))[0x84 / 4](obj);
}

// ----------------------------------------------------------------------------
// Address: 0x01259540 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01259540 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01259540 {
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
    virtual void d273(); virtual void d274(); virtual void d275(); virtual void d276(); virtual void d277(); virtual void d278(); virtual void d279(); virtual void d280(); virtual void d281(); virtual void d282(); virtual void d283(); virtual void d284(); virtual void d285(); virtual void d286();

    virtual unsigned int vf(unsigned int v);
    void Sub_01259540(FFrame_01259540& Stack, unsigned int* Result);
};
void Target_01259540::Sub_01259540(FFrame_01259540& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012595A0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012595A0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012595A0 {
    unsigned char pad[484];
    void Sub_012595A0(FFrame_012595A0& Stack, unsigned int* Result);
};
void Target_012595A0::Sub_012595A0(FFrame_012595A0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1e4))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x1e4);
}

// ----------------------------------------------------------------------------
// Address: 0x012595E0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012595E0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012595E0 {
    unsigned char pad[484];
    void Sub_012595E0(FFrame_012595E0& Stack, unsigned int* Result);
};
void Target_012595E0::Sub_012595E0(FFrame_012595E0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1e4))[0x10 / 4](reinterpret_cast<unsigned char*>(this) + 0x1e4);
}

// ----------------------------------------------------------------------------
// Address: 0x01259620 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01259620 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01259620 {
    unsigned char pad[484];
    void Sub_01259620(FFrame_01259620& Stack, unsigned int* Result);
};
void Target_01259620::Sub_01259620(FFrame_01259620& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1e4))[0x14 / 4](reinterpret_cast<unsigned char*>(this) + 0x1e4);
}

// ----------------------------------------------------------------------------
// Address: 0x01259800 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01259800 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01259800 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();

    virtual void vf(unsigned int p);
};
struct Target_01259800 {
    unsigned char pad[0x1e4];
    Holder_01259800 holder;
    void Sub_01259800(FFrame_01259800& Stack, void* Result);
};
void Target_01259800::Sub_01259800(FFrame_01259800& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01259860 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01259860 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01259860 {
    unsigned char pad[420];
    void Sub_01259860(FFrame_01259860& Stack, unsigned int* Result);
};
void Target_01259860::Sub_01259860(FFrame_01259860& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1a4))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x1a4);
}

// ----------------------------------------------------------------------------
// Address: 0x012598A0 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012598A0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_012598A0 {
    virtual void d1(); virtual void d2(); virtual void d3();

    virtual void vf(unsigned int v);
};
struct Target_012598A0 {
    unsigned char pad[0x1a4];
    Holder_012598A0 holder;
    void Sub_012598A0(FFrame_012598A0& Stack, void* Result);
};
void Target_012598A0::Sub_012598A0(FFrame_012598A0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01259910 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01259910 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01259910 {
    unsigned char pad[420];
    void Sub_01259910(FFrame_01259910& Stack, unsigned int* Result);
};
void Target_01259910::Sub_01259910(FFrame_01259910& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1a4))[0x10 / 4](reinterpret_cast<unsigned char*>(this) + 0x1a4);
}

// ----------------------------------------------------------------------------
// Address: 0x01259AB0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01259AB0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01259AB0 {
    unsigned char pad[420];
    void Sub_01259AB0(FFrame_01259AB0& Stack, unsigned int* Result);
};
void Target_01259AB0::Sub_01259AB0(FFrame_01259AB0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1a4))[0x20 / 4](reinterpret_cast<unsigned char*>(this) + 0x1a4);
}

// ----------------------------------------------------------------------------
// Address: 0x01259AF0 | Size: 87 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fc3e90(...);

struct FFrame_01259AF0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01259AF0 {
    void Sub_01259AF0(FFrame_01259AF0& Stack, unsigned int* Result);
    void Sub_fc3e90(unsigned int v);
};
void Target_01259AF0::Sub_01259AF0(FFrame_01259AF0& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_fc3e90(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01259BF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0101b4a0(...);
extern int __cdecl Sub_0100dc10(...);
int __cdecl Sub_01259BF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accd58);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0101b4a0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100dc10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01259C20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fcf610(...);
extern int __cdecl Sub_01004460(...);
int __cdecl Sub_01259C20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc820);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fcf610(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01004460();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01259C50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0101aea0(...);
extern int __cdecl Sub_0100d790(...);
int __cdecl Sub_01259C50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accd28);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0101aea0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100d790();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01259C80 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01259C80 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01259C80 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111(); virtual void d112();
    virtual void d113(); virtual void d114(); virtual void d115(); virtual void d116(); virtual void d117(); virtual void d118(); virtual void d119(); virtual void d120(); virtual void d121(); virtual void d122(); virtual void d123(); virtual void d124(); virtual void d125(); virtual void d126();

    virtual unsigned int vf(unsigned int v);
    void Sub_01259C80(FFrame_01259C80& Stack, unsigned int* Result);
};
void Target_01259C80::Sub_01259C80(FFrame_01259C80& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01259CE0 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01259CE0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_01259CE0 { int x; int y; };
struct Target_01259CE0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111(); virtual void d112();
    virtual void d113(); virtual void d114(); virtual void d115(); virtual void d116(); virtual void d117(); virtual void d118(); virtual void d119(); virtual void d120(); virtual void d121(); virtual void d122(); virtual void d123(); virtual void d124(); virtual void d125(); virtual void d126(); virtual void d127();

    virtual unsigned int vf(int x, int y);
    void Sub_01259CE0(FFrame_01259CE0& Stack, unsigned int* Result);
};
void Target_01259CE0::Sub_01259CE0(FFrame_01259CE0& Stack, unsigned int* Result) {
    Pair_01259CE0 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(p.x, p.y);
}

// ----------------------------------------------------------------------------
// Address: 0x01259D50 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01259D50 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01259D50 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111(); virtual void d112();
    virtual void d113(); virtual void d114(); virtual void d115(); virtual void d116(); virtual void d117(); virtual void d118(); virtual void d119(); virtual void d120(); virtual void d121(); virtual void d122(); virtual void d123(); virtual void d124(); virtual void d125(); virtual void d126(); virtual void d127(); virtual void d128();

    virtual unsigned int vf(unsigned int v);
    void Sub_01259D50(FFrame_01259D50& Stack, unsigned int* Result);
};
void Target_01259D50::Sub_01259D50(FFrame_01259D50& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01259DB0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01259DB0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01259DB0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111(); virtual void d112();
    virtual void d113(); virtual void d114(); virtual void d115(); virtual void d116(); virtual void d117(); virtual void d118(); virtual void d119(); virtual void d120(); virtual void d121(); virtual void d122(); virtual void d123(); virtual void d124(); virtual void d125(); virtual void d126(); virtual void d127(); virtual void d128();
    virtual void d129();

    virtual unsigned int vf(unsigned int v);
    void Sub_01259DB0(FFrame_01259DB0& Stack, unsigned int* Result);
};
void Target_01259DB0::Sub_01259DB0(FFrame_01259DB0& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01259E90 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01259E90 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01259E90 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111(); virtual void d112();
    virtual void d113(); virtual void d114(); virtual void d115(); virtual void d116(); virtual void d117(); virtual void d118(); virtual void d119(); virtual void d120(); virtual void d121(); virtual void d122(); virtual void d123(); virtual void d124(); virtual void d125(); virtual void d126(); virtual void d127(); virtual void d128();
    virtual void d129(); virtual void d130(); virtual void d131();

    virtual unsigned int vf(unsigned int v);
    void Sub_01259E90(FFrame_01259E90& Stack, unsigned int* Result);
};
void Target_01259E90::Sub_01259E90(FFrame_01259E90& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01259F60 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01259F60 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_01259F60 { int x; int y; };
struct Target_01259F60 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111(); virtual void d112();
    virtual void d113(); virtual void d114(); virtual void d115(); virtual void d116(); virtual void d117(); virtual void d118(); virtual void d119(); virtual void d120(); virtual void d121(); virtual void d122(); virtual void d123(); virtual void d124(); virtual void d125(); virtual void d126(); virtual void d127(); virtual void d128();
    virtual void d129(); virtual void d130(); virtual void d131(); virtual void d132(); virtual void d133(); virtual void d134(); virtual void d135(); virtual void d136();

    virtual unsigned int vf(int x, int y);
    void Sub_01259F60(FFrame_01259F60& Stack, unsigned int* Result);
};
void Target_01259F60::Sub_01259F60(FFrame_01259F60& Stack, unsigned int* Result) {
    Pair_01259F60 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(p.x, p.y);
}

// ----------------------------------------------------------------------------
// Address: 0x0125A150 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0125A150 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0125A150 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111(); virtual void d112();
    virtual void d113(); virtual void d114(); virtual void d115(); virtual void d116(); virtual void d117(); virtual void d118(); virtual void d119(); virtual void d120(); virtual void d121(); virtual void d122(); virtual void d123(); virtual void d124(); virtual void d125(); virtual void d126(); virtual void d127(); virtual void d128();
    virtual void d129(); virtual void d130(); virtual void d131(); virtual void d132(); virtual void d133(); virtual void d134(); virtual void d135(); virtual void d136(); virtual void d137(); virtual void d138(); virtual void d139();

    virtual unsigned int vf(unsigned int v);
    void Sub_0125A150(FFrame_0125A150& Stack, unsigned int* Result);
};
void Target_0125A150::Sub_0125A150(FFrame_0125A150& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0125A1B0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0125A1B0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0125A1B0 { void Sub_0125A1B0(FFrame_0125A1B0& Stack, unsigned int* Result); };
void Target_0125A1B0::Sub_0125A1B0(FFrame_0125A1B0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x234 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0125A1F0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0125A1F0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0125A1F0 { void Sub_0125A1F0(FFrame_0125A1F0& Stack, unsigned int* Result); };
void Target_0125A1F0::Sub_0125A1F0(FFrame_0125A1F0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x238 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0125A270 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0125A270 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0125A270 { void Sub_0125A270(FFrame_0125A270& Stack, unsigned int* Result); };
void Target_0125A270::Sub_0125A270(FFrame_0125A270& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x240 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0125A390 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
extern int __cdecl Sub_00F83E80(...);
void __stdcall Sub_0125A390(BYTE* Stack, DWORD* Result) {
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    *Result = Sub_00F83E80();
}

// ----------------------------------------------------------------------------
// Address: 0x0125A3C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fd0d50(...);
extern int __cdecl Sub_00fc91d0(...);
int __cdecl Sub_0125A3C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc884);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fd0d50(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc91d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0125A3F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01000e40(...);
extern int __cdecl Sub_00fc92f0(...);
int __cdecl Sub_0125A3F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc890);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01000e40(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc92f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0125C270 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0125C270 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0125C270 { void Sub_0125C270(FFrame_0125C270& Stack, unsigned int* Result); };
void Target_0125C270::Sub_0125C270(FFrame_0125C270& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x168 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0125C2B0 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0125C2B0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0125C2B0 {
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
    virtual unsigned int vf(bool v);
    void Sub_0125C2B0(FFrame_0125C2B0& Stack, unsigned int* Result);
};
void Target_0125C2B0::Sub_0125C2B0(FFrame_0125C2B0& Stack, unsigned int* Result) {
    bool v = false;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0125C430 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01257D20 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01257D20 {
    INT Impl_01257D20();
    void Sub_01257D20(FFrame_01257D20& Stack, void* Result);
};

void Target_01257D20::Sub_01257D20(FFrame_01257D20& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01257D20::Impl_01257D20();
}

// ----------------------------------------------------------------------------
// Address: 0x0125C460 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0125C460 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_0125C460 {
    virtual void d1(); virtual void d2(); virtual void d3();

    virtual void vf(unsigned int p);
};
struct Target_0125C460 {
    unsigned char pad[0x194];
    Holder_0125C460 holder;
    void Sub_0125C460(FFrame_0125C460& Stack, void* Result);
};
void Target_0125C460::Sub_0125C460(FFrame_0125C460& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0125C4C0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0125C4C0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_0125C4C0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();

    virtual unsigned int vf(unsigned int p);
};
struct Target_0125C4C0 {
    unsigned char pad[0x194];
    Holder_0125C4C0 holder;
    void Sub_0125C4C0(FFrame_0125C4C0& Stack, unsigned int* Result);
};
void Target_0125C4C0::Sub_0125C4C0(FFrame_0125C4C0& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0125C520 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0125C520 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair8_0125C520 { unsigned int a; unsigned int b; };
struct Obj_0125C520 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual Pair8_0125C520* Method(Pair8_0125C520* out);
};
struct Target_0125C520 {
    char pad[0x194];
    Obj_0125C520 sub;
    void Sub_0125C520(FFrame_0125C520& Stack, unsigned int* Result);
};
void Target_0125C520::Sub_0125C520(FFrame_0125C520& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Pair8_0125C520 tmp;
    Pair8_0125C520* r = sub.Method(&tmp);
    Result[0] = r->a;
    Result[1] = r->b;
}

// ----------------------------------------------------------------------------
// Address: 0x0125C570 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0125C570 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0125C570 {
    unsigned char pad[404];
    void Sub_0125C570(FFrame_0125C570& Stack, void* Result);
};

void Target_0125C570::Sub_0125C570(FFrame_0125C570& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x194))[0x18 / 4](reinterpret_cast<unsigned char*>(this) + 0x194);
}

// ----------------------------------------------------------------------------
// Address: 0x0125C5B0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0125C5B0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0125C5B0 {
    unsigned char pad[404];
    void Sub_0125C5B0(FFrame_0125C5B0& Stack, unsigned int* Result);
};
void Target_0125C5B0::Sub_0125C5B0(FFrame_0125C5B0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x194))[0x1c / 4](reinterpret_cast<unsigned char*>(this) + 0x194);
}

// ----------------------------------------------------------------------------
// Address: 0x0125C8C0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0125C8C0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0125C8C0 {
    unsigned char pad[396];
    void Sub_0125C8C0(FFrame_0125C8C0& Stack, void* Result);
};

void Target_0125C8C0::Sub_0125C8C0(FFrame_0125C8C0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x18c))[0x1c / 4](reinterpret_cast<unsigned char*>(this) + 0x18c);
}

// ----------------------------------------------------------------------------
// Address: 0x0125C900 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ff6210(...);
extern int __cdecl Sub_00fc8540(...);
int __cdecl Sub_0125C900()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc82c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ff6210(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc8540();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0125C930 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01217a20(...);
extern int __cdecl Sub_012171d0(...);
int __cdecl Sub_0125C930()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfda8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01217a20(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_012171d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0125C960 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0101b1a0(...);
extern int __cdecl Sub_0100da90(...);
int __cdecl Sub_0125C960()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accd48);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0101b1a0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100da90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0125CA30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fef290(...);
extern int __cdecl Sub_00ff2c90(...);
int __cdecl Sub_0125CA30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc83c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fef290(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00ff2c90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0125CA60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011bf370(...);
extern int __cdecl Sub_01194940(...);
int __cdecl Sub_0125CA60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace70c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011bf370(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01194940();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0125CA90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012016c0(...);
extern int __cdecl Sub_011d7bb0(...);
int __cdecl Sub_0125CA90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfae0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_012016c0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_011d7bb0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0125CB20 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0125CB20 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0125CB20 {
    void Sub_0125CB20(FFrame_0125CB20& Stack, void* Result);
};

void Target_0125CB20::Sub_0125CB20(FFrame_0125CB20& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x4b4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0125CBB0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0125CBB0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0125CBB0 {
    void Sub_0125CBB0(FFrame_0125CBB0& Stack, void* Result);
};

void Target_0125CBB0::Sub_0125CBB0(FFrame_0125CBB0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x4bc / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0125CBE0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0125CBE0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0125CBE0 { void Sub_0125CBE0(FFrame_0125CBE0& Stack, unsigned int* Result); };
void Target_0125CBE0::Sub_0125CBE0(FFrame_0125CBE0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x4c4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0125CC20 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0125CC20 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0125CC20 {
    unsigned char pad[496];
    void Sub_0125CC20(FFrame_0125CC20& Stack, unsigned int* Result);
};
void Target_0125CC20::Sub_0125CC20(FFrame_0125CC20& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1f0))[0x20 / 4](reinterpret_cast<unsigned char*>(this) + 0x1f0);
}

// ----------------------------------------------------------------------------
// Address: 0x0125CCC0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0125CCC0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0125CCC0 {
    void Sub_0125CCC0(FFrame_0125CCC0& Stack, void* Result);
};

void Target_0125CCC0::Sub_0125CCC0(FFrame_0125CCC0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x4d0 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0125CCF0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0125CCF0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0125CCF0 {
    unsigned char pad[496];
    void Sub_0125CCF0(FFrame_0125CCF0& Stack, unsigned int* Result);
};
void Target_0125CCF0::Sub_0125CCF0(FFrame_0125CCF0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1f0))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x1f0);
}

// ----------------------------------------------------------------------------
// Address: 0x0125CD30 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0125CD30 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0125CD30 {
    unsigned char pad[496];
    void Sub_0125CD30(FFrame_0125CD30& Stack, unsigned int* Result);
};
void Target_0125CD30::Sub_0125CD30(FFrame_0125CD30& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1f0))[0xc / 4](reinterpret_cast<unsigned char*>(this) + 0x1f0);
}

// ----------------------------------------------------------------------------
// Address: 0x0125CDD0 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0125CDD0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair8_0125CDD0 { unsigned int a; unsigned int b; };
struct Obj_0125CDD0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual Pair8_0125CDD0* Method(Pair8_0125CDD0* out);
};
struct Target_0125CDD0 {
    char pad[0x1f0];
    Obj_0125CDD0 sub;
    void Sub_0125CDD0(FFrame_0125CDD0& Stack, unsigned int* Result);
};
void Target_0125CDD0::Sub_0125CDD0(FFrame_0125CDD0& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Pair8_0125CDD0 tmp;
    Pair8_0125CDD0* r = sub.Method(&tmp);
    Result[0] = r->a;
    Result[1] = r->b;
}

// ----------------------------------------------------------------------------
// Address: 0x0125CE20 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0125CE20 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0125CE20 {
    unsigned char pad[496];
    void Sub_0125CE20(FFrame_0125CE20& Stack, unsigned int* Result);
};
void Target_0125CE20::Sub_0125CE20(FFrame_0125CE20& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1f0))[0x18 / 4](reinterpret_cast<unsigned char*>(this) + 0x1f0);
}

// ----------------------------------------------------------------------------
// Address: 0x0125CE60 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0125CE60 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_0125CE60 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();

    virtual void vf(unsigned int p);
};
struct Target_0125CE60 {
    unsigned char pad[0x1f0];
    Holder_0125CE60 holder;
    void Sub_0125CE60(FFrame_0125CE60& Stack, void* Result);
};
void Target_0125CE60::Sub_0125CE60(FFrame_0125CE60& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0125D000 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fef650(...);
extern int __cdecl Sub_00ff32c0(...);
int __cdecl Sub_0125D000()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc854);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fef650(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00ff32c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0125D030 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fef730(...);
extern int __cdecl Sub_00fc8d50(...);
int __cdecl Sub_0125D030()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc85c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fef730(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc8d50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0125D060 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0114ecb0(...);
extern int __cdecl Sub_0114a250(...);
int __cdecl Sub_0125D060()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace32c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0114ecb0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0114a250();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0125D090 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f49ba0(...);
extern int __cdecl Sub_00f4f2c0(...);
int __cdecl Sub_0125D090()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc294);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f49ba0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f4f2c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0125F740 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0125F740 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0125F740 {
    unsigned char pad[68];
    void Sub_0125F740(FFrame_0125F740& Stack, unsigned int* Result);
};
void Target_0125F740::Sub_0125F740(FFrame_0125F740& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x44))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x44);
}

// ----------------------------------------------------------------------------
// Address: 0x0125F780 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010a05e0(...);
extern int __cdecl Sub_0109cc20(...);
int __cdecl Sub_0125F780()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd988);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010a05e0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0109cc20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0125F810 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_0125f7b0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0125F810(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_0125f7b0(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x44);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0125F840 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011ed290(...);
extern int __cdecl Sub_011dd690(...);
int __cdecl Sub_0125F840()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfba8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011ed290(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_011dd690();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0125F870 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_109d200(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO0125F870 { void Sub_109d200(unsigned long); };
void __fastcall Sub_0125F870(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO0125F870*>(self)->Sub_109d200(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0125F8C0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1098bc0(...);

struct FFrame_0125F8C0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0125F8C0 {
    void Sub_0125F8C0(FFrame_0125F8C0& Stack, unsigned int* Result);
    unsigned int Sub_1098bc0(unsigned long v);
};
void Target_0125F8C0::Sub_0125F8C0(FFrame_0125F8C0& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_1098bc0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0125F920 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0109f770(...);
extern int __cdecl Sub_01097b10(...);
int __cdecl Sub_0125F920()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd97c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0109f770(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01097b10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0125F950 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0101baa0(...);
extern int __cdecl Sub_0100df10(...);
int __cdecl Sub_0125F950()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accd78);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0101baa0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100df10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0125F9E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01112580(...);
extern int __cdecl Sub_010d4080(...);
int __cdecl Sub_0125F9E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acdcb8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01112580(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_010d4080();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0125FA10 | Size: 90 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_Dword_19dffd4;
struct FFrame_0125FA10 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0125FA10 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81();
    virtual unsigned int vf(unsigned char v);
    void Sub_0125FA10(FFrame_0125FA10& Stack, unsigned int* Result);
};
void Target_0125FA10::Sub_0125FA10(FFrame_0125FA10& Stack, unsigned int* Result) {
    g_Dword_19dffd4 &= ~2u;
    unsigned char v = 0xff;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0125FA70 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0125FA70 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0125FA70 {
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
    virtual unsigned int vf(bool v);
    void Sub_0125FA70(FFrame_0125FA70& Stack, unsigned int* Result);
};
void Target_0125FA70::Sub_0125FA70(FFrame_0125FA70& Stack, unsigned int* Result) {
    bool v = false;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

