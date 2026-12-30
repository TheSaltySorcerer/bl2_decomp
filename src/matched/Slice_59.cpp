// Auto-exported verified 100% MSVC 2010 matches for Slice_59 (116 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00ED4730 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ED31F0(...);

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
    void Sub_00ED31F0();
    UBOOL Sub_00ED4730(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_00ED4730(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_00ED31F0();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x00ED4C70 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct HashAlloc {
    int Inline;
    int* Secondary;
    inline int* Get() {
        int* s = Secondary;
        unsigned int m = (unsigned int)(-(int)(s == 0));
        return (int*)(((unsigned int)this & m) | (unsigned int)s);
    }
};
struct ClsT {
    char pad[0x30];
    HashAlloc Hash;
    int HashSize;
    void __thiscall fn_ed3060(int a);
    int __thiscall fn_cf3be0(int a, int b);
    void __thiscall Sub_00ED4C70(int a);
};
void __thiscall ClsT::Sub_00ED4C70(int a) {
    fn_ed3060(a);
    if (!fn_cf3be0(a, 1)) {
        if (HashSize) {
            for (int i = 0; i < HashSize; i++) {
                Hash.Get()[i & (HashSize - 1)] = -1;
            }
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00ED4CD0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct HashAlloc {
    int Inline;
    int* Secondary;
    inline int* Get() {
        int* s = Secondary;
        unsigned int m = (unsigned int)(-(int)(s == 0));
        return (int*)(((unsigned int)this & m) | (unsigned int)s);
    }
};
struct ClsT {
    char pad[0x30];
    HashAlloc Hash;
    int HashSize;
    void __thiscall fn_ed47d0(int a);
    int __thiscall fn_ed4730(int a, int b);
    void __thiscall Sub_00ED4CD0(int a);
};
void __thiscall ClsT::Sub_00ED4CD0(int a) {
    fn_ed47d0(a);
    if (!fn_ed4730(a, 1)) {
        if (HashSize) {
            for (int i = 0; i < HashSize; i++) {
                Hash.Get()[i & (HashSize - 1)] = -1;
            }
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00ED50F0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const void* arg1);

int __fastcall Sub_00ED50F0(void* this_ptr, void* _edx, void* a1) {
    volatile int local_4 = 0;
    void* esi = a1;
    Sub_00407f10(esi, _edx, reinterpret_cast<const void*>(0x17C9018));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00ED5120 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg1);

int __fastcall Sub_00ED5120(void* this_ptr, void* _edx, void* a1) {
    volatile int local_4 = 0;
    void* esi = a1;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x165EA98));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00ED7BB0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_ed7940(...);

struct Dispatcher_00ED7BB0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00ED7BB0 {
    void Sub_ed7940();
    void* Sub_00ED7BB0(unsigned char flags);
};
void* Target_00ED7BB0::Sub_00ED7BB0(unsigned char flags) {
    Sub_ed7940();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00ED7BB0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00ED7C00 | Size: 65 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct BitObj_ED7 {
    int a;
    unsigned int b0 : 18;
    unsigned int b1 : 6;
    unsigned int b2 : 5;
    unsigned int b3 : 2;
    unsigned int b4 : 1;
    __declspec(noinline) void __thiscall Sub_00ED7C00(int x, unsigned int c0, unsigned int c1, unsigned int c2, unsigned int c3, unsigned int c4);
};
__declspec(noinline) void __thiscall BitObj_ED7::Sub_00ED7C00(int x, unsigned int c0, unsigned int c1, unsigned int c2, unsigned int c3, unsigned int c4) {
    a = x;
    b3 = c3;
    b4 = c4;
    b2 = c2;
    b1 = c1;
    b0 = c0;
}

// ----------------------------------------------------------------------------
// Address: 0x00ED7C50 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00ED7C50(void* this_ptr, void* _edx, void* a1, void** a2)
{
    void** target_out = a2;
    *target_out = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 4);
    *reinterpret_cast<int*>(reinterpret_cast<unsigned char*>(target_out) + 4) = 0x2400004;
    return reinterpret_cast<int>(target_out);
}

// ----------------------------------------------------------------------------
// Address: 0x00ED7C70 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00ED7C70 { unsigned char pad[8]; float val; float Sub_00ED7C70(int a0); }; float T_00ED7C70::Sub_00ED7C70(int a0) { return val; }

// ----------------------------------------------------------------------------
// Address: 0x00ED7C80 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00ED7C80(BYTE* self, void* _edx, float a1) {
    *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(self) + 0x8) = a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00ED82E0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void (__cdecl *g_fn_82e0)(int, int, int) = 0;
void __cdecl Sub_00ED82E0(int a, int b, int c) {
    g_fn_82e0(a, b, c + c);
}

// ----------------------------------------------------------------------------
// Address: 0x00ED8460 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int (__stdcall *g_1617868)(void* inner, int a, int b, int* out);
struct Sub_00ED8460_T {
    char pad[0x40];
    void* inner;
    int __thiscall Sub_00ED8460(int a, int b);
};
int __thiscall Sub_00ED8460_T::Sub_00ED8460(int a, int b) {
    int out = 0;
    return g_1617868(inner, a, b, &out) ? out : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00ED8570 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void (__cdecl *g_fn_570)(int) = 0;
void __stdcall Sub_00ED8570(int a) {
    g_fn_570(a);
}

// ----------------------------------------------------------------------------
// Address: 0x00ED8590 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void (__cdecl *g_fn_590)(int) = 0;
void __stdcall Sub_00ED8590(int a) {
    g_fn_590(a);
}

// ----------------------------------------------------------------------------
// Address: 0x00ED89A0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ED88C0(...);
struct _H { void Sub_00ED88C0(); };
int __stdcall Sub_00ED89A0(void* a1) {
    reinterpret_cast<_H*>(a1)->Sub_00ED88C0();
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00ED9A60 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
#pragma intrinsic(wcslen)
size_t __cdecl Sub_00ED9A60(const wchar_t* s) {
    return wcslen(s);
}

// ----------------------------------------------------------------------------
// Address: 0x00ED9B80 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00ED9B80 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00ED9B80 {
    unsigned char pad[396];
    void Sub_00ED9B80(FFrame_00ED9B80& Stack, float* Result);
};
void Target_00ED9B80::Sub_00ED9B80(FFrame_00ED9B80& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x18c))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x18c);
}

// ----------------------------------------------------------------------------
// Address: 0x00ED9C40 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00ED9C40 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_00ED9C40 {
    virtual void d1(); virtual void d2(); virtual void d3();

    virtual void vf(unsigned int p);
};
struct Target_00ED9C40 {
    unsigned char pad[0x190];
    Holder_00ED9C40 holder;
    void Sub_00ED9C40(FFrame_00ED9C40& Stack, void* Result);
};
void Target_00ED9C40::Sub_00ED9C40(FFrame_00ED9C40& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00ED9CA0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00ED9CA0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00ED9CA0 {
    unsigned char pad[448];
    void Sub_00ED9CA0(FFrame_00ED9CA0& Stack, float* Result);
};
void Target_00ED9CA0::Sub_00ED9CA0(FFrame_00ED9CA0& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1c0))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x1c0);
}

