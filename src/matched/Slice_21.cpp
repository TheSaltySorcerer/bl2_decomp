// Auto-exported verified 100% MSVC 2010 matches for Slice_21 (359 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00788F90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cde8b0(...);
extern int __cdecl Sub_00cc1c60(...);
int __cdecl Sub_00788F90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe304);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cde8b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cc1c60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007890B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cd8ff0(...);
extern int __cdecl Sub_00cde080(...);
int __cdecl Sub_007890B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe300);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cd8ff0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cde080();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00789440 | Size: 114 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_952710(...);

extern unsigned int g_Dword_19dffd4;
struct FFrame_00789440 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00789440 {
    void Sub_00789440(FFrame_00789440& Stack, unsigned int* Result);
    unsigned int Sub_952710(unsigned int a, unsigned int b);
};
void Target_00789440::Sub_00789440(FFrame_00789440& Stack, unsigned int* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    g_Dword_19dffd4 &= ~2u;
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_952710(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x00789520 | Size: 70 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair8 { unsigned int a; unsigned int b; };
struct Target_00789520 { void Sub_00789520(FFrame& Stack, unsigned int* Result); };
void Target_00789520::Sub_00789520(FFrame& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Pair8 tmp;
    Pair8* r = reinterpret_cast<Pair8*(__thiscall*)(void*, Pair8*)>((*reinterpret_cast<void***>(this))[0x444 / 4])(this, &tmp);
    Result[0] = r->a;
    Result[1] = r->b;
}

// ----------------------------------------------------------------------------
// Address: 0x00789790 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_93f060(...);

struct FFrame_00789790 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00789790 {
    void Sub_00789790(FFrame_00789790& Stack, unsigned int* Result);
    unsigned int Sub_93f060(unsigned long v);
};
void Target_00789790::Sub_00789790(FFrame_00789790& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_93f060(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007897F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b5a40(...);
extern int __cdecl Sub_006aba60(...);
int __cdecl Sub_007897F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff50);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b5a40(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006aba60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007899D0 | Size: 148 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770();
extern int __cdecl Sub_00756c20();

struct _FF70_007899D0 { BYTE pad[0x14]; void* Obj; BYTE* Code; void __thiscall Sub_00583770(void*, void*); };
struct _H007899D0 {
    BYTE __thiscall Sub_00756c20(BYTE, BYTE, BYTE, BYTE);
    void __thiscall Sub_007899D0(_FF70_007899D0& Stack, BYTE* Result);
};
void __thiscall _H007899D0::Sub_007899D0(_FF70_007899D0& Stack, BYTE* Result) {
    BYTE a = 0;
    Stack.Sub_00583770(Stack.Obj, &a);
    BYTE b = 0;
    Stack.Sub_00583770(Stack.Obj, &b);
    BYTE c = 0;
    Stack.Sub_00583770(Stack.Obj, &c);
    BYTE d = 0;
    Stack.Sub_00583770(Stack.Obj, &d);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Sub_00583770(Stack.Obj, 0);
    *Result = Sub_00756c20(a, b, c, d);
}

// ----------------------------------------------------------------------------
// Address: 0x0078A120 | Size: 125 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_Dword_19dffd4;
struct FFrame_0078A120 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0078A120 {
    void Sub_0078A120(FFrame_0078A120& Stack, unsigned int* Result);
    unsigned int Sub_762070_(unsigned int a, unsigned int b);
};
void Target_0078A120::Sub_0078A120(FFrame_0078A120& Stack, unsigned int* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    g_Dword_19dffd4 &= ~2u;
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    b = (b != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_762070_(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x0078A1A0 | Size: 118 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_75c9d0(...);

struct FFrame_0078A1A0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0078A1A0 {
    void Sub_0078A1A0(FFrame_0078A1A0& Stack, unsigned int* Result);
    unsigned int Sub_75c9d0(unsigned int a, unsigned int b);
};
void Target_0078A1A0::Sub_0078A1A0(FFrame_0078A1A0& Stack, unsigned int* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    b = (b != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_75c9d0(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x0078A220 | Size: 118 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_75cae0(...);

struct FFrame_0078A220 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0078A220 {
    void Sub_0078A220(FFrame_0078A220& Stack, unsigned int* Result);
    unsigned int Sub_75cae0(unsigned int a, unsigned int b);
};
void Target_0078A220::Sub_0078A220(FFrame_0078A220& Stack, unsigned int* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    b = (b != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_75cae0(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x0078A320 | Size: 114 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_Dword_19dffd4;
struct FFrame_0078A320 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0078A320 {
    void Sub_0078A320(FFrame_0078A320& Stack, unsigned int* Result);
    unsigned int Sub_756d70_(unsigned int a, unsigned int b);
};
void Target_0078A320::Sub_0078A320(FFrame_0078A320& Stack, unsigned int* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    g_Dword_19dffd4 &= ~2u;
    unsigned int b = 1;
    Stack.Step(Stack.Object, &b);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_756d70_(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x0078A420 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00776C80 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00776C80 {
    INT Impl_00776C80();
    void Sub_00776C80(FFrame_00776C80& Stack, void* Result);
};

void Target_00776C80::Sub_00776C80(FFrame_00776C80& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Impl_00776C80();
}

// ----------------------------------------------------------------------------
// Address: 0x0078A600 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_75bf50(...);

struct FFrame_0078A600 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0078A600 {
    void Sub_0078A600(FFrame_0078A600& Stack, unsigned char* Result);
    unsigned char Sub_75bf50(unsigned long v);
};
void Target_0078A600::Sub_0078A600(FFrame_0078A600& Stack, unsigned char* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_75bf50(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0078A6C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0053afc0(...);
extern int __cdecl Sub_0053ce90(...);
int __cdecl Sub_0078A6C0()
{
    int eax = *reinterpret_cast<int*>(0x1a93f4c);
    if (eax == 0)
    {
        eax = Sub_0053afc0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a93f4c) = eax;
        Sub_0053ce90();
        eax = *reinterpret_cast<int*>(0x1a93f4c);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078A6F0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_9a5d10(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO0078A6F0 { void Sub_9a5d10(unsigned long); };
void __fastcall Sub_0078A6F0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO0078A6F0*>(self)->Sub_9a5d10(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0078A740 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00776C80 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00776C80 {
    INT Impl_00776C80();
    void Sub_00776C80(FFrame_00776C80& Stack, void* Result);
};

void Target_00776C80::Sub_00776C80(FFrame_00776C80& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Impl_00776C80();
}

// ----------------------------------------------------------------------------
// Address: 0x0078A770 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_9a1c60(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO0078A770 { void Sub_9a1c60(unsigned long); };
void __fastcall Sub_0078A770(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO0078A770*>(self)->Sub_9a1c60(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0078A7C0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007771E0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_007771E0 {
    INT Impl_007771E0();
    void Sub_007771E0(FFrame_007771E0& Stack, void* Result);
};

void Target_007771E0::Sub_007771E0(FFrame_007771E0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Impl_007771E0();
}

// ----------------------------------------------------------------------------
// Address: 0x0078A8C0 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0078A8C0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0078A8C0 {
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
    virtual void d273(); virtual void d274(); virtual void d275(); virtual void d276();

    virtual void vf(unsigned int v);
    void Sub_0078A8C0(FFrame_0078A8C0& Stack, void* Result);
};
void Target_0078A8C0::Sub_0078A8C0(FFrame_0078A8C0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0078A9C0 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0078A9C0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Ret_0078A9C0 { int field; };
struct Target_0078A9C0 {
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
    virtual void d273(); virtual void d274(); virtual void d275(); virtual void d276(); virtual void d277(); virtual void d278();
    virtual Ret_0078A9C0 vf(unsigned int v);
    void Sub_0078A9C0(FFrame_0078A9C0& Stack, unsigned int* Result);
};
void Target_0078A9C0::Sub_0078A9C0(FFrame_0078A9C0& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v).field;
}

// ----------------------------------------------------------------------------
// Address: 0x0078AA50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006dd2b0(...);
extern int __cdecl Sub_006eb6e0(...);
int __cdecl Sub_0078AA50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fec0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006dd2b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006eb6e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078AA80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006da3f0(...);
extern int __cdecl Sub_006eb8e0(...);
int __cdecl Sub_0078AA80()
{
    int eax = *reinterpret_cast<int*>(0x1a9fef0);
    if (eax == 0)
    {
        eax = Sub_006da3f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a9fef0) = eax;
        Sub_006eb8e0();
        eax = *reinterpret_cast<int*>(0x1a9fef0);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078AC50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006db920(...);
extern int __cdecl Sub_006ed3c0(...);
int __cdecl Sub_0078AC50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff7c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006db920(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006ed3c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078AC80 | Size: 72 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_01abe2f0;
extern DWORD __cdecl Sub_00cdd870(DWORD);
extern void __cdecl Sub_00cc1ae0();
extern int __cdecl Sub_004cd4c0(DWORD, int, int, int, int, int);
int __cdecl Sub_0078AC80(int a1, int a2, int a3, int a4, int a5) {
    if (!g_Dword_01abe2f0) {
        g_Dword_01abe2f0 = Sub_00cdd870(0x1653c58);
        Sub_00cc1ae0();
    }
    return Sub_004cd4c0(g_Dword_01abe2f0, a1, a2, a3, a4, a5);
}

// ----------------------------------------------------------------------------
// Address: 0x0078AD10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf33d0(...);
extern int __cdecl Sub_00ce3bf0(...);
int __cdecl Sub_0078AD10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe8f0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cf33d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce3bf0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078AD40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf3490(...);
extern int __cdecl Sub_00cf4c10(...);
int __cdecl Sub_0078AD40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe8f4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cf3490(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cf4c10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078AD70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00649760(...);
extern int __cdecl Sub_00633bc0(...);
int __cdecl Sub_0078AD70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a999d8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00649760(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00633bc0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078AE00 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610();

void __cdecl Sub_00486610(void* self, int a1, int a2, double a3, double a4);
struct S {
    void __thiscall Target(int a1, int a2, float a3, float a4);
};
void __thiscall S::Target(int a1, int a2, float a3, float a4) {
    Sub_00486610(this, a1, a2, (double)a3, (double)a4);
}

// ----------------------------------------------------------------------------
// Address: 0x0078AE40 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0078AE40(...);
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
UObject_00942060* __cdecl Sub_0078AE40(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0078AEA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006da9f0(...);
extern int __cdecl Sub_006eba40(...);
int __cdecl Sub_0078AEA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff24);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006da9f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006eba40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078AED0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0098a090(...);
extern int __cdecl Sub_00975240(...);
int __cdecl Sub_0078AED0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad4c8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0098a090(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00975240();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078AF00 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0078AF00(...);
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
UObject_00942060* __cdecl Sub_0078AF00(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0078AF60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006da570(...);
extern int __cdecl Sub_006eecc0(...);
int __cdecl Sub_0078AF60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fef8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006da570(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006eecc0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078AF90 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a480f0(...);
extern int __cdecl Sub_00a4dcf0(...);
extern int g_GlobalObj_01aadcb0;

int __cdecl Sub_0078AF90(int param_1) {
    int local_10;
    
    if (param_1 != 0) {
        if (g_GlobalObj_01aadcb0 == 0) {
            g_GlobalObj_01aadcb0 = Sub_00a480f0(L"Engine");
            Sub_00a4dcf0();
            if (g_GlobalObj_01aadcb0 == 0) {
                local_10 = param_1;
                goto LABEL_1;
            }
        }
        int local_4 = *(int *)(param_1 + 0x34);
        if (local_4 == 0) {
            local_10 = 0;
            goto LABEL_1;
        }
        int local_8 = local_4;
        while (local_8 != 0) {
            if (local_8 == g_GlobalObj_01aadcb0) {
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
// Address: 0x0078B000 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b11040(...);
extern int __cdecl Sub_00b13250(...);
extern int g_GlobalObj_01aae460;

int __cdecl Sub_0078B000(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aae460 == 0) {
            g_GlobalObj_01aae460 = Sub_00b11040(L"Engine");
            Sub_00b13250();
            if (g_GlobalObj_01aae460 == 0) {
                local_10 = param_1;
                goto LABEL_1;
            }
        }
        int local_4 = *(int *)(param_1 + 0x34);
        if (local_4 == 0) {
            local_10 = 0;
            goto LABEL_1;
        }
        int local_8 = local_4;
        while (local_8 != 0) {
            if (local_8 == g_GlobalObj_01aae460) {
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
// Address: 0x0078B130 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006dab70(...);
extern int __cdecl Sub_006ebaa0(...);
int __cdecl Sub_0078B130()
{
    int eax = *reinterpret_cast<int*>(0x1a9ff2c);
    if (eax == 0)
    {
        eax = Sub_006dab70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a9ff2c) = eax;
        Sub_006ebaa0();
        eax = *reinterpret_cast<int*>(0x1a9ff2c);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B160 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d9070(...);
extern int __cdecl Sub_006ee9e0(...);
int __cdecl Sub_0078B160()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe68);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d9070(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006ee9e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B190 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0078B190 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0078B190 {
    void Sub_0078B190(FFrame_0078B190& Stack, void* Result);
};

void Target_0078B190::Sub_0078B190(FFrame_0078B190& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x4c8 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0078B220 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d91f0(...);
extern int __cdecl Sub_006eb3a0(...);
int __cdecl Sub_0078B220()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe74);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d91f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006eb3a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B250 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d8bf0(...);
extern int __cdecl Sub_006dcd70(...);
int __cdecl Sub_0078B250()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe18);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d8bf0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006dcd70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B2E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d9130(...);
extern int __cdecl Sub_006dcef0(...);
int __cdecl Sub_0078B2E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe70);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d9130(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006dcef0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B310 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b10f80(...);
extern int __cdecl Sub_00aee3a0(...);
int __cdecl Sub_0078B310()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae45c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b10f80(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00aee3a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B340 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0098a150(...);
extern int __cdecl Sub_009757d0(...);
int __cdecl Sub_0078B340()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad514);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0098a150(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009757d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B370 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0098a210(...);
extern int __cdecl Sub_0098f200(...);
int __cdecl Sub_0078B370()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad518);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0098a210(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0098f200();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B3A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0098a2d0(...);
extern int __cdecl Sub_0098f260(...);
int __cdecl Sub_0078B3A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad51c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0098a2d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0098f260();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B3D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0098a390(...);
extern int __cdecl Sub_0098f300(...);
int __cdecl Sub_0078B3D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad520);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0098a390(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0098f300();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B400 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0098a450(...);
extern int __cdecl Sub_00990510(...);
int __cdecl Sub_0078B400()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad524);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0098a450(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00990510();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B430 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_98a8a0(...);

struct FFrame_0078B430 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0078B430 {
    void Sub_0078B430(FFrame_0078B430& Stack, unsigned int* Result);
    unsigned int Sub_98a8a0(unsigned long v);
};
void Target_0078B430::Sub_0078B430(FFrame_0078B430& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_98a8a0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0078B5D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00aac2d0(...);
extern int __cdecl Sub_00aaf220(...);
int __cdecl Sub_0078B5D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadee4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00aac2d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00aaf220();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B600 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00aac750(...);
extern int __cdecl Sub_00a8cc10(...);
int __cdecl Sub_0078B600()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadf00);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00aac750(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00a8cc10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B630 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf3550(...);
extern int __cdecl Sub_00ce3c50(...);
int __cdecl Sub_0078B630()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe8f8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cf3550(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce3c50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B660 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d97f0(...);
extern int __cdecl Sub_006eb520(...);
int __cdecl Sub_0078B660()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe94);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d97f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006eb520();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B6F0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0078B6F0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0078B6F0 { void Sub_0078B6F0(FFrame_0078B6F0& Stack, float* Result); };
void Target_0078B6F0::Sub_0078B6F0(FFrame_0078B6F0& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(this))[0x1a0 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0078B730 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d44050(...);
extern int __cdecl Sub_00d326c0(...);
int __cdecl Sub_0078B730()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac3e18);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d44050(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d326c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B7C0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0078b760(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0078B7C0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_0078b760(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x3c);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0078B7F0 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_005E2750(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_005E2750(float); };
void __fastcall Sub_0078B7F0(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_005E2750(f);
}

// ----------------------------------------------------------------------------
// Address: 0x0078B850 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005e9100(...);
extern int __cdecl Sub_005e4dc0(...);
int __cdecl Sub_0078B850()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a989d0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005e9100(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_005e4dc0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B880 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0056b020(...);
extern int __cdecl Sub_0054a070(...);
int __cdecl Sub_0078B880()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9428c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0056b020(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0054a070();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B8B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005fd290(...);
extern int __cdecl Sub_005e5bc0(...);
int __cdecl Sub_0078B8B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a989ec);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005fd290(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_005e5bc0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B8E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009adc80(...);
extern int __cdecl Sub_0099f9b0(...);
int __cdecl Sub_0078B8E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad728);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009adc80(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0099f9b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B910 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf2280(...);
extern int __cdecl Sub_00ce2cd0(...);
int __cdecl Sub_0078B910()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe8ac);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cf2280(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce2cd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078BA90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0069a380(...);
extern int __cdecl Sub_0069c180(...);
int __cdecl Sub_0078BA90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9b3b4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0069a380(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0069c180();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078BBE0 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0078BBE0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0078BBE0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106();

    virtual void vf(unsigned int v);
    void Sub_0078BBE0(FFrame_0078BBE0& Stack, void* Result);
};
void Target_0078BBE0::Sub_0078BBE0(FFrame_0078BBE0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0078BC40 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_0096F160(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_0096F160(float); };
void __fastcall Sub_0078BC40(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_0096F160(f);
}

// ----------------------------------------------------------------------------
// Address: 0x0078BCA0 | Size: 87 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_5e2840(...);

struct FFrame_0078BCA0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0078BCA0 {
    void Sub_0078BCA0(FFrame_0078BCA0& Stack, unsigned int* Result);
    void Sub_5e2840(unsigned int v);
};
void Target_0078BCA0::Sub_0078BCA0(FFrame_0078BCA0& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_5e2840(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0078BD00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00982790(...);
extern int __cdecl Sub_00975770(...);
int __cdecl Sub_0078BD00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad4fc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00982790(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00975770();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078BDB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009887b0(...);
extern int __cdecl Sub_00988870(...);
int __cdecl Sub_0078BDB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad500);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009887b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00988870();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078BDE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009888d0(...);
extern int __cdecl Sub_00988990(...);
int __cdecl Sub_0078BDE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad504);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009888d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00988990();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078BE10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009889f0(...);
extern int __cdecl Sub_00988ab0(...);
int __cdecl Sub_0078BE10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad508);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009889f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00988ab0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078BE40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00988c70(...);
extern int __cdecl Sub_00988d30(...);
int __cdecl Sub_0078BE40() {
    int* const g_ptr = reinterpret_cast<int*>(0x01aad510);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00988c70(reinterpret_cast<const wchar_t*>(0x01653c58));
        *g_ptr = eax;
        Sub_00988d30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078BE70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00988b10(...);
extern int __cdecl Sub_00988bd0(...);
int __cdecl Sub_0078BE70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad50c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00988b10(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00988bd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078BEA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b77b0(...);
extern int __cdecl Sub_006c3380(...);
int __cdecl Sub_0078BEA0() {
    int* const g_ptr = reinterpret_cast<int*>(0x01a9ff80);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_006b77b0(reinterpret_cast<const wchar_t*>(0x01653c58));
        *g_ptr = eax;
        Sub_006c3380();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078BED0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c7800(...);
extern int __cdecl Sub_006d2290(...);
int __cdecl Sub_0078BED0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff9c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c7800(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006d2290();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078BF00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006dc170(...);
extern int __cdecl Sub_006d2690(...);
int __cdecl Sub_0078BF00()
{
    int eax = *reinterpret_cast<int*>(0x1a9ffcc);
    if (eax == 0)
    {
        eax = Sub_006dc170(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a9ffcc) = eax;
        Sub_006d2690();
        eax = *reinterpret_cast<int*>(0x1a9ffcc);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078BF30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c8ac0(...);
extern int __cdecl Sub_006d2a50(...);
int __cdecl Sub_0078BF30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa0004);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c8ac0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006d2a50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078BF60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c8640(...);
extern int __cdecl Sub_006d2930(...);
int __cdecl Sub_0078BF60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ffec);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c8640(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006d2930();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078BF90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c8580(...);
extern int __cdecl Sub_006d28d0(...);
int __cdecl Sub_0078BF90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ffe8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c8580(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006d28d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078BFC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c7a40(...);
extern int __cdecl Sub_006d23b0(...);
int __cdecl Sub_0078BFC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ffa8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c7a40(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006d23b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078BFF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c7b00(...);
extern int __cdecl Sub_006d2410(...);
int __cdecl Sub_0078BFF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ffac);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c7b00(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006d2410();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C020 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c7f80(...);
extern int __cdecl Sub_006dc0d0(...);
int __cdecl Sub_0078C020()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ffc4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c7f80(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006dc0d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C050 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c7ec0(...);
extern int __cdecl Sub_006dc070(...);
int __cdecl Sub_0078C050()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ffc0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c7ec0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006dc070();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C080 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c8040(...);
extern int __cdecl Sub_006d2630(...);
int __cdecl Sub_0078C080()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ffc8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c8040(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006d2630();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C0B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c8700(...);
extern int __cdecl Sub_006d2990(...);
int __cdecl Sub_0078C0B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fff0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c8700(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006d2990();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C0E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c7980(...);
extern int __cdecl Sub_006d2350(...);
int __cdecl Sub_0078C0E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ffa4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c7980(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006d2350();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C110 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c7c80(...);
extern int __cdecl Sub_006d2510(...);
int __cdecl Sub_0078C110()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ffb4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c7c80(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006d2510();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C140 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c7e00(...);
extern int __cdecl Sub_006d25d0(...);
int __cdecl Sub_0078C140()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ffbc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c7e00(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006d25d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C170 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c8280(...);
extern int __cdecl Sub_006d27b0(...);
int __cdecl Sub_0078C170()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ffd8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c8280(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006d27b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C1A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c7d40(...);
extern int __cdecl Sub_006d2570(...);
int __cdecl Sub_0078C1A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ffb8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c7d40(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006d2570();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C1D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c7bc0(...);
extern int __cdecl Sub_006d24b0(...);
int __cdecl Sub_0078C1D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ffb0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c7bc0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006d24b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C200 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c8100(...);
extern int __cdecl Sub_006d26f0(...);
int __cdecl Sub_0078C200()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ffd0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c8100(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006d26f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C230 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b8600(...);
extern int __cdecl Sub_006a8f30(...);
int __cdecl Sub_0078C230()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa000c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b8600(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006a8f30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C2C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005314a0(...);
extern int __cdecl Sub_005017c0(...);
int __cdecl Sub_0078C2C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a93f7c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005314a0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_005017c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C2F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004f9f70(...);
extern int __cdecl Sub_005016c0(...);
int __cdecl Sub_0078C2F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a93f70);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_004f9f70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_005016c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C320 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004f9df0(...);
extern int __cdecl Sub_00501600(...);
int __cdecl Sub_0078C320()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a93f68);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_004f9df0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00501600();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C350 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004f9eb0(...);
extern int __cdecl Sub_00501660(...);
int __cdecl Sub_0078C350()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a93f6c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_004f9eb0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00501660();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C380 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004f9c70(...);
extern int __cdecl Sub_00501540(...);
int __cdecl Sub_0078C380()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a93f60);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_004f9c70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00501540();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C3B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004f9d30(...);
extern int __cdecl Sub_005015a0(...);
int __cdecl Sub_0078C3B0()
{
    int eax = *reinterpret_cast<int*>(0x1a93f64);
    if (eax == 0)
    {
        eax = Sub_004f9d30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a93f64) = eax;
        Sub_005015a0();
        eax = *reinterpret_cast<int*>(0x1a93f64);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C3E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004fa0f0(...);
extern int __cdecl Sub_00501720(...);
int __cdecl Sub_0078C3E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a93f78);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_004fa0f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00501720();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C410 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce52b0(...);
extern int __cdecl Sub_00ce2a90(...);
int __cdecl Sub_0078C410()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe874);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce52b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce2a90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C440 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0063cd70(...);

struct FFrame_0078C440 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0078C440 {
    void Sub_0078C440(FFrame_0078C440& Stack, unsigned char* Result);
    unsigned char Sub_0063cd70(unsigned long v);
};
void Target_0078C440::Sub_0078C440(FFrame_0078C440& Stack, unsigned char* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_0063cd70(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0078C4A0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_64e010(...);

struct FFrame_0078C4A0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0078C4A0 {
    void Sub_0078C4A0(FFrame_0078C4A0& Stack, unsigned char* Result);
    unsigned char Sub_64e010(unsigned long v);
};
void Target_0078C4A0::Sub_0078C4A0(FFrame_0078C4A0& Stack, unsigned char* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_64e010(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0078C500 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_63cec0(...);

struct FFrame_0078C500 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0078C500 {
    void Sub_0078C500(FFrame_0078C500& Stack, unsigned int* Result);
    unsigned int Sub_63cec0(unsigned long v);
};
void Target_0078C500::Sub_0078C500(FFrame_0078C500& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_63cec0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0078C560 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_63cee0(...);

struct FFrame_0078C560 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0078C560 {
    void Sub_0078C560(FFrame_0078C560& Stack, unsigned int* Result);
    unsigned int Sub_63cee0(unsigned long v);
};
void Target_0078C560::Sub_0078C560(FFrame_0078C560& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_63cee0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0078C5C0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_63cf00(...);

struct FFrame_0078C5C0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0078C5C0 {
    void Sub_0078C5C0(FFrame_0078C5C0& Stack, unsigned int* Result);
    unsigned int Sub_63cf00(unsigned long v);
};
void Target_0078C5C0::Sub_0078C5C0(FFrame_0078C5C0& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_63cf00(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0078C620 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_64e070(...);

struct FFrame_0078C620 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0078C620 {
    void Sub_0078C620(FFrame_0078C620& Stack, unsigned int* Result);
    unsigned int Sub_64e070(unsigned long v);
};
void Target_0078C620::Sub_0078C620(FFrame_0078C620& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_64e070(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0078C680 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_64e0c0(...);

struct FFrame_0078C680 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0078C680 {
    void Sub_0078C680(FFrame_0078C680& Stack, unsigned int* Result);
    unsigned int Sub_64e0c0(unsigned long v);
};
void Target_0078C680::Sub_0078C680(FFrame_0078C680& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_64e0c0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0078C6E0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_64e110(...);

struct FFrame_0078C6E0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0078C6E0 {
    void Sub_0078C6E0(FFrame_0078C6E0& Stack, unsigned int* Result);
    unsigned int Sub_64e110(unsigned long v);
};
void Target_0078C6E0::Sub_0078C6E0(FFrame_0078C6E0& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_64e110(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0078C740 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006dd490(...);
extern int __cdecl Sub_006a6c70(...);
int __cdecl Sub_0078C740()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff0c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006dd490(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006a6c70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C770 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c7150(...);
extern int __cdecl Sub_006b9830(...);
int __cdecl Sub_0078C770()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff14);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c7150(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006b9830();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C7A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00766e00(...);
extern int __cdecl Sub_007531e0(...);
int __cdecl Sub_0078C7A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa5e98);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00766e00(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_007531e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C7D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c7210(...);
extern int __cdecl Sub_006a6d30(...);
int __cdecl Sub_0078C7D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff18);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c7210(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006a6d30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C800 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0076ceb0(...);
extern int __cdecl Sub_00752490(...);
int __cdecl Sub_0078C800()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa5eac);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0076ceb0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00752490();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C830 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b4c520(...);
extern int __cdecl Sub_00b4a030(...);
int __cdecl Sub_0078C830()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae9c4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b4c520(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b4a030();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C9D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce55b0(...);
extern int __cdecl Sub_00ce0390(...);
int __cdecl Sub_0078C9D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe884);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce55b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce0390();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078CE10 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007771E0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_007771E0 {
    INT Impl_007771E0();
    void Sub_007771E0(FFrame_007771E0& Stack, void* Result);
};

void Target_007771E0::Sub_007771E0(FFrame_007771E0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Impl_007771E0();
}

// ----------------------------------------------------------------------------
// Address: 0x0078CE40 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_96efd0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO0078CE40 { void Sub_96efd0(unsigned long); };
void __fastcall Sub_0078CE40(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO0078CE40*>(self)->Sub_96efd0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0078CE90 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_5e24d0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO0078CE90 { void Sub_5e24d0(unsigned long); };
void __fastcall Sub_0078CE90(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO0078CE90*>(self)->Sub_5e24d0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0078CFD0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_5b5990(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO0078CFD0 { void Sub_5b5990(unsigned long); };
void __fastcall Sub_0078CFD0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO0078CFD0*>(self)->Sub_5b5990(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0078D020 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0078D020 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0078D020 { void Sub_0078D020(FFrame_0078D020& Stack, float* Result); };
void Target_0078D020::Sub_0078D020(FFrame_0078D020& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(this))[0x154 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0078D0F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005b9c80(...);
extern int __cdecl Sub_005b5810(...);
int __cdecl Sub_0078D0F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a97f5c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005b9c80(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_005b5810();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078D120 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b5740(...);
extern int __cdecl Sub_006b9790(...);
int __cdecl Sub_0078D120()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fed0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b5740(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006b9790();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078D1B0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0078d150(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0078D1B0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_0078d150(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x64);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0078D240 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0078d1e0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0078D240(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_0078d1e0(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 160);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0078D360 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c7090(...);
extern int __cdecl Sub_006a6c10(...);
int __cdecl Sub_0078D360()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff00);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c7090(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006a6c10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078D390 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0059cee0(...);
extern int __cdecl Sub_005837a0(...);
int __cdecl Sub_0078D390()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a95398);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0059cee0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_005837a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078D3C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d1c970(...);
extern int __cdecl Sub_00d0aaf0(...);
int __cdecl Sub_0078D3C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abf7f4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d1c970(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d0aaf0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078D3F0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_d28930(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO0078D3F0 { void Sub_d28930(unsigned long); };
void __fastcall Sub_0078D3F0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO0078D3F0*>(self)->Sub_d28930(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0078D440 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_d28a80(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO0078D440 { void Sub_d28a80(unsigned long); };
void __fastcall Sub_0078D440(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO0078D440*>(self)->Sub_d28a80(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0078D490 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d28870(...);
extern int __cdecl Sub_00d0ab50(...);
int __cdecl Sub_0078D490()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abf7f8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d28870(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d0ab50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078D790 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0078d730(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0078D790(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_0078d730(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x58);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0078D7C0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0078D7C0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0078D7C0 { void Sub_0078D7C0(FFrame_0078D7C0& Stack, unsigned int* Result); };
void Target_0078D7C0::Sub_0078D7C0(FFrame_0078D7C0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x164 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0078D800 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0078D800 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0078D800 { void Sub_0078D800(FFrame_0078D800& Stack, float* Result); };
void Target_0078D800::Sub_0078D800(FFrame_0078D800& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(this))[0x170 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0078D840 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0078D840 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0078D840 { void Sub_0078D840(FFrame_0078D840& Stack, float* Result); };
void Target_0078D840::Sub_0078D840(FFrame_0078D840& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(this))[0x174 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0078D880 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0078D880 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0078D880 { void Sub_0078D880(FFrame_0078D880& Stack, float* Result); };
void Target_0078D880::Sub_0078D880(FFrame_0078D880& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(this))[0x178 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0078D8C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005afe50(...);
extern int __cdecl Sub_005b15c0(...);
int __cdecl Sub_0078D8C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a953e0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005afe50(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_005b15c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078D9B0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0078D9B0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0078D9B0 { void Sub_0078D9B0(FFrame_0078D9B0& Stack, unsigned int* Result); };
void Target_0078D9B0::Sub_0078D9B0(FFrame_0078D9B0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x160 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0078E210 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005afd90(...);
extern int __cdecl Sub_005b1520(...);
int __cdecl Sub_0078E210()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a953dc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005afd90(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_005b1520();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078E240 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005a4830(...);
extern int __cdecl Sub_00584c90(...);
int __cdecl Sub_0078E240()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a953e4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005a4830(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00584c90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078E2F0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007771E0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_007771E0 {
    INT Impl_007771E0();
    void Sub_007771E0(FFrame_007771E0& Stack, void* Result);
};

void Target_007771E0::Sub_007771E0(FFrame_007771E0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Impl_007771E0();
}

// ----------------------------------------------------------------------------
// Address: 0x0078E320 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007771E0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_007771E0 {
    INT Impl_007771E0();
    void Sub_007771E0(FFrame_007771E0& Stack, void* Result);
};

void Target_007771E0::Sub_007771E0(FFrame_007771E0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Impl_007771E0();
}

// ----------------------------------------------------------------------------
// Address: 0x0078E350 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0078E350 { void Sub_0078E350(FFrame& Stack, unsigned char* Result); };
void Target_0078E350::Sub_0078E350(FFrame& Stack, unsigned char* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned char(__thiscall***)(void*)>(this))[0x158 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0078E390 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_977130(...);

struct FFrame_0078E390 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0078E390 {
    void Sub_0078E390(FFrame_0078E390& Stack, unsigned int* Result);
    unsigned int Sub_977130(unsigned long v);
};
void Target_0078E390::Sub_0078E390(FFrame_0078E390& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_977130(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0078E480 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00990b10(...);
extern int __cdecl Sub_00970510(...);
int __cdecl Sub_0078E480()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad468);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00990b10(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00970510();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078E4B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005b9d40(...);
extern int __cdecl Sub_005b7d40(...);
int __cdecl Sub_0078E4B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a97f60);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005b9d40(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_005b7d40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078E5C0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0078E5C0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0078E5C0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83();
    virtual float vf(unsigned int v);
    void Sub_0078E5C0(FFrame_0078E5C0& Stack, float* Result);
};
void Target_0078E5C0::Sub_0078E5C0(FFrame_0078E5C0& Stack, float* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0078E710 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce5370(...);
extern int __cdecl Sub_00ce2af0(...);
int __cdecl Sub_0078E710()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe878);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce5370(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce2af0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078E740 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005b9e00(...);
extern int __cdecl Sub_005b7da0(...);
int __cdecl Sub_0078E740()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a97f64);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005b9e00(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_005b7da0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078E770 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf3610(...);
extern int __cdecl Sub_00ce3d10(...);
int __cdecl Sub_0078E770()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe904);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cf3610(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce3d10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078E7A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0058c210(...);
extern int __cdecl Sub_0058fbb0(...);
int __cdecl Sub_0078E7A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a953f0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0058c210(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_0058fbb0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078E7D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0058c2d0(...);
extern int __cdecl Sub_0058fc10(...);
int __cdecl Sub_0078E7D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a953f4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0058c2d0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_0058fc10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078E880 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __stdcall Sub_00583770(DWORD, void*);
extern void __stdcall Sub_005b5870(void*);

struct FFrame_007771E0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_007771E0 {
    INT Impl_007771E0();
    void Sub_007771E0(FFrame_007771E0& Stack, void* Result);
};

void Target_007771E0::Sub_007771E0(FFrame_007771E0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Impl_007771E0();
}

void __fastcall Sub_0078E880(void* this_ptr, void* _edx) {
    *(int*)(((BYTE*)this_ptr) + 0x18) = *(int*)(((BYTE*)this_ptr) + 0x18) + 1;
    if (**((char**)((BYTE*)this_ptr) + 0x18) == 'A') {
        reinterpret_cast<FFrame_007771E0*>(this_ptr)->Step(*reinterpret_cast<void**>(((BYTE*)this_ptr) + 0x14), 0);
    }
    reinterpret_cast<void(__thiscall*)(void*)>(Sub_005b5870)(this_ptr);
    *reinterpret_cast<void**>(_edx) = this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x0078E8B0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007771E0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_007771E0 {
    INT Impl_007771E0();
    void Sub_007771E0(FFrame_007771E0& Stack, void* Result);
};

void Target_007771E0::Sub_007771E0(FFrame_007771E0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Impl_007771E0();
}

// ----------------------------------------------------------------------------
// Address: 0x0078E960 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0078E960 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0078E960 { void Sub_0078E960(FFrame_0078E960& Stack, unsigned int* Result); };
void Target_0078E960::Sub_0078E960(FFrame_0078E960& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x154 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0078EA70 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_5b9f40(...);

struct FFrame_0078EA70 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0078EA70 {
    void Sub_0078EA70(FFrame_0078EA70& Stack, unsigned int* Result);
    unsigned int Sub_5b9f40(unsigned long v);
};
void Target_0078EA70::Sub_0078EA70(FFrame_0078EA70& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_5b9f40(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0078EB40 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0078EB40 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0078EB40 { void Sub_0078EB40(FFrame_0078EB40& Stack, unsigned int* Result); };
void Target_0078EB40::Sub_0078EB40(FFrame_0078EB40& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x170 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0078F020 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce65c0(...);
extern int __cdecl Sub_00ce1100(...);
int __cdecl Sub_0078F020()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe8dc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce65c0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce1100();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F050 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f4b280(...);
extern int __cdecl Sub_00f43670(...);
int __cdecl Sub_0078F050()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc338);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f4b280(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00f43670();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F080 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005b9bc0(...);
extern int __cdecl Sub_005b57b0(...);
int __cdecl Sub_0078F080()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a97f58);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005b9bc0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_005b57b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F0B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d34080(...);
extern int __cdecl Sub_00d331e0(...);
int __cdecl Sub_0078F0B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac3e3c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d34080(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d331e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F0E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d33fc0(...);
extern int __cdecl Sub_00d33180(...);
int __cdecl Sub_0078F0E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac3e38);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d33fc0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d33180();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F110 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b5bc0(...);
extern int __cdecl Sub_006abb20(...);
int __cdecl Sub_0078F110()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff58);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b5bc0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006abb20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F140 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cdd550(...);
extern int __cdecl Sub_00cc18a0(...);
int __cdecl Sub_0078F140() {
    int* const g_ptr = reinterpret_cast<int*>(0x01abe2d4);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00cdd550(reinterpret_cast<const wchar_t*>(0x01653c58));
        *g_ptr = eax;
        Sub_00cc18a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F170 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008c1b70(...);
extern int __cdecl Sub_008c0b40(...);
int __cdecl Sub_0078F170() {
    int* const g_ptr = reinterpret_cast<int*>(0x01aacce4);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_008c1b70(reinterpret_cast<const wchar_t*>(0x01653c58));
        *g_ptr = eax;
        Sub_008c0b40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F1A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b5b00(...);
extern int __cdecl Sub_006abac0(...);
int __cdecl Sub_0078F1A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff54);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b5b00(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006abac0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F1D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00833380(...);
extern int __cdecl Sub_0081d790(...);
int __cdecl Sub_0078F1D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac7f0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00833380(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_0081d790();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F200 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce61f0(...);
extern int __cdecl Sub_00ce3160(...);
int __cdecl Sub_0078F200()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe8c8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce61f0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce3160();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F230 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce5970(...);
extern int __cdecl Sub_00ce2c70(...);
int __cdecl Sub_0078F230()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe8a8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce5970(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce2c70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F260 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00acdb20(...);
extern int __cdecl Sub_00ab9d50(...);
int __cdecl Sub_0078F260()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae048);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00acdb20(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ab9d50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F290 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00acdbe0(...);
extern int __cdecl Sub_00ace4a0(...);
int __cdecl Sub_0078F290()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae04c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00acdbe0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ace4a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F2C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00acdd60(...);
extern int __cdecl Sub_00ace560(...);
int __cdecl Sub_0078F2C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae054);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00acdd60(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ace560();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F2F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00acdca0(...);
extern int __cdecl Sub_00ace500(...);
int __cdecl Sub_0078F2F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae050);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00acdca0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ace500();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F3B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005fd600(...);
extern int __cdecl Sub_005e2e50(...);
int __cdecl Sub_0078F3B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a98a00);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005fd600(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_005e2e50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F3E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b5980(...);
extern int __cdecl Sub_006a6d90(...);
int __cdecl Sub_0078F3E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff38);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b5980(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006a6d90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F410 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009b55a0(...);
extern int __cdecl Sub_009b0470(...);
int __cdecl Sub_0078F410()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aada64);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009b55a0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009b0470();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F5A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cc9c80(...);
extern int __cdecl Sub_00cc1b40(...);
int __cdecl Sub_0078F5A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe2fc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cc9c80(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cc1b40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F700 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_cc8b50(...);

struct FFrame_0078F700 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0078F700 {
    void Sub_0078F700(FFrame_0078F700& Stack, unsigned int* Result);
    unsigned int Sub_cc8b50(unsigned long v);
};
void Target_0078F700::Sub_0078F700(FFrame_0078F700& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_cc8b50(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0078F760 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_cc8bc0(...);

struct FFrame_0078F760 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0078F760 {
    void Sub_0078F760(FFrame_0078F760& Stack, unsigned int* Result);
    unsigned int Sub_cc8bc0(unsigned long v);
};
void Target_0078F760::Sub_0078F760(FFrame_0078F760& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_cc8bc0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00790450 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cd8e70(...);
extern int __cdecl Sub_00cc1900(...);
int __cdecl Sub_00790450()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe2d8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cd8e70(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cc1900();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00790920 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cdd7b0(...);
extern int __cdecl Sub_00cdba10(...);
int __cdecl Sub_00790920()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe2dc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cdd7b0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cdba10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00790CF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cd8f30(...);
extern int __cdecl Sub_00cdbab0(...);
int __cdecl Sub_00790CF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe2e0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cd8f30(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cdbab0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00790D20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00976560(...);
extern int __cdecl Sub_0096b690(...);
int __cdecl Sub_00790D20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad440);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00976560(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_0096b690();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00790D80 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_96b9f0(...);

struct FFrame_00790D80 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00790D80 {
    void Sub_00790D80(FFrame_00790D80& Stack, unsigned int* Result);
    unsigned int Sub_96b9f0(unsigned long v);
};
void Target_00790D80::Sub_00790D80(FFrame_00790D80& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_96b9f0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00790E40 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007771E0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_007771E0 {
    INT Impl_007771E0();
    void Sub_007771E0(FFrame_007771E0& Stack, void* Result);
};

void Target_007771E0::Sub_007771E0(FFrame_007771E0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Impl_007771E0();
}

// ----------------------------------------------------------------------------
// Address: 0x00791220 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00989fd0(...);
extern int __cdecl Sub_0096baa0(...);
int __cdecl Sub_00791220()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad4ac);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00989fd0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_0096baa0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791250 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce6400(...);
extern int __cdecl Sub_00ce38e0(...);
int __cdecl Sub_00791250()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe8d4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce6400(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce38e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791280 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b4d060(...);
extern int __cdecl Sub_00b4a6d0(...);
int __cdecl Sub_00791280()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae9e0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b4d060(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b4a6d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007912B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0054e7b0(...);
extern int __cdecl Sub_00548be0(...);
int __cdecl Sub_007912B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a94270);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0054e7b0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00548be0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007912E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0054e6f0(...);
extern int __cdecl Sub_00548b40(...);
int __cdecl Sub_007912E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9426c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0054e6f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00548b40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791310 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d7db0(...);
extern int __cdecl Sub_006ab2a0(...);
int __cdecl Sub_00791310()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fdc8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d7db0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006ab2a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791340 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0058b5d0(...);
extern int __cdecl Sub_005877b0(...);
int __cdecl Sub_00791340()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a953d4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0058b5d0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_005877b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791370 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008a0820(...);
extern int __cdecl Sub_0089e3c0(...);
int __cdecl Sub_00791370()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacb9c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008a0820(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_0089e3c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007913A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008a8a70(...);
extern int __cdecl Sub_0089f6c0(...);
int __cdecl Sub_007913A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacbd0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008a8a70(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_0089f6c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007913D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b4e40(...);
extern int __cdecl Sub_006b95d0(...);
int __cdecl Sub_007913D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe30);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b4e40(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006b95d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791400 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b5500(...);
extern int __cdecl Sub_006b96f0(...);
int __cdecl Sub_00791400()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe54);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b5500(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006b96f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791430 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b52c0(...);
extern int __cdecl Sub_006c1560(...);
int __cdecl Sub_00791430()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe48);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b52c0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006c1560();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791460 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b5440(...);
extern int __cdecl Sub_006c1620(...);
int __cdecl Sub_00791460()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe50);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b5440(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006c1620();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791490 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b5140(...);
extern int __cdecl Sub_006c1460(...);
int __cdecl Sub_00791490()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe40);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b5140(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006c1460();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007914C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b5080(...);
extern int __cdecl Sub_006c1400(...);
int __cdecl Sub_007914C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe3c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b5080(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006c1400();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007914F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b5200(...);
extern int __cdecl Sub_006c1500(...);
int __cdecl Sub_007914F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe44);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b5200(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006c1500();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791520 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b5380(...);
extern int __cdecl Sub_006c15c0(...);
int __cdecl Sub_00791520()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe4c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b5380(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006c15c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791550 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b4f00(...);
extern int __cdecl Sub_006b9630(...);
int __cdecl Sub_00791550()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe34);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b4f00(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006b9630();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791580 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b4fc0(...);
extern int __cdecl Sub_006b9690(...);
int __cdecl Sub_00791580() {
    int dwValue = *reinterpret_cast<int*>(0x1a9fe38);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_006b4fc0("Engine");
    *reinterpret_cast<int*>(0x1a9fe38) = dwResult;
    Sub_006b9690();
    return *reinterpret_cast<int*>(0x1a9fe38);
}

// ----------------------------------------------------------------------------
// Address: 0x007915B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b58c0(...);
extern int __cdecl Sub_006b98d0(...);
int __cdecl Sub_007915B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff30);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b58c0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006b98d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007915E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b55c0(...);
extern int __cdecl Sub_006a6b50(...);
int __cdecl Sub_007915E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe9c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b55c0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006a6b50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791610 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cde730(...);
extern int __cdecl Sub_00cdea10(...);
int __cdecl Sub_00791610()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe2f4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cde730(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cdea10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791640 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005b4cc0(...);
extern int __cdecl Sub_00583e20(...);
int __cdecl Sub_00791640()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a953c8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005b4cc0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00583e20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791670 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d3c870(...);
extern int __cdecl Sub_00d32f40(...);
int __cdecl Sub_00791670()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac3e1c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d3c870(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d32f40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007916A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d33cc0(...);
extern int __cdecl Sub_00d32fa0(...);
int __cdecl Sub_007916A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac3e20);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d33cc0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d32fa0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007916D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d33d80(...);
extern int __cdecl Sub_00d348b0(...);
int __cdecl Sub_007916D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac3e24);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d33d80(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d348b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791760 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009f5bf0(...);
extern int __cdecl Sub_009edbc0(...);
int __cdecl Sub_00791760()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadb80);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009f5bf0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_009edbc0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791880 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007771E0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_007771E0 {
    INT Impl_007771E0();
    void Sub_007771E0(FFrame_007771E0& Stack, void* Result);
};

void Target_007771E0::Sub_007771E0(FFrame_007771E0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Impl_007771E0();
}

// ----------------------------------------------------------------------------
// Address: 0x007918B0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_69aee0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO007918B0 { void Sub_69aee0(unsigned long); };
void __fastcall Sub_007918B0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO007918B0*>(self)->Sub_69aee0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00791930 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0069ae20(...);
extern int __cdecl Sub_0068ec00(...);
int __cdecl Sub_00791930()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9b3d8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0069ae20(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_0068ec00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791B00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0068fc10(...);
extern int __cdecl Sub_00696b40(...);
int __cdecl Sub_00791B00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9b3f4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0068fc10(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00696b40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791BA0 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_00756200(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_00756200(float); };
void __fastcall Sub_00791BA0(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_00756200(f);
}

// ----------------------------------------------------------------------------
// Address: 0x00791CE0 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770();

struct _HS { void Sub_00583770(void*, DWORD*); };
extern void __cdecl Sub_00ce0c10(DWORD);
void __stdcall Sub_00791CE0(BYTE* Stack, DWORD* Result) {
    DWORD v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &v);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    Sub_00ce0c10(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00791E30 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_cf31f0(...);

struct FFrame_00791E30 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00791E30 {
    void Sub_00791E30(FFrame_00791E30& Stack, unsigned int* Result);
    unsigned int Sub_cf31f0(unsigned long v);
};
void Target_00791E30::Sub_00791E30(FFrame_00791E30& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_cf31f0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00791F50 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, DWORD*); };
extern int __cdecl Sub_00CE3870(...);
void __stdcall Sub_00791F50(BYTE* Stack, DWORD* Result) {
    DWORD v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &v);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    Sub_00CE3870(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007921B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cfd290(...);
extern int __cdecl Sub_00ce3040(...);
int __cdecl Sub_007921B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe8b8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cfd290(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce3040();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792420 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, DWORD*); };
extern int __cdecl Sub_00CE0750(...);
void __stdcall Sub_00792420(BYTE* Stack, DWORD* Result) {
    DWORD v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &v);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    Sub_00CE0750(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00792470 | Size: 132 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770();
extern int __cdecl Sub_00cffab0();

int __cdecl Sub_00cffab0(int, int, int);
struct _FF68_00792470 { BYTE pad[0x14]; void* Obj; BYTE* Code; void __thiscall Sub_00583770(void*, void*); };
struct _H00792470 { void __thiscall Sub_00792470(_FF68_00792470& Stack, int* Result); };
void __thiscall _H00792470::Sub_00792470(_FF68_00792470& Stack, int* Result) {
    int a0 = 0;
    Stack.Sub_00583770(Stack.Obj, &a0);
    int a1 = 0;
    Stack.Sub_00583770(Stack.Obj, &a1);
    int a2 = 0;
    Stack.Sub_00583770(Stack.Obj, &a2);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Sub_00583770(Stack.Obj, 0);
    *Result = Sub_00cffab0(a0, a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00792500 | Size: 132 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_00CFFB00(...);
int __cdecl Sub_00CFFB00(int, int, int);
struct _FF68_00792470 { BYTE pad[0x14]; void* Obj; BYTE* Code; void __thiscall Sub_00583770(void*, void*); };
struct _H00792470 { void __thiscall Sub_00792500(_FF68_00792470& Stack, int* Result); };
void __thiscall _H00792470::Sub_00792500(_FF68_00792470& Stack, int* Result) {
    int a0 = 0;
    Stack.Sub_00583770(Stack.Obj, &a0);
    int a1 = 0;
    Stack.Sub_00583770(Stack.Obj, &a1);
    int a2 = 0;
    Stack.Sub_00583770(Stack.Obj, &a2);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Sub_00583770(Stack.Obj, 0);
    *Result = Sub_00CFFB00(a0, a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x007925F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cfcf80(...);
extern int __cdecl Sub_00ce2c10(...);
int __cdecl Sub_007925F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe8a0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cfcf80(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce2c10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792620 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d1d50(...);
extern int __cdecl Sub_006bb790(...);
int __cdecl Sub_00792620()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff84);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d1d50(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006bb790();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792650 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce46a0(...);
extern int __cdecl Sub_00ce01b0(...);
int __cdecl Sub_00792650()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe824);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce46a0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce01b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792680 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce4ee0(...);
extern int __cdecl Sub_00ce7870(...);
int __cdecl Sub_00792680()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe850);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce4ee0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce7870();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007926B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce5670(...);
extern int __cdecl Sub_00ce78d0(...);
int __cdecl Sub_007926B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe888);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce5670(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce78d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007926E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce4ca0(...);
extern int __cdecl Sub_00ce7750(...);
int __cdecl Sub_007926E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe844);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce4ca0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce7750();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792710 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce4d60(...);
extern int __cdecl Sub_00ce77b0(...);
int __cdecl Sub_00792710()
{
    int eax = *reinterpret_cast<int*>(0x1abe848);
    if (eax == 0)
    {
        eax = Sub_00ce4d60(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1abe848) = eax;
        Sub_00ce77b0();
        eax = *reinterpret_cast<int*>(0x1abe848);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792740 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce4b20(...);
extern int __cdecl Sub_00ce7650(...);
int __cdecl Sub_00792740()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe83c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce4b20(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce7650();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792770 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce4e20(...);
extern int __cdecl Sub_00ce7810(...);
int __cdecl Sub_00792770()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe84c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce4e20(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce7810();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007927A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce5730(...);
extern int __cdecl Sub_00ce7930(...);
int __cdecl Sub_007927A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe88c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce5730(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce7930();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007927D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce4a60(...);
extern int __cdecl Sub_00ce75f0(...);
int __cdecl Sub_007927D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe838);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce4a60(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce75f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792800 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce57f0(...);
extern int __cdecl Sub_00ce79d0(...);
int __cdecl Sub_00792800()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe890);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce57f0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce79d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007928F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce4fb0(...);
extern int __cdecl Sub_00ce02d0(...);
int __cdecl Sub_007928F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe860);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce4fb0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce02d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792920 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cfa2f0(...);
extern int __cdecl Sub_00ce2910(...);
int __cdecl Sub_00792920()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe820);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cfa2f0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce2910();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792950 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce5070(...);
extern int __cdecl Sub_00ce0330(...);
int __cdecl Sub_00792950()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe868);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce5070(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce0330();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792980 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_ce7b70(...);

struct FFrame_00792980 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00792980 {
    void Sub_00792980(FFrame_00792980& Stack, unsigned int* Result);
    unsigned int Sub_ce7b70(unsigned long v);
};
void Target_00792980::Sub_00792980(FFrame_00792980& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_ce7b70(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007929E0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce7c10(...);

struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007929E0 {
    void Sub_007929E0(FFrame& Stack, float* Result);
    float Sub_00ce7c10(unsigned long v);
};
void Target_007929E0::Sub_007929E0(FFrame& Stack, float* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_00ce7c10(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00792A40 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce7c70(...);

struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00792A40 {
    void Sub_00792A40(FFrame& Stack, float* Result);
    float Sub_00ce7c70(unsigned long v);
};
void Target_00792A40::Sub_00792A40(FFrame& Stack, float* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_00ce7c70(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00792C90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf1ec0(...);
extern int __cdecl Sub_00ce2970(...);
int __cdecl Sub_00792C90()
{
    int eax = *reinterpret_cast<int*>(0x1abe854);
    if (eax == 0)
    {
        eax = Sub_00cf1ec0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1abe854) = eax;
        Sub_00ce2970();
        eax = *reinterpret_cast<int*>(0x1abe854);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792CC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf2040(...);
extern int __cdecl Sub_00cf3df0(...);
int __cdecl Sub_00792CC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe85c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cf2040(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cf3df0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792CF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce4760(...);
extern int __cdecl Sub_00ce0210(...);
int __cdecl Sub_00792CF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe828);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce4760(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce0210();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792D20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce4be0(...);
extern int __cdecl Sub_00ce76b0(...);
int __cdecl Sub_00792D20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe840);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce4be0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce76b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792D50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce4820(...);
extern int __cdecl Sub_00ce0270(...);
int __cdecl Sub_00792D50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe82c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce4820(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce0270();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792D80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce48e0(...);
extern int __cdecl Sub_00ce7590(...);
int __cdecl Sub_00792D80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe830);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce48e0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce7590();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792DB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce49a0(...);
extern int __cdecl Sub_00ceb3e0(...);
int __cdecl Sub_00792DB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe834);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce49a0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ceb3e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792EA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ccb510(...);
extern int __cdecl Sub_00cd17e0(...);
int __cdecl Sub_00792EA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe310);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ccb510(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cd17e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792ED0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ccb750(...);
extern int __cdecl Sub_00cd18a0(...);
int __cdecl Sub_00792ED0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe320);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ccb750(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cd18a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792F00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ccb690(...);
extern int __cdecl Sub_00cd1840(...);
int __cdecl Sub_00792F00() {
    int* const g_ptr = reinterpret_cast<int*>(0x01abe31c);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00ccb690(reinterpret_cast<const wchar_t*>(0x01653c58));
        *g_ptr = eax;
        Sub_00cd1840();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792F30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ccb8d0(...);
extern int __cdecl Sub_00cc21d0(...);
int __cdecl Sub_00792F30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe32c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ccb8d0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cc21d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792F60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ccb990(...);
extern int __cdecl Sub_00cd1930(...);
int __cdecl Sub_00792F60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe330);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ccb990(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cd1930();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007931E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf1f80(...);
extern int __cdecl Sub_00cf3d90(...);
int __cdecl Sub_007931E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe858);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cf1f80(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cf3d90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00793210 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf2100(...);
extern int __cdecl Sub_00cf5280(...);
int __cdecl Sub_00793210()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe864);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cf2100(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cf5280();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00793350 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0076cbb0(...);
extern int __cdecl Sub_00753240(...);
int __cdecl Sub_00793350()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa5e9c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0076cbb0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00753240();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00793380 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ccb810(...);
extern int __cdecl Sub_00cc5430(...);
int __cdecl Sub_00793380()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe328);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ccb810(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cc5430();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007933B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005d8c90(...);
extern int __cdecl Sub_005b59a0(...);
int __cdecl Sub_007933B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a97f68);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005d8c90(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_005b59a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007933E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005d0e70(...);
extern int __cdecl Sub_005b7e10(...);
int __cdecl Sub_007933E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a97f6c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005d0e70(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_005b7e10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00793410 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce5430(...);
extern int __cdecl Sub_00ce2b50(...);
int __cdecl Sub_00793410()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe87c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce5430(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce2b50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00793440 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cee7b0(...);
extern int __cdecl Sub_00ce30a0(...);
int __cdecl Sub_00793440()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe8c0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cee7b0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce30a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00793470 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf3070(...);
extern int __cdecl Sub_00ce3100(...);
int __cdecl Sub_00793470()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe8c4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cf3070(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce3100();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007934A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ccb5d0(...);
extern int __cdecl Sub_00cc20d0(...);
int __cdecl Sub_007934A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe314);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ccb5d0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cc20d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007935F0 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, DWORD*); };
extern int __cdecl Sub_00CF7010(...);
void __stdcall Sub_007935F0(BYTE* Stack, DWORD* Result) {
    DWORD v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &v);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    Sub_00CF7010(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00793640 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_ce0b30(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO00793640 { void Sub_ce0b30(unsigned long); };
void __fastcall Sub_00793640(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO00793640*>(self)->Sub_ce0b30(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00793690 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce5e70(...);
extern int __cdecl Sub_00ce0760(...);
int __cdecl Sub_00793690()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe8b4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce5e70(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce0760();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007936C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf3e90(...);
extern int __cdecl Sub_00ce04b0(...);
int __cdecl Sub_007936C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe89c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cf3e90(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce04b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007936F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cfcec0(...);
extern int __cdecl Sub_00ce0450(...);
int __cdecl Sub_007936F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe898);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cfcec0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce0450();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00793720 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_ce0dc0(...);

struct FFrame_00793720 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00793720 {
    void Sub_00793720(FFrame_00793720& Stack, unsigned int* Result);
    unsigned int Sub_ce0dc0(unsigned long v);
};
void Target_00793720::Sub_00793720(FFrame_00793720& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_ce0dc0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00793780 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_00CE8B50(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_00CE8B50(float); };
void __fastcall Sub_00793780(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_00CE8B50(f);
}

// ----------------------------------------------------------------------------
// Address: 0x007937E0 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_00CE62B0(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_00CE62B0(float); };
void __fastcall Sub_007937E0(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_00CE62B0(f);
}

// ----------------------------------------------------------------------------
// Address: 0x00793AC0 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00793AC0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00793AC0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83();

    virtual unsigned int vf(bool v);
    void Sub_00793AC0(FFrame_00793AC0& Stack, unsigned int* Result);
};
void Target_00793AC0::Sub_00793AC0(FFrame_00793AC0& Stack, unsigned int* Result) {
    bool v = false;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00793B20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf2fb0(...);
extern int __cdecl Sub_00ce0bb0(...);
int __cdecl Sub_00793B20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe8bc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cf2fb0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce0bb0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00793B50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf3130(...);
extern int __cdecl Sub_00cf4a70(...);
int __cdecl Sub_00793B50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe8cc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cf3130(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cf4a70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007941C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007499a0(...);
extern int __cdecl Sub_0074d770(...);
int __cdecl Sub_007941C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa5b0c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_007499a0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_0074d770();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007941F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00749a60(...);
extern int __cdecl Sub_00732d80(...);
int __cdecl Sub_007941F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa5b10);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00749a60(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00732d80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00794510 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_733160(...);

extern unsigned int g_Dword_019dffd4;
struct FFrame_00794510 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00794510 {
    void Sub_00794510(FFrame_00794510& Stack, void* Result);
    void Sub_733160(unsigned int v);
};
void Target_00794510::Sub_00794510(FFrame_00794510& Stack, void* Result) {
    g_Dword_019dffd4 &= ~2u;
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_733160(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00794570 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_007331C0(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_007331C0(float); };
void __fastcall Sub_00794570(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_007331C0(f);
}

// ----------------------------------------------------------------------------
// Address: 0x007947F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0073b880(...);
extern int __cdecl Sub_00732ea0(...);
int __cdecl Sub_007947F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa5b20);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0073b880(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00732ea0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00794920 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00748eb0(...);
extern int __cdecl Sub_0073f9e0(...);
int __cdecl Sub_00794920()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa5b1c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00748eb0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_0073f9e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00794950 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00794950 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00794950 { void Sub_00794950(FFrame_00794950& Stack, unsigned int* Result); };
void Target_00794950::Sub_00794950(FFrame_00794950& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x440 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00794F50 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_751580(...);

struct FFrame_00794F50 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00794F50 {
    void Sub_00794F50(FFrame_00794F50& Stack, unsigned int* Result);
    unsigned int Sub_751580(unsigned long v);
};
void Target_00794F50::Sub_00794F50(FFrame_00794F50& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_751580(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00795410 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007771E0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_007771E0 {
    INT Impl_007771E0();
    void Sub_007771E0(FFrame_007771E0& Stack, void* Result);
};

void Target_007771E0::Sub_007771E0(FFrame_007771E0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Impl_007771E0();
}

// ----------------------------------------------------------------------------
// Address: 0x00795580 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_754670(...);

struct FFrame_00795580 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00795580 {
    void Sub_00795580(FFrame_00795580& Stack, unsigned int* Result);
    unsigned int Sub_754670(unsigned long v);
};
void Target_00795580::Sub_00795580(FFrame_00795580& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_754670(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00795760 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_7519b0(...);

struct FFrame_00795760 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00795760 {
    void Sub_00795760(FFrame_00795760& Stack, unsigned int* Result);
    unsigned int Sub_7519b0(unsigned long v);
};
void Target_00795760::Sub_00795760(FFrame_00795760& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_7519b0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007957F0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007957F0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007957F0 { void Sub_007957F0(FFrame_007957F0& Stack, unsigned int* Result); };
void Target_007957F0::Sub_007957F0(FFrame_007957F0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x458 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00795930 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00795930 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00795930 {
    void Sub_00795930(FFrame_00795930& Stack, void* Result);
};

void Target_00795930::Sub_00795930(FFrame_00795930& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x468 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00795960 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00795960 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00795960 { void Sub_00795960(FFrame_00795960& Stack, unsigned int* Result); };
void Target_00795960::Sub_00795960(FFrame_00795960& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x46c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x007959A0 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007521F0(...);

struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007959A0 {
    void Sub_007959A0(FFrame& Stack, unsigned int* Result);
    unsigned int Sub_007521F0(unsigned int v);
};
void Target_007959A0::Sub_007959A0(FFrame& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_007521F0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00795AB0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_7579e0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO00795AB0 { void Sub_7579e0(unsigned long); };
void __fastcall Sub_00795AB0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO00795AB0*>(self)->Sub_7579e0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00795B00 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00795B00 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00795B00 {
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
    virtual void d337(); virtual void d338(); virtual void d339(); virtual void d340();

    virtual void vf(unsigned int v);
    void Sub_00795B00(FFrame_00795B00& Stack, void* Result);
};
void Target_00795B00::Sub_00795B00(FFrame_00795B00& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00795C40 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00795C40 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00795C40 {
    void Sub_00795C40(FFrame_00795C40& Stack, void* Result);
};

void Target_00795C40::Sub_00795C40(FFrame_00795C40& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x558 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00795E40 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00795E40 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00795E40 { void Sub_00795E40(FFrame_00795E40& Stack, unsigned int* Result); };
void Target_00795E40::Sub_00795E40(FFrame_00795E40& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x568 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00795E80 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00795E80 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00795E80 {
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
    virtual void d337(); virtual void d338(); virtual void d339(); virtual void d340(); virtual void d341(); virtual void d342(); virtual void d343(); virtual void d344(); virtual void d345(); virtual void d346(); virtual void d347();

    virtual void vf(unsigned int v);
    void Sub_00795E80(FFrame_00795E80& Stack, void* Result);
};
void Target_00795E80::Sub_00795E80(FFrame_00795E80& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00795EE0 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00795EE0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00795EE0 {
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
    virtual void d337(); virtual void d338(); virtual void d339(); virtual void d340(); virtual void d341(); virtual void d342(); virtual void d343(); virtual void d344(); virtual void d345(); virtual void d346(); virtual void d347(); virtual void d348();

    virtual void vf(unsigned int v);
    void Sub_00795EE0(FFrame_00795EE0& Stack, void* Result);
};
void Target_00795EE0::Sub_00795EE0(FFrame_00795EE0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00795F40 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00795F40 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00795F40 {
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
    virtual void d337(); virtual void d338(); virtual void d339(); virtual void d340(); virtual void d341(); virtual void d342(); virtual void d343(); virtual void d344(); virtual void d345(); virtual void d346(); virtual void d347(); virtual void d348(); virtual void d349();

    virtual void vf(unsigned int v);
    void Sub_00795F40(FFrame_00795F40& Stack, void* Result);
};
void Target_00795F40::Sub_00795F40(FFrame_00795F40& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00795FA0 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00795FA0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00795FA0 {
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
    virtual void d337(); virtual void d338(); virtual void d339(); virtual void d340(); virtual void d341(); virtual void d342(); virtual void d343(); virtual void d344(); virtual void d345(); virtual void d346(); virtual void d347(); virtual void d348(); virtual void d349(); virtual void d350();

    virtual void vf(unsigned int v);
    void Sub_00795FA0(FFrame_00795FA0& Stack, void* Result);
};
void Target_00795FA0::Sub_00795FA0(FFrame_00795FA0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00796000 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00796000 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00796000 { void Sub_00796000(FFrame_00796000& Stack, unsigned int* Result); };
void Target_00796000::Sub_00796000(FFrame_00796000& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x57c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x007963A0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007963A0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007963A0 { void Sub_007963A0(FFrame_007963A0& Stack, unsigned int* Result); };
void Target_007963A0::Sub_007963A0(FFrame_007963A0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x594 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x007965A0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_76b320(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO007965A0 { void Sub_76b320(unsigned long); };
void __fastcall Sub_007965A0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO007965A0*>(self)->Sub_76b320(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007965F0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007965F0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007965F0 { void Sub_007965F0(FFrame_007965F0& Stack, float* Result); };
void Target_007965F0::Sub_007965F0(FFrame_007965F0& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(this))[0x598 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00796BA0 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00796BA0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00796BA0 {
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
    virtual void d353(); virtual void d354(); virtual void d355(); virtual void d356(); virtual void d357(); virtual void d358(); virtual void d359(); virtual void d360(); virtual void d361(); virtual void d362(); virtual void d363(); virtual void d364();

    virtual void vf(unsigned int v);
    void Sub_00796BA0(FFrame_00796BA0& Stack, void* Result);
};
void Target_00796BA0::Sub_00796BA0(FFrame_00796BA0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00796C00 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00796C00 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00796C00 { void Sub_00796C00(FFrame_00796C00& Stack, unsigned int* Result); };
void Target_00796C00::Sub_00796C00(FFrame_00796C00& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x5b4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00796CC0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007771E0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_007771E0 {
    INT Impl_007771E0();
    void Sub_007771E0(FFrame_007771E0& Stack, void* Result);
};

void Target_007771E0::Sub_007771E0(FFrame_007771E0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_007771E0::Impl_007771E0();
}

// ----------------------------------------------------------------------------
// Address: 0x00796E20 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00796E20 {
    void* vtbl;
    unsigned char pad1[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00796E20 {
    void Sub_00796E20(FFrame_00796E20& Stack, void* Result);
};

void Target_00796E20::Sub_00796E20(FFrame_00796E20& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x5c0 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00796EF0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00796EF0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00796EF0 {
    void Sub_00796EF0(FFrame_00796EF0& Stack, void* Result);
};

void Target_00796EF0::Sub_00796EF0(FFrame_00796EF0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x5c8 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00797020 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00797020 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00797020 { void Sub_00797020(FFrame_00797020& Stack, unsigned int* Result); };
void Target_00797020::Sub_00797020(FFrame_00797020& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x5dc / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x007972A0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007972A0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_007972A0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10();

    virtual unsigned int vf(unsigned int p);
};
struct Target_007972A0 {
    unsigned char pad[0x190];
    Holder_007972A0 holder;
    void Sub_007972A0(FFrame_007972A0& Stack, unsigned int* Result);
};
void Target_007972A0::Sub_007972A0(FFrame_007972A0& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00797360 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00797360 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_00797360 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12();

    virtual unsigned int vf(unsigned int p);
};
struct Target_00797360 {
    unsigned char pad[0x190];
    Holder_00797360 holder;
    void Sub_00797360(FFrame_00797360& Stack, unsigned int* Result);
};
void Target_00797360::Sub_00797360(FFrame_00797360& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007973C0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007973C0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_007973C0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13();

    virtual unsigned int vf(unsigned int p);
};
struct Target_007973C0 {
    unsigned char pad[0x190];
    Holder_007973C0 holder;
    void Sub_007973C0(FFrame_007973C0& Stack, unsigned int* Result);
};
void Target_007973C0::Sub_007973C0(FFrame_007973C0& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007974A0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007974A0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_007974A0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void vf(unsigned int p);
};
struct Target_007974A0 {
    unsigned char pad[0x190];
    Holder_007974A0 holder;
    void Sub_007974A0(FFrame_007974A0& Stack, void* Result);
};
void Target_007974A0::Sub_007974A0(FFrame_007974A0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00797500 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00797500 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_00797500 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17();

    virtual bool vf(unsigned int p);
};
struct Target_00797500 {
    unsigned char pad[0x190];
    Holder_00797500 holder;
    void Sub_00797500(FFrame_00797500& Stack, bool* Result);
};
void Target_00797500::Sub_00797500(FFrame_00797500& Stack, bool* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007975D0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01240C00 {
    void* vtbl;
    unsigned char pad1[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01240C00 {
    unsigned char pad[0x190];
    void Sub_01240C00(FFrame_01240C00& Stack, unsigned int* Result);
};

void Target_01240C00::Sub_01240C00(FFrame_01240C00& Stack, unsigned int* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x190))[0x78 / 4](reinterpret_cast<unsigned char*>(this) + 0x190);
}

// ----------------------------------------------------------------------------
// Address: 0x00797670 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec3_00797670 { float x; float y; float z; Vec3_00797670() {} };
struct FFrame_00797670 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_00797670 {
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
    virtual Vec3_00797670 Get();
};
struct Target_00797670 { unsigned char pad[0x190]; Holder_00797670 holder; void Sub_00797670(FFrame_00797670& Stack, Vec3_00797670* Result); };
void Target_00797670::Sub_00797670(FFrame_00797670& Stack, Vec3_00797670* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Vec3_00797670& r = (Vec3_00797670&)holder.Get();
    Result->x = r.x;
    Result->y = r.y;
    Result->z = r.z;
}

// ----------------------------------------------------------------------------
// Address: 0x007976D0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01240C00 {
    void* vtbl;
    unsigned char pad1[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01240C00 {
    unsigned char pad[0x190];
    void Sub_01240C00(FFrame_01240C00& Stack, unsigned int* Result);
};

void Target_01240C00::Sub_01240C00(FFrame_01240C00& Stack, unsigned int* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x190))[0x54 / 4](reinterpret_cast<unsigned char*>(this) + 0x190);
}

// ----------------------------------------------------------------------------
// Address: 0x00797710 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00797710 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00797710 { void Sub_00797710(FFrame_00797710& Stack, unsigned int* Result); };
void Target_00797710::Sub_00797710(FFrame_00797710& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x43c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00797750 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00797750 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00797750 {
    unsigned char pad[400];
    void Sub_00797750(FFrame_00797750& Stack, float* Result);
};
void Target_00797750::Sub_00797750(FFrame_00797750& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x190))[0x64 / 4](reinterpret_cast<unsigned char*>(this) + 0x190);
}

// ----------------------------------------------------------------------------
// Address: 0x00797790 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00797790 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00797790 {
    unsigned char pad[400];
    void Sub_00797790(FFrame_00797790& Stack, unsigned int* Result);
};
void Target_00797790::Sub_00797790(FFrame_00797790& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x190))[0x18 / 4](reinterpret_cast<unsigned char*>(this) + 0x190);
}

// ----------------------------------------------------------------------------
// Address: 0x007977D0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007977D0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007977D0 {
    unsigned char pad[400];
    void Sub_007977D0(FFrame_007977D0& Stack, unsigned int* Result);
};
void Target_007977D0::Sub_007977D0(FFrame_007977D0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x190))[0x58 / 4](reinterpret_cast<unsigned char*>(this) + 0x190);
}

// ----------------------------------------------------------------------------
// Address: 0x00797810 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00797810 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00797810 {
    unsigned char pad[400];
    void Sub_00797810(FFrame_00797810& Stack, unsigned int* Result);
};
void Target_00797810::Sub_00797810(FFrame_00797810& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x190))[0x5c / 4](reinterpret_cast<unsigned char*>(this) + 0x190);
}

// ----------------------------------------------------------------------------
// Address: 0x00797850 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00797850 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00797850 {
    unsigned char pad[400];
    void Sub_00797850(FFrame_00797850& Stack, unsigned int* Result);
};
void Target_00797850::Sub_00797850(FFrame_00797850& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x190))[0x60 / 4](reinterpret_cast<unsigned char*>(this) + 0x190);
}

// ----------------------------------------------------------------------------
// Address: 0x00797890 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00797890 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00797890 {
    unsigned char pad[400];
    void Sub_00797890(FFrame_00797890& Stack, unsigned int* Result);
};
void Target_00797890::Sub_00797890(FFrame_00797890& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x190))[0x68 / 4](reinterpret_cast<unsigned char*>(this) + 0x190);
}

// ----------------------------------------------------------------------------
// Address: 0x00797930 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00797930 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00797930 {
    unsigned char pad[400];
    void Sub_00797930(FFrame_00797930& Stack, float* Result);
};
void Target_00797930::Sub_00797930(FFrame_00797930& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x190))[0x70 / 4](reinterpret_cast<unsigned char*>(this) + 0x190);
}

// ----------------------------------------------------------------------------
// Address: 0x00797970 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00797970 {
    unsigned char pad[0x190];
    void Sub_00797970(FFrame& Stack, unsigned char* Result);
};
void Target_00797970::Sub_00797970(FFrame& Stack, unsigned char* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned char(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x190))[0x74 / 4](reinterpret_cast<unsigned char*>(this) + 0x190);
}

// ----------------------------------------------------------------------------
// Address: 0x007979B0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007771E0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_007771E0 {
    INT Impl_007771E0();
    void Sub_007771E0(FFrame_007771E0& Stack, void* Result);
};

void Target_007771E0::Sub_007771E0(FFrame_007771E0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Impl_007771E0();
}

// ----------------------------------------------------------------------------
// Address: 0x00797AE0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00797AE0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00797AE0 {
    unsigned char pad[400];
    void Sub_00797AE0(FFrame_00797AE0& Stack, unsigned int* Result);
};
void Target_00797AE0::Sub_00797AE0(FFrame_00797AE0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x190))[0x14 / 4](reinterpret_cast<unsigned char*>(this) + 0x190);
}

// ----------------------------------------------------------------------------
// Address: 0x00797B20 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00797B20 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00797B20 {
    unsigned char pad[400];
    void Sub_00797B20(FFrame_00797B20& Stack, unsigned int* Result);
};
void Target_00797B20::Sub_00797B20(FFrame_00797B20& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x190))[0x7c / 4](reinterpret_cast<unsigned char*>(this) + 0x190);
}

// ----------------------------------------------------------------------------
// Address: 0x00797B60 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00797B60 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00797B60 {
    unsigned char pad[400];
    void Sub_00797B60(FFrame_00797B60& Stack, unsigned int* Result);
};
void Target_00797B60::Sub_00797B60(FFrame_00797B60& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x190))[0x1c / 4](reinterpret_cast<unsigned char*>(this) + 0x190);
}

// ----------------------------------------------------------------------------
// Address: 0x00797C10 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00797C10 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_00797C10 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();
    virtual void vf(unsigned int v);
};
struct Target_00797C10 {
    unsigned char pad[0x190];
    Holder_00797C10 holder;
    void Sub_00797C10(FFrame_00797C10& Stack, void* Result);
};
void Target_00797C10::Sub_00797C10(FFrame_00797C10& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00797CB0 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770();

struct _HS { void Sub_00583770(void*, void*); };
extern DWORD __cdecl Sub_00940a00();
void __stdcall Sub_00797CB0(BYTE* Stack, DWORD* Result) {
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    *Result = Sub_00940a00();
}

// ----------------------------------------------------------------------------
// Address: 0x00797F10 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007771E0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_007771E0 {
    INT Impl_007771E0();
    void Sub_007771E0(FFrame_007771E0& Stack, void* Result);
};

void Target_007771E0::Sub_007771E0(FFrame_007771E0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_007771E0::Impl_007771E0();
}

// ----------------------------------------------------------------------------
// Address: 0x00797FA0 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_009568B0(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_009568B0(float); };
void __fastcall Sub_00797FA0(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_009568B0(f);
}

// ----------------------------------------------------------------------------
// Address: 0x00798000 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_009406B0(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_009406B0(float); };
void __fastcall Sub_00798000(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_009406B0(f);
}

// ----------------------------------------------------------------------------
// Address: 0x00798370 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007771E0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_007771E0 {
    INT Impl_007771E0();
    void Sub_007771E0(FFrame_007771E0& Stack, void* Result);
};

void Target_007771E0::Sub_007771E0(FFrame_007771E0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_007771E0::Impl_007771E0();
}

// ----------------------------------------------------------------------------
// Address: 0x00798520 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_93f410(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO00798520 { void Sub_93f410(unsigned long); };
void __fastcall Sub_00798520(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO00798520*>(self)->Sub_93f410(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00798570 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_93f440(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO00798570 { void Sub_93f440(unsigned long); };
void __fastcall Sub_00798570(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO00798570*>(self)->Sub_93f440(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007985C0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_944ab0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO007985C0 { void Sub_944ab0(unsigned long); };
void __fastcall Sub_007985C0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO007985C0*>(self)->Sub_944ab0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00798710 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_946220(...);

struct FFrame_00798710 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00798710 {
    void Sub_00798710(FFrame_00798710& Stack, unsigned int* Result);
    unsigned int Sub_946220(unsigned long v);
};
void Target_00798710::Sub_00798710(FFrame_00798710& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_946220(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007987F0 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007987F0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007987F0 {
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
    virtual void d273(); virtual void d274(); virtual void d275(); virtual void d276(); virtual void d277(); virtual void d278(); virtual void d279(); virtual void d280(); virtual void d281(); virtual void d282(); virtual void d283(); virtual void d284(); virtual void d285();

    virtual void vf(unsigned int v);
    void Sub_007987F0(FFrame_007987F0& Stack, void* Result);
};
void Target_007987F0::Sub_007987F0(FFrame_007987F0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00798850 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00798850 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00798850 { void Sub_00798850(FFrame_00798850& Stack, unsigned int* Result); };
void Target_00798850::Sub_00798850(FFrame_00798850& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x47c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00798890 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00798890 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00798890 { void Sub_00798890(FFrame_00798890& Stack, unsigned int* Result); };
void Target_00798890::Sub_00798890(FFrame_00798890& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x480 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x007988D0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007988D0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_007988D0 {
    INT Impl_007988D0();
    void Sub_007988D0(FFrame_007988D0& Stack, void* Result);
};

void Target_007988D0::Sub_007988D0(FFrame_007988D0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_007988D0::Impl_007988D0();
}

// ----------------------------------------------------------------------------
// Address: 0x00798900 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00798900 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00798900 { void Sub_00798900(FFrame_00798900& Stack, unsigned int* Result); };
void Target_00798900::Sub_00798900(FFrame_00798900& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x488 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00798CD0 | Size: 88 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00944600(...);

extern unsigned int g_Dword_019dffd4;
struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00798CD0 {
    void Sub_00798CD0(FFrame& Stack, unsigned int* Result);
    unsigned int Sub_00944600(unsigned int v);
};
void Target_00798CD0::Sub_00798CD0(FFrame& Stack, unsigned int* Result) {
    g_Dword_019dffd4 &= ~2u;
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_00944600(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00798D30 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007988D0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_007988D0 {
    INT Impl_007988D0();
    void Sub_007988D0(FFrame_007988D0& Stack, void* Result);
};

void Target_007988D0::Sub_007988D0(FFrame_007988D0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_007988D0::Impl_007988D0();
}

// ----------------------------------------------------------------------------
// Address: 0x00798D60 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007988D0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_007988D0 {
    INT Impl_007988D0();
    void Sub_007988D0(FFrame_007988D0& Stack, void* Result);
};

void Target_007988D0::Sub_007988D0(FFrame_007988D0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_007988D0::Impl_007988D0();
}

// ----------------------------------------------------------------------------
// Address: 0x00798D90 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00798D90 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00798D90 { void Sub_00798D90(FFrame_00798D90& Stack, unsigned int* Result); };
void Target_00798D90::Sub_00798D90(FFrame_00798D90& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x1e0 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00798DD0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00798DD0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00798DD0 {
    INT Impl_00798DD0();
    void Sub_00798DD0(FFrame_00798DD0& Stack, void* Result);
};

void Target_00798DD0::Sub_00798DD0(FFrame_00798DD0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_00798DD0::Impl_00798DD0();
}

// ----------------------------------------------------------------------------
// Address: 0x00798E00 | Size: 69 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_00956370(...);

struct _HS { void __thiscall Sub_00583770(void* a, void* b); };
class V { int a, b, c; public: };
struct _H { V* __thiscall Sub_00956370(V* out); };
void __fastcall Sub_00798E00(unsigned char* self, void* _edx, unsigned char* Stack, V* Result) {
    V tmp;
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    V* v = reinterpret_cast<_H*>(self)->Sub_00956370(&tmp);
    __m128i x = _mm_loadl_epi64(reinterpret_cast<const __m128i*>(v));
    _mm_storel_epi64(reinterpret_cast<__m128i*>(Result), x);
    *reinterpret_cast<int*>(reinterpret_cast<char*>(Result) + 8) = *reinterpret_cast<int*>(reinterpret_cast<char*>(v) + 8);
}

// ----------------------------------------------------------------------------
// Address: 0x00798F20 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007988D0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_007988D0 {
    INT Impl_007988D0();
    void Sub_007988D0(FFrame_007988D0& Stack, void* Result);
};

void Target_007988D0::Sub_007988D0(FFrame_007988D0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_007988D0::Impl_007988D0();
}

// ----------------------------------------------------------------------------
// Address: 0x00798F50 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007988D0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_007988D0 {
    INT Impl_007988D0();
    void Sub_007988D0(FFrame_007988D0& Stack, void* Result);
};

void Target_007988D0::Sub_007988D0(FFrame_007988D0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_007988D0::Impl_007988D0();
}

// ----------------------------------------------------------------------------
// Address: 0x007991A0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00798DD0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00798DD0 {
    INT Impl_00798DD0();
    void Sub_00798DD0(FFrame_00798DD0& Stack, void* Result);
};

void Target_00798DD0::Sub_00798DD0(FFrame_00798DD0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_00798DD0::Impl_00798DD0();
}

// ----------------------------------------------------------------------------
// Address: 0x007991D0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007991D0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007991D0 { void Sub_007991D0(FFrame_007991D0& Stack, unsigned int* Result); };
void Target_007991D0::Sub_007991D0(FFrame_007991D0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x4b8 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00799210 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_93ffb0(...);

struct FFrame_00799210 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00799210 {
    void Sub_00799210(FFrame_00799210& Stack, unsigned int* Result);
    unsigned int Sub_93ffb0(unsigned long v);
};
void Target_00799210::Sub_00799210(FFrame_00799210& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_93ffb0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007992F0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007992F0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007992F0 { void Sub_007992F0(FFrame_007992F0& Stack, unsigned int* Result); };
void Target_007992F0::Sub_007992F0(FFrame_007992F0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x4c0 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x007993C0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_96eb60(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO007993C0 { void Sub_96eb60(unsigned long); };
void __fastcall Sub_007993C0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO007993C0*>(self)->Sub_96eb60(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00799410 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_96eba0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO00799410 { void Sub_96eba0(unsigned long); };
void __fastcall Sub_00799410(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO00799410*>(self)->Sub_96eba0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00799780 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00799780 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00799780 { void Sub_00799780(FFrame_00799780& Stack, unsigned char* Result); };
void Target_00799780::Sub_00799780(FFrame_00799780& Stack, unsigned char* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned char(__thiscall***)(void*)>(this))[0x4e0 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x007997C0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007997C0 { void Sub_007997C0(FFrame& Stack, unsigned char* Result); };
void Target_007997C0::Sub_007997C0(FFrame& Stack, unsigned char* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned char(__thiscall***)(void*)>(this))[0x4e4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00799800 | Size: 100 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00799800 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_00799800 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();

    virtual void vf(unsigned int v);
};
struct Target_00799800 {
    unsigned char pad[0x190];
    Holder_00799800 holder;
    void Sub_00799800(FFrame_00799800& Stack, void* Result);
};
void Target_00799800::Sub_00799800(FFrame_00799800& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