// ----------------------------------------------------------------------------
// Address: 0x00ED9D60 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1ac9160;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00ED9D60() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1ac9160, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00ED9DE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac84c;
extern void* g_Dword_1ac9164;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_853f40(...);
extern int __cdecl Sub_833f40(...);
extern int __cdecl Sub_453830(...);
void Sub_00ED9DE0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac84c) {
        g_Dword_1aac84c = reinterpret_cast<void*>(Sub_853f40(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_833f40();
    }
    Sub_453830(g_Dword_1aac84c, g_Dword_1ac9164, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00ED9E40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac86c;
extern void* g_Dword_1ac9168;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_854240(...);
extern int __cdecl Sub_856300(...);
extern int __cdecl Sub_453830(...);
void Sub_00ED9E40() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac86c) {
        g_Dword_1aac86c = reinterpret_cast<void*>(Sub_854240(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_856300();
    }
    Sub_453830(g_Dword_1aac86c, g_Dword_1ac9168, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00ED9EA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac850;
extern void* g_Dword_1ac916c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_835450(...);
extern int __cdecl Sub_833fa0(...);
extern int __cdecl Sub_453830(...);
void Sub_00ED9EA0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac850) {
        g_Dword_1aac850 = reinterpret_cast<void*>(Sub_835450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_833fa0();
    }
    Sub_453830(g_Dword_1aac850, g_Dword_1ac916c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00ED9F00 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01aac850;
extern void* g_Dword_01ac9170;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00835450(...);
extern int __cdecl Sub_00833fa0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00ED9F00() {
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    int iVar1 = reinterpret_cast<int>(g_Dword_01a82ba0);
    if (!g_Dword_01aac850) {
        g_Dword_01aac850 = reinterpret_cast<void*>(Sub_00835450(L"Engine"));
        Sub_00833fa0();
    }
    Sub_00453830(g_Dword_01aac850, g_Dword_01ac9170, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x00ED9F60 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ac9174;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_009dc660(...);
extern int __cdecl Sub_009e2350(...);
extern int __cdecl Sub_00453830(...);
void Sub_00ED9F60() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_009dc660(L"Engine"));
        Sub_009e2350();
    }
    Sub_00453830(g_Dword_1aad828, g_Dword_1ac9174, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00ED9FD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ac9178;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_00ED9FD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1ac9178, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00EDA030 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ac917c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_00EDA030() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1ac917c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00EDA090 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ac9180;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_00EDA090() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1ac9180, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00EDA0F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ac9184;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_00EDA0F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1ac9184, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00EDA150 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad974;
extern void* g_Dword_1ac9188;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9df670(...);
extern int __cdecl Sub_9e3950(...);
extern int __cdecl Sub_453830(...);
void Sub_00EDA150() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad974) {
        g_Dword_1aad974 = reinterpret_cast<void*>(Sub_9df670(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e3950();
    }
    Sub_453830(g_Dword_1aad974, g_Dword_1ac9188, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00EDA1B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad974;
extern void* g_Dword_1ac918c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9df670(...);
extern int __cdecl Sub_9e3950(...);
extern int __cdecl Sub_453830(...);
void Sub_00EDA1B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad974) {
        g_Dword_1aad974 = reinterpret_cast<void*>(Sub_9df670(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e3950();
    }
    Sub_453830(g_Dword_1aad974, g_Dword_1ac918c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00EDA210 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad974;
extern void* g_Dword_1ac9190;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9df670(...);
extern int __cdecl Sub_9e3950(...);
extern int __cdecl Sub_453830(...);
void Sub_00EDA210() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad974) {
        g_Dword_1aad974 = reinterpret_cast<void*>(Sub_9df670(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e3950();
    }
    Sub_453830(g_Dword_1aad974, g_Dword_1ac9190, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00EDA270 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fe7c;
extern void* g_Dword_1ac9194;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d9370(...);
extern int __cdecl Sub_6dcf50(...);
extern int __cdecl Sub_453830(...);
void Sub_00EDA270() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fe7c) {
        g_Dword_1a9fe7c = reinterpret_cast<void*>(Sub_6d9370(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6dcf50();
    }
    Sub_453830(g_Dword_1a9fe7c, g_Dword_1ac9194, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00EDA2D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff98;
extern void* g_Dword_1ac9198;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6c7740(...);
extern int __cdecl Sub_6a8e90(...);
extern int __cdecl Sub_453830(...);
void Sub_00EDA2D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff98) {
        g_Dword_1a9ff98 = reinterpret_cast<void*>(Sub_6c7740(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8e90();
    }
    Sub_453830(g_Dword_1a9ff98, g_Dword_1ac9198, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00EDA330 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ac919c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_00EDA330() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ac919c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00EDA390 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ac91a0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_00EDA390() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ac91a0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00EDA3F0 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_01A98A10;
extern int __cdecl Sub_00604340(...);
extern int __cdecl Sub_005e7660(...);
extern int __cdecl Sub_004b7500(...);
void __cdecl Sub_00EDA3F0()
{
    if (!g_Dword_01A98A10)
    {
        g_Dword_01A98A10 = Sub_00604340(L"Engine");
        Sub_005e7660();
    }
    Sub_004b7500(g_Dword_01A98A10, -1, L"EditorMaterials.MatineeGroups.MAT_Groups", 0);
}

// ----------------------------------------------------------------------------
// Address: 0x00EDA430 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ee3fe0(...);
void __fastcall Sub_00EDA430(void* this_ptr, void* _edx) {
    DWORD* ptr = reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0xa4);
    if (*ptr) {
        Sub_00ee3fe0(*ptr);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00EDA530 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00EDA530 { int val; void Sub_00EDA530(); }; void T_00EDA530::Sub_00EDA530() { val = 24939672; }

// ----------------------------------------------------------------------------
// Address: 0x00EDA540 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fe7c;
extern void* g_Dword_1ac91e0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d9370(...);
extern int __cdecl Sub_6dcf50(...);
extern int __cdecl Sub_453830(...);
void Sub_00EDA540() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fe7c) {
        g_Dword_1a9fe7c = reinterpret_cast<void*>(Sub_6d9370(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6dcf50();
    }
    Sub_453830(g_Dword_1a9fe7c, g_Dword_1ac91e0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00EDA5A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1ac91e4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00EDA5A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1ac91e4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00EDA600 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fedc;
extern void* g_Dword_1ac91e8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6da030(...);
extern int __cdecl Sub_6eb840(...);
extern int __cdecl Sub_453830(...);
void Sub_00EDA600() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fedc) {
        g_Dword_1a9fedc = reinterpret_cast<void*>(Sub_6da030(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6eb840();
    }
    Sub_453830(g_Dword_1a9fedc, g_Dword_1ac91e8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00EDA940 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00EDA940(void* this_ptr, void* _edx) {
    return (*reinterpret_cast<BYTE*>((BYTE*)this_ptr + 0x624) != 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00EDAA80 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00EDAA80(void* this_ptr, void* _edx) {
    BYTE* p = (BYTE*)this_ptr;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(p) + 0x0) = 0x169ed4c;
    *reinterpret_cast<WORD*>(reinterpret_cast<BYTE*>(p) + 0x4) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(p) + 0x8) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(p) + 0xc) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(p) + 0x10) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(p) + 0x14) = 0;
    return (int)this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00EDABE0 | Size: 67 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
#pragma intrinsic(wcslen)
void __cdecl Sub_00EDABE0(wchar_t* s) {
    unsigned int len = (unsigned int)wcslen(s);
    for (unsigned int i = 0; i < len; i++) {
        if (s[i] >= L'A' && s[i] <= L'Z') {
            s[i] += 0x20;
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00EDB4C0 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004065C0(...);
struct Helper_004065C0 { void __thiscall Sub_004065C0(const wchar_t* a); };
struct Sub_00EDB4C0 {
    char pad[0x7C];
    int m7C;
    int __thiscall f(Helper_004065C0* a, void* b);
};
int __thiscall Sub_00EDB4C0::f(Helper_004065C0* a, void* b) {
    if (m7C) return 1;
    a->Sub_004065C0(L"Error_CouldNotCreateActor_NoEvent");
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00EDC090 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00edc030(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00EDC090(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00edc030(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x80);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00EDC220 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00F97860(...);
struct _H849D20 { void Sub_00F97860(int, int); };
void __fastcall Sub_00EDC220(void* self, void* _edx, int idx) {
    if (idx >= 0 && idx < *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(self) + 0x6c)) {
        reinterpret_cast<_H849D20*>(reinterpret_cast<BYTE*>(self) + 0x68)->Sub_00F97860(idx, 1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00EDC240 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg1);

int __fastcall Sub_00EDC240(void* this_ptr, void* _edx, void* a1) {
    volatile int local_4 = 0;
    void* esi = a1;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x17C9968));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00EDC320 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg1);

int __fastcall Sub_00EDC320(void* this_ptr, void* _edx, void* a1) {
    volatile int local_4 = 0;
    void* esi = a1;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x17C99B0));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00EDCF50 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00EDCF50(...);
struct _H488030 { int Sub_00EDCF50(int*); };
int __fastcall Sub_00EDCF50(void* self, void* _edx, int a1) {
    return reinterpret_cast<_H488030*>(reinterpret_cast<BYTE*>(self) + 0x194)->Sub_00EDCF50(&a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00EDDCA0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00EDDCA0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17c97f8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00EDE2C0 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006ECE60();
extern int __cdecl Sub_00DB8EA0();

struct Helper_00DB8EA0 { void __thiscall Sub_00DB8EA0(void* p); };
struct Inner_00EDE2C0 { char pad[0x194]; Helper_00DB8EA0 m194; };
struct Sub_00EDE2C0 {
    char pad[0x190];
    Inner_00EDE2C0* m190;
    void __thiscall Sub_006ECE60();
    void __thiscall f();
};
void __thiscall Sub_00EDE2C0::f() {
    Sub_006ECE60();
    if (m190) {
        Sub_00EDE2C0* t = this;
        m190->m194.Sub_00DB8EA0(&t);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00EDE4B0 | Size: 64 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(void* p);
    char pad[0x64]; int f68;
};
extern "C" void __cdecl fn_d3ae30(Obj*, void*);
struct S {
    char pad14[0x14]; int f14;
    char pad20[0x08]; int f20;
    char pad2c[0x08]; int f2c; int f30;
    void __thiscall Target(Obj* a);
};
void __thiscall S::Target(Obj* a) {
    if (a->f68 && f2c) {
        a->f7(&f30);
        fn_d3ae30(a, &f20);
        fn_d3ae30(a, &f14);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00EDE4F0 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00EDD810(...);
struct _H488030 { int Sub_00EDD810(int*); };
int __fastcall Sub_00EDE4F0(void* self, void* _edx, int a1) {
    return reinterpret_cast<_H488030*>(reinterpret_cast<BYTE*>(self) + 0x194)->Sub_00EDD810(&a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00EDF2C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00edf260(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00EDF2C0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00edf260(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x220);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00EDF430 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00edf3c0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00EDF430(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00edf3c0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 128);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00EDF460 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006B9930();
extern int __cdecl Sub_00EDD810();

struct H_00EDD810 { void __thiscall Sub_00EDD810(void* p); };
struct Inner_00EDF460 { char pad[0x194]; H_00EDD810 m194; };
struct Sub_00EDF460 {
    char pad[0x190];
    Inner_00EDF460* m190;
    void __thiscall Sub_006B9930();
    void __thiscall f();
};
void __thiscall Sub_00EDF460::f() {
    if (m190) {
        Sub_00EDF460* t = this;
        m190->m194.Sub_00EDD810(&t);
    }
    Sub_006B9930();
}

// ----------------------------------------------------------------------------
// Address: 0x00EDF490 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00EDF490(...);
extern DWORD g_Dword_01aadefc;
extern int __cdecl Sub_00EDF490(...);
extern int __cdecl Sub_00EDF490(...);
struct _H6C8B80 { DWORD Sub_00EDF490(DWORD); };
extern int __cdecl Sub_00EDF490(...);
void __fastcall Sub_00EDF490(BYTE* self, void* _edx, void* a1) {
    if (!g_Dword_01aadefc) {
        g_Dword_01aadefc = Sub_00EDF490(0x1653c58);
        Sub_00EDF490();
    }
    DWORD x = reinterpret_cast<_H6C8B80*>(a1)->Sub_00EDF490(g_Dword_01aadefc);
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x7c) = x ? Sub_00EDF490(x) : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00EDF650 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6caeb0(...);

struct Target_00EDF650 {
    void Sub_6caeb0();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00EDF650(Target_00EDF650* a1) {
    if (a1) {
        a1->Sub_6caeb0();
        a1->vtbl = 0x17c9a90;
        a1->f_3c = 0x17c9a5c;
        a1->f_40 = 0x17c9a54;
        a1->f_44 = 0x17c9a30;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00EDF6F0 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00EDF6F0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x3c / 4] = 0x1707368;
        p[0x40 / 4] = 0x17058e0;
        p[0x0 / 4] = 0x17ca380;
        p[0x3c / 4] = 0x1707e00;
        p[0x40 / 4] = 0x1709920;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00EDFED0 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c1e9a0();

struct _T00EDFED0 { void __thiscall Sub_00c1e9a0(int a); };
struct _H00EDFED0 { void __thiscall Sub_00EDFED0(int a); };
void __thiscall _H00EDFED0::Sub_00EDFED0(int a) {
    reinterpret_cast<_T00EDFED0*>(reinterpret_cast<BYTE*>(this) + 0xc0)->Sub_00c1e9a0(a);
}

// ----------------------------------------------------------------------------
// Address: 0x00EE0300 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b74c0(...);
extern int __cdecl Sub_00ee01a0(...);

struct _H {
            void Sub_006b74c0();
            void Sub_00ee01a0();
        };
        void __fastcall Sub_00EE0300(void* this_ptr, void* _edx) {
            reinterpret_cast<_H*>(this_ptr)->Sub_006b74c0();
            reinterpret_cast<_H*>(this_ptr)->Sub_00ee01a0();
        }

// ----------------------------------------------------------------------------
// Address: 0x00EE0370 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00ee0310(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00EE0370(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00ee0310(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xa4);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00EE0400 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00ee03a0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00EE0400(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;
    Sub_00ee03a0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xb4);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00EE0560 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00ee0500(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00EE0560(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00ee0500(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xA8);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00EE05F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00ee0590(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00EE05F0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00ee0590(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xc0);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00EE0680 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00ee0620(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00EE0680(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00ee0620(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xa8);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00EE0710 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00ee06b0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00EE0710(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00ee06b0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xa8);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00EE07A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00ee0740(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00EE07A0(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;
    Sub_00ee0740(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xa4);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00EE08C0 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010BBF20();

struct Pair_00EE08C0 { int a; float b; };
struct H_010BBF20 { void __thiscall Sub_010BBF20(int* a, Pair_00EE08C0* b, int z); };
struct Sub_00EE08C0 {
    char pad[0xc0];
    H_010BBF20 mC0;
    void __thiscall f(int a, float b);
};
void __thiscall Sub_00EE08C0::f(int a, float b) {
    Pair_00EE08C0 s;
    s.a = a;
    s.b = b;
    mC0.Sub_010BBF20(&a, &s, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x00EE0900 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00EE0900(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17ca6c0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00EE0920 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00EE0920(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17ca898;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00EE0940 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00EE0940(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17caa70;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00EE0960 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00EE0960(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17cac48;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00EE0980 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00EE0980(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17cae20;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00EE09A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00EE09A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17caff8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00EE09C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00EE09C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17cb1d0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00EE09E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00EE09E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17cb3a8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00EE1510 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00EE0A00(void* this_ptr);
}

void __cdecl Sub_00EE1510(void* a1) {
    if (a1 != 0) {
        Sub_00EE0A00(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00EE1530 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00ee13f0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00EE1530(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;
    Sub_00ee13f0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 476);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00EE1850 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00ee1560(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00EE1850(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00ee1560(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x2ec);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00EE2100 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ee19e0(...);
extern int __cdecl Sub_00eda600(...);
extern int DAT_01ac91e8;

int __cdecl Sub_00EE2100(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ac91e8 == 0) {
            DAT_01ac91e8 = Sub_00ee19e0(L"AkAudio");
            Sub_00eda600();
            if (DAT_01ac91e8 == 0) {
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
            if (local_8 == DAT_01ac91e8) {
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
// Address: 0x00EE31D0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void (__stdcall *g_fn_31d0)(int, int, int, int) = 0;
void __cdecl Sub_00EE31D0(int a, int b, int c, int d) {
    g_fn_31d0(a, b, c, d);
}

// ----------------------------------------------------------------------------
// Address: 0x00EE3210 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ec8;
extern void* g_Dword_1ac9370;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476670(...);
extern int __cdecl Sub_454120(...);
extern int __cdecl Sub_453830(...);
void Sub_00EE3210() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ec8) {
        g_Dword_19f7ec8 = reinterpret_cast<void*>(Sub_476670(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454120();
    }
    Sub_453830(g_Dword_19f7ec8, g_Dword_1ac9370, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00EE3320 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012e2ab0();

void __cdecl Sub_012e2ab0(int); void __stdcall Sub_00ee3320(int a) { if (*(unsigned char*)0x1ac9375) Sub_012e2ab0(a); }

// ----------------------------------------------------------------------------
// Address: 0x00EE3340 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012e2b00();

int __cdecl Sub_012e2b00(int, int, int); int __stdcall Sub_00ee3340(int a) { return Sub_012e2b00(a, 0, 4); }

// ----------------------------------------------------------------------------
// Address: 0x00EE3360 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004B6BC0();

struct V_00EE3360 { virtual void v0(int); };
struct Sub_00EE3360 {
    char pad[0x8c];
    V_00EE3360 m8c;
    void __thiscall Sub_004B6BC0(int a);
    void __thiscall f(int a);
};
void __thiscall Sub_00EE3360::f(int a) {
    Sub_004B6BC0(a);
    m8c.v0(a);
}

// ----------------------------------------------------------------------------
// Address: 0x00EE37B0 | Size: 65 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Res { char pad[0xd8]; float val; };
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
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual Res* get_res();
};
struct Outer { char pad[0x488]; Sub* f488; };
void __cdecl Target(float v) {
    if (!*(int*)0x1ac91d4) {
        Outer* o = *(Outer**)0x1aaa844;
        if (o && o->f488) {
            Res* r = o->f488->get_res();
            if (r) r->val = v;
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00EE3850 | Size: 66 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj { char pad[0x3c]; int f3c; };
extern "C" int __cdecl fn_12e1960(int, float, int, int, int);
int __stdcall Target(Obj* a, float b, int c) {
    int r = 2;
    if (a) {
        if (!c) c = -1;
        int f = a->f3c;
        if (*(unsigned char*)0x1ac9375) {
            r = fn_12e1960(f, b, c, 0, 4);
        }
    }
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x00EE3C00 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00EE3C00(void* this_ptr, void* _edx)
{
    int* field_ptr = reinterpret_cast<int*>(reinterpret_cast<unsigned char*>(this_ptr) + 4);
    if (*field_ptr == 0)
    {
        void* obj = *reinterpret_cast<void**>(this_ptr);
        *field_ptr = (*reinterpret_cast<int(__thiscall***)(void*)>(obj))[0x14 / 4](obj);
    }
    return *field_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00EE3DF0 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00edd730();

struct _S { int pad[3]; unsigned int mc; }; int __stdcall Sub_00edd730(_S*); int __stdcall Sub_00ee3df0(_S* s) { if (s->mc <= 0u) return Sub_00edd730(s); return 1; }

// ----------------------------------------------------------------------------
// Address: 0x00EE4B70 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00EDB0B0();

struct Helper_00EDB0B0 { void __thiscall Sub_00EDB0B0(int a); };
struct Node_00EE4B70 { int m0; Node_00EE4B70* next; Helper_00EDB0B0 m8; };
struct Arg_00EE4B70 { char pad[0x630]; Node_00EE4B70* m630; };
void __cdecl Sub_00EE4B70(int a, Arg_00EE4B70* b) {
    for (Node_00EE4B70* p = b->m630; p; p = p->next)
        p->m8.Sub_00EDB0B0(a);
}

// ----------------------------------------------------------------------------
// Address: 0x00EE5530 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00db8ea0();

struct _H488030 { int Sub_00db8ea0(int*); };
int __fastcall Sub_00EE5530(void* self, void* _edx, int a1) {
    return reinterpret_cast<_H488030*>(reinterpret_cast<BYTE*>(self) + 0xc0)->Sub_00db8ea0(&a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00EE5C40 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ee47b0();

struct _T00EE5C40 { void __thiscall Sub_00ee47b0(int a); };
struct _H00EE5C40 { void __thiscall Sub_00EE5C40(int a); };
void __thiscall _H00EE5C40::Sub_00EE5C40(int a) {
    reinterpret_cast<_T00EE5C40*>(reinterpret_cast<BYTE*>(this) + 0x104)->Sub_00ee47b0(a);
}

// ----------------------------------------------------------------------------
// Address: 0x00EE6A20 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00EDD810(...);
struct _H488030 { int Sub_00EDD810(int*); };
int __fastcall Sub_00EE6A20(void* self, void* _edx, int a1) {
    return reinterpret_cast<_H488030*>(reinterpret_cast<BYTE*>(self) + 0xc0)->Sub_00EDD810(&a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00EE84A0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00EE8030(void* this_ptr);
}

void __cdecl Sub_00EE84A0(void* a1) {
    if (a1 != 0) {
        Sub_00EE8030(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00EE85D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00ee8330(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00EE85D0(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;
    Sub_00ee8330(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x138);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00EEABE0 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H00eeabe0 { int __thiscall Sub_00eeabe0(); };
int __thiscall _H00eeabe0::Sub_00eeabe0() {
    *reinterpret_cast<DWORD*>((BYTE*)this + 0x241c) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this + 0x2440) = 0;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00EEAE00 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H00EEAE00 { void __thiscall Sub_00EEAE00(DWORD a0, DWORD a1); };
void __thiscall _H00EEAE00::Sub_00EEAE00(DWORD a0, DWORD a1) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x226c) = a0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x2270) = a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00EEB030 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b65c0();

int __cdecl Sub_014b65c0(int, int, int); int __stdcall Sub_00eeb030(int a, int b, int c, int d, int e) { return Sub_014b65c0(c, b, d); }

// ----------------------------------------------------------------------------
// Address: 0x00EEB210 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __stdcall Sub_0138C2E0(void* a1, void* a2);
void __cdecl Sub_00EEB210(void* a1, void* a2) {
    void* obj = *reinterpret_cast<void**>(0x1a942b0);
    void** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void(__thiscall*)(void*, void*)>(vtbl[4 / 4])(obj, a2);
    void* x = *reinterpret_cast<void**>(a1);
    Sub_0138C2E0(x, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00EEBEC0 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef char* va_list;
int (__cdecl *g_fn_bec0)(char*, int, char*, va_list) = 0;
int __cdecl Sub_00EEBEC0(char* buf, char* fmt, ...) {
    va_list ap = (va_list)(&fmt + 1);
    return g_fn_bec0(buf, 0x200, fmt, ap);
}

// ----------------------------------------------------------------------------
// Address: 0x00EECEC0 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Tgt_014F64E0(int a1);
int __cdecl Sub_00EECEC0(int a1) {
    return Tgt_014F64E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00EED460 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_17cd568[];
struct Sub_00EED460_I {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56();
    virtual void __stdcall v57(int tbl, int flags);
};
struct Sub_00EED460_T {
    int p0; int p4; int p8; int pc;
    Sub_00EED460_I* inner;
    void __thiscall Sub_00EED460(int a, int b);
};
void __thiscall Sub_00EED460_T::Sub_00EED460(int a, int b) {
    inner->v57(g_17cd568[b], a ? 0xf : 0);
}

// ----------------------------------------------------------------------------
// Address: 0x00EED4C0 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_17cd568[];
struct Sub_00EED4C0_I {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56();
    virtual void __stdcall v57(int tbl, int flags);
};
struct Sub_00EED4C0_T {
    int p0; int p4; int p8; int pc;
    Sub_00EED4C0_I* inner;
    void __thiscall Sub_00EED4C0(int a, int b);
};
void __thiscall Sub_00EED4C0_T::Sub_00EED4C0(int a, int b) {
    inner->v57(g_17cd568[b], a & 0xf);
}

// ----------------------------------------------------------------------------
// Address: 0x00EED570 | Size: 51 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __fastcall Sub_00EED570(void* this_ptr, void* _edx) {
    unsigned int v = reinterpret_cast<unsigned int>(this_ptr);
    switch (v) {
    case 0:
        return 4;
    case 1:
        return 5;
    case 2:
        return 2;
    default:
        Sub_00486610(*reinterpret_cast<void**>(0x19dff90), reinterpret_cast<const wchar_t*>(0x17cd770), v);
        return 4;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00EEDE40 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_65fcf0(...);

struct Dispatcher_00EEDE40 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00EEDE40 {
    void Sub_65fcf0();
    void* Sub_00EEDE40(unsigned char flags);
};
void* Target_00EEDE40::Sub_00EEDE40(unsigned char flags) {
    Sub_65fcf0();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00EEDE40*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00EEE780 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_00EEE780 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00EEE780 { void* vtbl; void* Sub_00EEE780(unsigned char flags); };
void* Target_00EEE780::Sub_00EEE780(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x169ed4c);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00EEE780*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00EEF240 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
DWORD __stdcall Sub_00eef240(DWORD a0) {
    if (a0 == 0) {
        return 0;
    }
    return *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a0) + 4);
}

// ----------------------------------------------------------------------------
// Address: 0x00EEF280 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H00eef280 { DWORD __thiscall Sub_00eef280(DWORD a0, DWORD a1, DWORD a2); };
DWORD __thiscall _H00eef280::Sub_00eef280(DWORD a0, DWORD a1, DWORD a2) {
    volatile int f = 0;
    DWORD* v1 = (DWORD*)a0;
    *v1 = 0;
    return (DWORD)v1;
}

// ----------------------------------------------------------------------------
// Address: 0x00EEF2A0 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
struct _H00eef2a0 { DWORD __thiscall Sub_00eef2a0(DWORD a0, DWORD a1, DWORD a2, DWORD a3, DWORD a4, DWORD a5, DWORD a6, DWORD a7); };
DWORD __thiscall _H00eef2a0::Sub_00eef2a0(DWORD a0, DWORD a1, DWORD a2, DWORD a3, DWORD a4, DWORD a5, DWORD a6, DWORD a7) {
    volatile int f = 0;
    DWORD* v1 = (DWORD*)a0;
    *v1 = 0;
    return (DWORD)v1;
}

// ----------------------------------------------------------------------------
// Address: 0x00EEF480 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00EEF480(void* this_ptr, void* _edx) {
    void* P = *reinterpret_cast<void**>((char*)this_ptr + 0x10);
    void* Q = *reinterpret_cast<void**>(P);
    DWORD fn = *reinterpret_cast<DWORD*>((char*)Q + 0xa4);
    return reinterpret_cast<int(__thiscall*)(void*, void*)>(fn)(Q, P);
}

// ----------------------------------------------------------------------------
// Address: 0x00EEF490 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00EEF490(void* this_ptr, void* _edx) {
    void* P = *reinterpret_cast<void**>((char*)this_ptr + 0x10);
    void* Q = *reinterpret_cast<void**>(P);
    DWORD fn = *reinterpret_cast<DWORD*>((char*)Q + 0xa8);
    return reinterpret_cast<int(__thiscall*)(void*, void*)>(fn)(Q, P);
}

// ----------------------------------------------------------------------------
// Address: 0x00EF0370 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_eec090(...);

struct Dispatcher_00EF0370 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00EF0370 {
    void Sub_eec090();
    void* Sub_00EF0370(unsigned char flags);
};
void* Target_00EF0370::Sub_00EF0370(unsigned char flags) {
    Sub_eec090();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00EF0370*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00EF06E0 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00EECED0();

struct Arg_00EF06E0 {
    char p1[0x110]; int m110;
    char p2[0x0c]; int m120;
    char p3[0x6c]; int m190;
};
struct Sub_00EF06E0 {
    void __thiscall Sub_00EECED0(Arg_00EF06E0* a, int* b, int* c, int* d);
    void __thiscall f(Arg_00EF06E0* a);
};
void __thiscall Sub_00EF06E0::f(Arg_00EF06E0* a) {
    Sub_00EECED0(a, &a->m190, &a->m110, &a->m120);
}

