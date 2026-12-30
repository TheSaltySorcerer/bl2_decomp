// Auto-exported verified 100% MSVC 2010 matches for Slice_44 (146 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00CB4B60 | Size: 89 bytes | Match: 100.0%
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
    void __thiscall fn_415700(int a);
    int __thiscall fn_b5dcb0(int a, int b);
    void __thiscall Sub_00CB4B60(int a);
};
void __thiscall ClsT::Sub_00CB4B60(int a) {
    fn_415700(a);
    if (!fn_b5dcb0(a, 1)) {
        if (HashSize) {
            for (int i = 0; i < HashSize; i++) {
                Hash.Get()[i & (HashSize - 1)] = -1;
            }
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00CB50E0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00CB50E0(...);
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
UObject_00942060* __cdecl Sub_00CB50E0(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00CB5160 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_cb1350(...);

struct Dispatcher_00CB5160 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00CB5160 {
    void Sub_cb1350();
    void* Sub_00CB5160(unsigned char flags);
};
void* Target_00CB5160::Sub_00CB5160(unsigned char flags) {
    Sub_cb1350();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00CB5160*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00CB7710 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00CB6230(...);
struct _H5E5030 { void Sub_00CB6230(); };
extern int __cdecl Sub_00B809C0(...);
void* __fastcall Sub_00CB7710(void* self, void* _edx, int flags) {
    reinterpret_cast<_H5E5030*>(self)->Sub_00CB6230();
    if (flags & 1) {
        Sub_00B809C0(self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00CB7CD0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00CB7CD0(void* this_ptr, void* _edx) {
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(static_cast<BYTE*>(this_ptr) + 0x1E0);
    return static_cast<int>((value >> 3) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00CB7CE0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00CB7CE0(void* this_ptr, void* _edx) {
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(static_cast<BYTE*>(this_ptr) + 0x1E0);
    return static_cast<int>((value >> 2) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00CB7EE0 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int pad[4]; int m10; }; struct _H { int pad[9]; int mf; void __thiscall Sub_00cb7ee0(_S* s); }; void __thiscall _H::Sub_00cb7ee0(_S* s) { if (s) mf = s->m10; else mf = -1; }

// ----------------------------------------------------------------------------
// Address: 0x00CB8070 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00CB8070(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1772458;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00CB8090 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00645ed0(void* pThis);
}

void __cdecl Sub_00CB8090(void* a1) {
    if (a1) {
        Sub_00645ed0(a1);
        *reinterpret_cast<unsigned long*>(a1) = 0x17725d0;
        *reinterpret_cast<unsigned long*>(reinterpret_cast<unsigned char*>(a1) + 0x48) = 0x177259c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00CB97E0 | Size: 64 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V3 { float x, y, z; };
struct V4 { long long a, b; };
struct S {
    char pad0[0x150];
    float f150, f154, f158;
    int f15c;
    V4 f160;
    void __thiscall Target(V3* a1, V4* a2);
};
void __thiscall S::Target(V3* a1, V4* a2) {
    a1->x = f150;
    a1->y = f154;
    a1->z = f158;
    *a2 = f160;
}

// ----------------------------------------------------------------------------
// Address: 0x00CB9900 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl GMalloc_Init();
extern void*** g_GMalloc;
struct Target_010FC1F0 {
    void BaseDtor();
    Target_010FC1F0* Sub_00CB9900(char flags);
};
Target_010FC1F0* Target_010FC1F0::Sub_00CB9900(char flags) {
    BaseDtor();
    if (flags & 1) {
        if (!g_GMalloc) GMalloc_Init();
        typedef void (__thiscall *tFree_010FC1F0)(void*, void*);
        ((tFree_010FC1F0)(*g_GMalloc)[3])(g_GMalloc, this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00CC1520 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00CC1520() { return 24587216; }

// ----------------------------------------------------------------------------
// Address: 0x00CC1530 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __fastcall Sub_00cc13a0(void* param1);
extern int __fastcall Sub_00cc1460(void* param1);

int __fastcall Sub_00CC1530(void* this_ptr, void* _edx) {
    void* esi = this_ptr;
    void* ecx = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(esi) + 0x4);
    Sub_00cc13a0(ecx);
    ecx = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(esi) + 0x4);
    Sub_00cc1460(ecx);
    return 8;
}

// ----------------------------------------------------------------------------
// Address: 0x00CC1550 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00CC1550() { return 24587264; }

// ----------------------------------------------------------------------------
// Address: 0x00CC1560 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00CC1560() { return 24587308; }

// ----------------------------------------------------------------------------
// Address: 0x00CC1570 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00CC1570() { return 24587364; }

// ----------------------------------------------------------------------------
// Address: 0x00CC15D0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00CC15D0(void* this_ptr, void* _edx) {
    DWORD val = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x2d0);
    if (val)
        return (int)(val + 0xd1c);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00CC1620 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00631ad0(...);
extern int __cdecl Sub_00cc1580(...);

struct _H1 { int __thiscall Sub_00631ad0(); };
struct _H2 { int __thiscall Sub_00cc1580(); };
int __fastcall Sub_00CC1620(void* this_ptr, void* _edx) {
    if (reinterpret_cast<_H1*>(this_ptr)->Sub_00631ad0()) {
        void* p = *reinterpret_cast<void**>(reinterpret_cast<char*>(this_ptr) + 0x2d0);
        if (!p || reinterpret_cast<_H2*>(p)->Sub_00cc1580()) return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00CC1680 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00CC1680() { return 24587400; }

// ----------------------------------------------------------------------------
// Address: 0x00CC1690 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00CC1690() { return 24587436; }

// ----------------------------------------------------------------------------
// Address: 0x00CC18A0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01abe2d4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00CC18A0()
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
    Sub_00453830(iVar1, g_Dword_01abe2d4, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00CC1900 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01abe2d8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00CC1900()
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
    Sub_00453830(iVar1, g_Dword_01abe2d8, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00CC1960 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01abe2e4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00CC1960()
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
    Sub_00453830(iVar1, g_Dword_01abe2e4, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00CC1A60 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00CC1A60(void* this_ptr, void* _edx) {
    void** self = reinterpret_cast<void**>(this_ptr);
    void** inner = *reinterpret_cast<void***>((BYTE*)this_ptr + 0x10);
    *self = reinterpret_cast<void*>(0x01772e20);
    if (inner) {
        void** vtbl = *reinterpret_cast<void***>(inner);
        reinterpret_cast<void(__thiscall*)(void*, int)>(vtbl[0])(inner, 1);
        *reinterpret_cast<void**>((BYTE*)this_ptr + 0x10) = nullptr;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00CC1AE0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01abe2f0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00CC1AE0()
{
    int iVar1 = g_Dword_01a82ba0;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730("Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    int esi = iVar1;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730("Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    Sub_00453830(iVar1, g_Dword_01abe2f0, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00CC1B40 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01abe2fc;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00CC1B40()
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
    Sub_00453830(iVar1, g_Dword_01abe2fc, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00CC1C40 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_00cc1c40() {
    int eax = *reinterpret_cast<int*>(0x1ac5914);
    if (eax) {
        eax = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(eax) + 0x294);
        eax &= 1;
    } else {
        eax = 0;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00CC1C60 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01abe304;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00CC1C60()
{
    int iVar1 = g_Dword_01a82ba0;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730("Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    int esi = iVar1;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730("Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    Sub_00453830(iVar1, g_Dword_01abe304, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00CC1CC0 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { unsigned char m0; int m4; void __thiscall Sub_00cc1cc0(int* out); }; void __thiscall _H::Sub_00cc1cc0(int* out) { if (m0 == 1) *out = m4; else *out = 0; }

// ----------------------------------------------------------------------------
// Address: 0x00CC1CF0 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Ret_CC1 { int a, b; };
struct Obj_CC1 {
    unsigned char tag;
    unsigned char pad[3];
    int f4, f8;
    __declspec(noinline) Ret_CC1* __thiscall Sub_00CC1CF0(Ret_CC1* out);
};
__declspec(noinline) Ret_CC1* __thiscall Obj_CC1::Sub_00CC1CF0(Ret_CC1* out) {
    if (tag == 2) {
        out->a = f4;
        out->b = f8;
        return out;
    }
    out->a = 0;
    out->b = 0;
    return out;
}

// ----------------------------------------------------------------------------
// Address: 0x00CC1D20 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { unsigned char m0; float m4; void __thiscall Sub_00cc1d20(float* out); }; void __thiscall _H::Sub_00cc1d20(float* out) { if (m0 == 5) *out = m4; else *out = 0.0f; }

// ----------------------------------------------------------------------------
// Address: 0x00CC1D50 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_00CC1D50 {
    unsigned char m0;
    int m4, m8;
    void __thiscall f(int* a, int* b);
};
void __thiscall Sub_00CC1D50::f(int* a, int* b) {
    if (m0 == 7) { *a = m4; *b = m8; }
    else { *a = 0; *b = 0; }
}

// ----------------------------------------------------------------------------
// Address: 0x00CC1D80 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
#pragma pack(push, 1)
struct _H { unsigned char m0; unsigned char p[3]; double m4; void __thiscall Sub_00cc1d80(double* out); };
#pragma pack(pop)
void __thiscall _H::Sub_00cc1d80(double* out) { if (m0 == 3) *out = m4; else *out = 0.0; }

// ----------------------------------------------------------------------------
// Address: 0x00CC1ED0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __stdcall Sub_00cc1e20(void*);
int __stdcall Sub_00CC1ED0(void* a1) {
    return Sub_00cc1e20(a1) == 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00CC1F70 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { unsigned char m0; int m4; }; int __stdcall Sub_00cc1f70(_S* s) { if (s->m0 == 1) return s->m4; return 0; }

// ----------------------------------------------------------------------------
// Address: 0x00CC1F90 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __stdcall Target(unsigned char* a, int* b, int* c) {
    if (*a == 7) {
        *b = *(int*)(a + 4);
        *c = *(int*)(a + 8);
    } else {
        *b = 0;
        *c = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00CC2070 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_453830(...);
void Sub_00CC2070() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* a = g_Dword_1a82ba0;
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* b = g_Dword_1a82ba0;
    Sub_453830(b, g_Dword_1abe30c, a);
}

// ----------------------------------------------------------------------------
// Address: 0x00CC20D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1abe314;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_00CC20D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1abe314, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00CC2130 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_00CC2130()
{
    int result = (*reinterpret_cast<int*>(0x1abe324) == 0);
    *reinterpret_cast<int*>(0x1abe324) = result;
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x00CC2270 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00CC2270(BYTE* self, void* _edx, int a1, DWORD a2) {
    if (a1 == 0) {
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x3c) = a2;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00CC24E0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00CC2480(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_00CC24E0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00CC2480(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0x54);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00CC2690 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int pad[15]; int m3c; int __thiscall Sub_00cc2690(int a); }; int __thiscall _H::Sub_00cc2690(int a) { if (!a) return m3c; return 0; }

// ----------------------------------------------------------------------------
// Address: 0x00CC2770 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00CC2770(void* this_ptr, void* _edx)
{
    void* ecx_val = *reinterpret_cast<void**>(0x01A942B0);
    void** vtbl = *reinterpret_cast<void***>(ecx_val);
    int (__thiscall *func)(void*, void*, int) = reinterpret_cast<int(__thiscall*)(void*, void*, int)>(vtbl[0x1E4 / 4]);

    int esi_val = *reinterpret_cast<int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x14);
    void* param = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + esi_val * 4 + 0x68);

    return func(ecx_val, param, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x00CC2E10 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cc2c80(...);

struct _H00cc2c80 { void Sub_00cc2c80(); };

int __fastcall Sub_00CC2E10(void* this_ptr, void* _edx) {
    reinterpret_cast<_H00cc2c80*>(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(this_ptr) + 4))->Sub_00cc2c80();
    return 8;
}

// ----------------------------------------------------------------------------
// Address: 0x00CC2E20 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cc2bd0(...);
struct _H00cc2bd0 { void Sub_00cc2bd0(); };

int __fastcall Sub_00CC2E20(void* this_ptr, void* _edx) {
    reinterpret_cast<_H00cc2bd0*>(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(this_ptr) + 4))->Sub_00cc2bd0();
    return 8;
}

// ----------------------------------------------------------------------------
// Address: 0x00CC3C00 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1abe2bc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_00CC3C00() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1abe2bc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00CC3C60 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1abe2c0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00CC3C60() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1abe2c0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00CC4CE0 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006434b0();

struct _HCC4CE0 { void Sub_006434b0(); };
extern void __cdecl Sub_00b809c0(void*);
void* __fastcall Sub_00CC4CE0(void* self, void* _edx, int flags) {
    *reinterpret_cast<DWORD*>(self) = 0x1773b10;
    reinterpret_cast<_HCC4CE0*>(self)->Sub_006434b0();
    if (flags & 1) {
        Sub_00b809c0(self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00CC4E60 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00cc4e60(unsigned long long b, int c, int d, int e, int f) { if (b & 0x8000000000000000ULL) return 1; return 0; }

// ----------------------------------------------------------------------------
// Address: 0x00CC5340 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00cc52e0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00CC5340(void* this_ptr, void* _edx, uint8_t a1)
{
    Sub_00cc52e0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x64);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00CC5370 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad4a8;
extern void* g_Dword_1abe308;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_009774a0(...);
extern int __cdecl Sub_0096ba40(...);
extern int __cdecl Sub_00453830(...);
void Sub_00CC5370() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad4a8) {
        g_Dword_1aad4a8 = reinterpret_cast<void*>(Sub_009774a0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_0096ba40();
    }
    Sub_00453830(g_Dword_1aad4a8, g_Dword_1abe308, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00CC53D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1abe318;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_00CC53D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1abe318, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00CC5430 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1abe328;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00CC5430() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1abe328, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00CC55B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00CC55B0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1772e28;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00CC55D0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00CC55D0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1772f78;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00CC55F0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00CC55F0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17730c0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00CC5610 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00CC5610(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1773208;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00CC5630 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00CC5630(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1773350;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00CC5650 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00CC5650(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17734a0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00CC5670 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00CC5670(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1773618;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00CC5690 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00CC5690(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1773790;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00CC6C10 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_cc2830(...);

struct Dispatcher_00CC6C10 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00CC6C10 {
    void Sub_cc2830();
    void* Sub_00CC6C10(unsigned char flags);
};
void* Target_00CC6C10::Sub_00CC6C10(unsigned char flags) {
    Sub_cc2830();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00CC6C10*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00CC9DB0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cc5490();

struct _S { int __thiscall Sub_00cc5490(int); }; int __stdcall Sub_00cc9db0(_S* s, int a) { return s->Sub_00cc5490(a); }

// ----------------------------------------------------------------------------
// Address: 0x00CC9E90 | Size: 82 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00CC4E90(...);

struct FString {
    const wchar_t* Data;
    int Num;
};
struct S_CC9E90 {
    void __thiscall Sub_00CC4E90(const wchar_t*);
    void __thiscall Sub_00CC9E90(FString* s);
};
void __thiscall S_CC9E90::Sub_00CC9E90(FString* s) {
    const wchar_t* p = s->Num ? (s->Num > 0 ? s->Data : (Sub_004867b0((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8), s->Data)) : (const wchar_t*)0x1653dd8;
    Sub_00CC4E90(p);
}

// ----------------------------------------------------------------------------
// Address: 0x00CC9EF0 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004065C0();

struct Helper_004065C0 { void __thiscall Sub_004065C0(int a); };
struct Sub_00CC9EF0 {
    unsigned char m0;
    int m4;
    int m8;
    void __thiscall f(Helper_004065C0* a);
};
void __thiscall Sub_00CC9EF0::f(Helper_004065C0* a) {
    if (m0 == 4 && m8) a->Sub_004065C0(m8);
    else a->Sub_004065C0(0x01653DD8);
}

// ----------------------------------------------------------------------------
// Address: 0x00CCA080 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cc5050();

struct _P { int a, b; }; struct _S { int __thiscall Sub_00cc5050(int, int); }; int __stdcall Sub_00cca080(_S* s, _P* p) { return s->Sub_00cc5050(p->b, p->a); }

// ----------------------------------------------------------------------------
// Address: 0x00CCB370 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00CCB370(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1773b98;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00CCE710 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_00CCE710(void* this_ptr, void* _edx, void* a1) {
    volatile int local_8 = 0;
    Sub_00407f10(a1, _edx, reinterpret_cast<const wchar_t*>(0x177402c));
    return reinterpret_cast<int>(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00CCE800 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_00CCE800(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1774048));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00CCE830 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0054b560();

struct _H00CCE830 { void Sub_0054b560(); };
void* __fastcall Sub_00CCE830(BYTE* self, void* _edx, int flags) {
    *reinterpret_cast<DWORD*>(self) = 0x1773d8c;
    reinterpret_cast<_H00CCE830*>(self)->Sub_0054b560();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00CCEA60 | Size: 115 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct Elem {
    int a;
    unsigned char type;
    unsigned char pad[3];
    int val;
    int d, e;
};
struct S {
    unsigned char pad[0x54];
    Elem* Data;
    int Num;
    void __thiscall fn_00CCEA60(int key, int delta);
};
void __thiscall S::fn_00CCEA60(int key, int delta) {
    for (int i = 0; i < Num; ++i) {
        if (i < 0) goto fail;
        {
            int n = *(volatile int*)&Num;
            if (i >= n && (i != 0 || n != 0)) {
            fail:
                appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
            }
        }
        Elem* e = &Data[i];
        if (e->a == key) {
            unsigned char* p = &e->type;
            if (p && *p == 1) {
                *(int*)(p + 4) += delta;
            }
            return;
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00CD05F0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_004080a0(void* this_ptr, void* _edx, int arg1);

int __fastcall Sub_00CD05F0(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_004080a0(esi, _edx, 0x1655a88);
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00CD0970 | Size: 117 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct Sub {
    unsigned char type;
    unsigned char pad[15];
    void __thiscall fn_cc4f50(int);
};
struct Elem {
    int a;
    Sub sub;
};
struct S {
    unsigned char pad[0x48];
    Elem* Data;
    int Num;
    void __thiscall fn_00CD0970(int key, int val);
};
void __thiscall S::fn_00CD0970(int key, int val) {
    for (int i = 0; i < Num; ++i) {
        if (i < 0) goto fail;
        {
            int n = *(volatile int*)&Num;
            if (i >= n && (i != 0 || n != 0)) {
            fail:
                appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
            }
        }
        Elem* e = &Data[i];
        if (e->a == key) {
            if (e->sub.type == 1) {
                e->sub.fn_cc4f50(val);
            }
            return;
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00CD1300 | Size: 103 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _El { int m0, m4, m8; };
struct _Arr { _El* Data; int Num; int Max; };
struct _H {
    char pad[0x3c];
    _Arr Arr;
    int __thiscall Sub_00CD1300(int a);
};
int __thiscall _H::Sub_00CD1300(int a) {
    _El* e;
    for (int i = 0; i < Arr.Num; ++i) {
        if (i < 0) goto fail;
        {
            int n = *(volatile int*)&Arr.Num;
            if (i >= n && (i != 0 || n != 0)) {
            fail:
                Sub_004867b0((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
            }
        }
        e = &Arr.Data[i];
        if (e->m0 == a) goto found;
    }
    e = 0;
found:
    return e != 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00CD17E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1abe310;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb450(...);
extern int __cdecl Sub_cc2070(...);
extern int __cdecl Sub_453830(...);
void Sub_00CD17E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_ccb450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc2070();
    }
    Sub_453830(g_Dword_1abe30c, g_Dword_1abe310, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00CD1840 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1abe31c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb450(...);
extern int __cdecl Sub_cc2070(...);
extern int __cdecl Sub_453830(...);
void Sub_00CD1840() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_ccb450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc2070();
    }
    Sub_453830(g_Dword_1abe30c, g_Dword_1abe31c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00CD18A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1abe320;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb450(...);
extern int __cdecl Sub_cc2070(...);
extern int __cdecl Sub_453830(...);
void Sub_00CD18A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_ccb450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc2070();
    }
    Sub_453830(g_Dword_1abe30c, g_Dword_1abe320, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00CD1930 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe32c;
extern void* g_Dword_1abe330;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb8d0(...);
extern int __cdecl Sub_cc21d0(...);
extern int __cdecl Sub_453830(...);
void Sub_00CD1930() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe32c) {
        g_Dword_1abe32c = reinterpret_cast<void*>(Sub_ccb8d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc21d0();
    }
    Sub_453830(g_Dword_1abe32c, g_Dword_1abe330, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00CD1AD0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10();

struct _S00CD1AD0 { void __thiscall Sub_00407f10(void*); };
void* __stdcall Sub_00CD1AD0(BYTE* s, int a0) {
    volatile int f = 0;
    reinterpret_cast<_S00CD1AD0*>(s)->Sub_00407f10(reinterpret_cast<void*>(0x1774074));
    return s;
}

// ----------------------------------------------------------------------------
// Address: 0x00CD1B00 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10();

struct _S00CD1B00 { void __thiscall Sub_00407f10(void*); };
void* __stdcall Sub_00CD1B00(BYTE* s, int a0) {
    volatile int f = 0;
    reinterpret_cast<_S00CD1B00*>(s)->Sub_00407f10(reinterpret_cast<void*>(0x177407c));
    return s;
}

// ----------------------------------------------------------------------------
// Address: 0x00CD1D90 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_00CD1D90(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1774088));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00CD4700 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00CC7C80(...);
struct _H005EC570 { void* Sub_00CC7C80(); };
void* __cdecl Sub_00CD4700(int flag) {
    if (!flag) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        _H005EC570* p = (*reinterpret_cast<_H005EC570*(__thiscall***)(void*, DWORD, DWORD)>(g_GlobalObj_19f29a4))[1](g_GlobalObj_19f29a4, 0x40, 8);
        if (p) return p->Sub_00CC7C80();
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00CD5760 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cd54a0();

struct _S { int __thiscall Sub_00cd54a0(int); }; int __stdcall Sub_00cd5760(_S* s, int a) { return s->Sub_00cd54a0(a); }

// ----------------------------------------------------------------------------
// Address: 0x00CD6580 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl GMalloc_Init();
extern void*** g_GMalloc;
struct Target_010FC1F0 {
    void BaseDtor();
    Target_010FC1F0* Sub_00CD6580(char flags);
};
Target_010FC1F0* Target_010FC1F0::Sub_00CD6580(char flags) {
    BaseDtor();
    if (flags & 1) {
        if (!g_GMalloc) GMalloc_Init();
        typedef void (__thiscall *tFree_010FC1F0)(void*, void*);
        ((tFree_010FC1F0)(*g_GMalloc)[3])(g_GMalloc, this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00CD7760 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00cd75f0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00CD7760(void* this_ptr, void* _edx, int a1)
{
    Sub_00cd75f0(this_ptr);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x10c);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00CD7980 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00CD7980(void* this_ptr, void* _edx)
{
    reinterpret_cast<FBaseHelper_004ac0c0*>(this_ptr)->Sub_004ac0c0();
    volatile DWORD* p = reinterpret_cast<volatile DWORD*>(this_ptr);
    p[0x3C / 4] = 0x166bf28;
    p[0x40 / 4] = 0x1872314;
    p[0x44 / 4] = 0x166c26c;
    p[0x00 / 4] = 0x166f9b0;
    p[0x3C / 4] = 0x166f978;
    p[0x40 / 4] = 0x166f970;
    p[0x44 / 4] = 0x166f94c;
    p[0x94 / 4] = 0;
    p[0x00 / 4] = 0x1774850;
    p[0x3C / 4] = 0x1774818;
    p[0x40 / 4] = 0x1774810;
    p[0x44 / 4] = 0x17747ec;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00CD7FB0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00CD7FB0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1774538;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00CD7FD0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00CD7FD0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17743a8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00CD7FF0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00CD7FF0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1774680;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00CD8490 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00645ed0(void* ecx_ptr);

void __cdecl Sub_00CD8490(void* a1) {
    if (a1 != 0) {
        Sub_00645ed0(a1);
        *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(a1) + 0x0) = 0x1775160;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(a1) + 0x48) = 0x177512c;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(a1) + 0x2cc) = 0;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(a1) + 0x2d0) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00CD84D0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00CD7980(void* this_ptr);
}

void __cdecl Sub_00CD84D0(void* a1) {
    if (a1 != 0) {
        Sub_00CD7980(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00CD84F0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_cd7980(...);

struct Target_00CD84F0 {
    void Sub_cd7980();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00CD84F0(Target_00CD84F0* a1) {
    if (a1) {
        a1->Sub_cd7980();
        a1->vtbl = 0x1774cf0;
        a1->f_3c = 0x1774cb8;
        a1->f_40 = 0x1774cb0;
        a1->f_44 = 0x1774c8c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00CD8820 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* __fastcall Sub_00CD7C50(void* this_ptr);
void __cdecl Init_004050f0();

int __cdecl Sub_00CD8820()
{
    void* obj = g_GlobalObj_19f29a4;
    if (!obj)
    {
        Init_004050f0();
        obj = g_GlobalObj_19f29a4;
    }

    void** vtbl = *reinterpret_cast<void***>(obj);
    void* result = (*reinterpret_cast<void*(__thiscall***)(void*, int, int)>(obj))[4 / 4](obj, 0x84, 4);

    if (result)
    {
        return reinterpret_cast<int>(Sub_00CD7C50(result));
    }

    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00CD9D70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe2bc;
extern void* g_Dword_1abe2b8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_cd85e0(...);
extern int __cdecl Sub_cc3c00(...);
extern int __cdecl Sub_453830(...);
void Sub_00CD9D70() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe2bc) {
        g_Dword_1abe2bc = reinterpret_cast<void*>(Sub_cd85e0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc3c00();
    }
    Sub_453830(g_Dword_1abe2bc, g_Dword_1abe2b8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00CD9DD0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00cd85e0(...);
extern int __cdecl Sub_00cc3c00(...);
int __fastcall Sub_00CD9DD0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1abe2bc) == 0) {
        int res = Sub_00cd85e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1abe2bc) = res;
        Sub_00cc3c00();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1abe2bc);
}

// ----------------------------------------------------------------------------
// Address: 0x00CDA6B0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl GMalloc_Init();
extern void*** g_GMalloc;
struct Target_010FC1F0 {
    void BaseDtor();
    Target_010FC1F0* Sub_00CDA6B0(char flags);
};
Target_010FC1F0* Target_010FC1F0::Sub_00CDA6B0(char flags) {
    BaseDtor();
    if (flags & 1) {
        if (!g_GMalloc) GMalloc_Init();
        typedef void (__thiscall *tFree_010FC1F0)(void*, void*);
        ((tFree_010FC1F0)(*g_GMalloc)[3])(g_GMalloc, this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00CDBA10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe2d8;
extern void* g_Dword_1abe2dc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_cd8e70(...);
extern int __cdecl Sub_cc1900(...);
extern int __cdecl Sub_453830(...);
void Sub_00CDBA10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe2d8) {
        g_Dword_1abe2d8 = reinterpret_cast<void*>(Sub_cd8e70(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc1900();
    }
    Sub_453830(g_Dword_1abe2d8, g_Dword_1abe2dc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00CDBA70 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00cd8e70(...);
extern int __cdecl Sub_00cc1900(...);
int __fastcall Sub_00CDBA70(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1abe2d8) == 0) {
        int res = Sub_00cd8e70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1abe2d8) = res;
        Sub_00cc1900();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1abe2d8);
}

// ----------------------------------------------------------------------------
// Address: 0x00CDBAB0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe2d8;
extern void* g_Dword_1abe2e0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_cd8e70(...);
extern int __cdecl Sub_cc1900(...);
extern int __cdecl Sub_453830(...);
void Sub_00CDBAB0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe2d8) {
        g_Dword_1abe2d8 = reinterpret_cast<void*>(Sub_cd8e70(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc1900();
    }
    Sub_453830(g_Dword_1abe2d8, g_Dword_1abe2e0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00CDCD00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00cdcc00(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00CDCD00(void* this_ptr, void* _edx, int a1)
{
    Sub_00cdcc00(this_ptr);

    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 224);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00CDCD30 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00CDCD30(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x1775588;
        *(volatile DWORD*)((BYTE*)a1 + 0x48) = 0;
        *(volatile DWORD*)((BYTE*)a1 + 0x4c) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00CDCE40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00cdcd60(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00CDCE40(void* this_ptr, void* _edx, int a1)
{
    Sub_00cdcd60(this_ptr, _edx);

    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 136);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00CDCF10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00cdce70(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00CDCF10(void* this_ptr, void* _edx, int a1)
{
    Sub_00cdce70(this_ptr);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xb0);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00CDD610 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00CDC8F0(void* this_ptr);
}

void __cdecl Sub_00CDD610(void* a1) {
    if (a1 != 0) {
        Sub_00CDC8F0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00CDD630 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00CDD630(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17758d0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00CDD650 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00CDD650(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1775a40;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00CDE080 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cdd870(...);
extern int __cdecl Sub_00cc1ae0(...);
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00CDE080() {
    if (*reinterpret_cast<int*>(0x1abe2f0) == 0) {
        int eax = Sub_00cdd870(L"Engine");
        *reinterpret_cast<int*>(0x1abe2f0) = eax;
        Sub_00cc1ae0();
    }

    int esi = *reinterpret_cast<int*>(0x1abe2f0);

    if (*reinterpret_cast<int*>(0x1a82ba0) == 0) {
        int eax = Sub_004ad730(0x1653c4c);
        *reinterpret_cast<int*>(0x1a82ba0) = eax;
        Sub_004abaf0();
    }

    int eax = *reinterpret_cast<int*>(0x1abe300);
    int ecx = *reinterpret_cast<int*>(0x1a82ba0);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00CDE2F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00cde1c0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00CDE2F0(void* this_ptr, void* _edx, int a1)
{
    Sub_00cde1c0(this_ptr);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 248);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00CDE4E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00cde410(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00CDE4E0(void* this_ptr, void* _edx, int a1)
{
    Sub_00cde410(this_ptr);

    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 200);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00CDE510 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00CDE510(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1775e68;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00CDE530 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00CDE530(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1776060;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00CDE550 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00CDE550(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1775cb0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00CDE570 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00CDE570(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1776260;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00CDE590 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00CDE590(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1776430;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00CDE970 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);

extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe2e4;
extern void* g_Dword_1abe2e8;
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe2e4;
extern void* g_Dword_1abe2e8;
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00cc1960(...);
extern int __cdecl Sub_00cde5b0(...);
extern int __cdecl Sub_00453830(...);
void Sub_00CDE970() {
    if (g_Dword_1a82ba0 == nullptr) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (g_Dword_1abe2e4 == nullptr) {
        g_Dword_1abe2e4 = reinterpret_cast<void*>(Sub_00cde5b0(L"Engine"));
        Sub_00cc1960();
    }
    Sub_00453830(g_Dword_1abe2e4, g_Dword_1abe2e8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00CDE9D0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00cde5b0(...);
extern int __cdecl Sub_00cc1960(...);
int __fastcall Sub_00CDE9D0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1abe2e4) == 0) {
        int res = Sub_00cde5b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1abe2e4) = res;
        Sub_00cc1960();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1abe2e4);
}

// ----------------------------------------------------------------------------
// Address: 0x00CDEA10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe304;
extern void* g_Dword_1abe2f4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_cde8b0(...);
extern int __cdecl Sub_cc1c60(...);
extern int __cdecl Sub_453830(...);
void Sub_00CDEA10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe304) {
        g_Dword_1abe304 = reinterpret_cast<void*>(Sub_cde8b0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc1c60();
    }
    Sub_453830(g_Dword_1abe304, g_Dword_1abe2f4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00CDEA70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe304;
extern void* g_Dword_1abe2f8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_cde8b0(...);
extern int __cdecl Sub_cc1c60(...);
extern int __cdecl Sub_453830(...);
void Sub_00CDEA70() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe304) {
        g_Dword_1abe304 = reinterpret_cast<void*>(Sub_cde8b0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc1c60();
    }
    Sub_453830(g_Dword_1abe304, g_Dword_1abe2f8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00CDEAD0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00cde8b0(...);
extern int __cdecl Sub_00cc1c60(...);
int __fastcall Sub_00CDEAD0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1abe304) == 0) {
        int res = Sub_00cde8b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1abe304) = res;
        Sub_00cc1c60();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1abe304);
}

// ----------------------------------------------------------------------------
// Address: 0x00CE03F0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00CE03F0()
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
    int ecx = *reinterpret_cast<int*>(0x1abe894);
    Sub_00453830(eax, ecx, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00CE0450 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01abe898;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00CE0450()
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
    Sub_00453830(iVar1, g_Dword_01abe898, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00CE04B0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01abe89c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00CE04B0()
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
    Sub_00453830(iVar1, g_Dword_01abe89c, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00CE0510 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01abe8a4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00CE0510()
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
    Sub_00453830(iVar1, g_Dword_01abe8a4, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00CE06C0 | Size: 5 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00CE06C0(...);
struct _H0142c440 { float __thiscall Sub_00CE06C0(DWORD a0, DWORD a1); };
float __thiscall _H0142c440::Sub_00CE06C0(DWORD a0, DWORD a1) {
    // call Sub_00CE06C0(...)
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00CE0750 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Tgt_014F64E0(int a1);
int __cdecl Sub_00CE0750(int a1) {
    return Tgt_014F64E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00CE0760 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00CE0760()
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
    int ecx = *reinterpret_cast<int*>(0x1abe8b4);
    Sub_00453830(eax, ecx, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00CE0B30 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b7f00();

struct _S { void __thiscall Sub_006b7f00(); }; void __stdcall Sub_00ce0b30(_S* s) { if (s) s->Sub_006b7f00(); }

// ----------------------------------------------------------------------------
// Address: 0x00CE0B50 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int m0, m4, m8; int __thiscall Sub_00ce0b50(int bit); }; int __thiscall _H::Sub_00ce0b50(int bit) { int r = 0; if (bit > -1 && (unsigned int)bit < 0x20u) r = (1 << bit) & m8; return r; }

// ----------------------------------------------------------------------------
// Address: 0x00CE0B80 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H {
    int m0, m4, m8;
    _H* __thiscall Sub_00ce0b80(int a1, int a2);
};
_H* __thiscall _H::Sub_00ce0b80(int a1, int a2) {
    if (a1 >= 0 && (unsigned int)a1 < 0x20u) {
        int mask = 1 << a1;
        if (a2 != 0) {
            m8 |= mask;
            return this;
        }
        m8 &= ~mask;
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00CE0BB0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01abe8bc;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00CE0BB0()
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
    Sub_00453830(iVar1, g_Dword_01abe8bc, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00CE0C10 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H {
    virtual void __thiscall vf04(void* p, int n);
    void __thiscall Sub_00CE0C10(void* p, int n);
};

void __cdecl Sub_00CE0C10(void* a1, int a2) {
    if (a1) {
        if (*reinterpret_cast<unsigned char*>(reinterpret_cast<BYTE*>(a1) + 0x9E) != 3) {
            return;
        }
        for (int i = 0; i < 0x10; ++i) {
            void** vtbl = *reinterpret_cast<void***>(a1);
            reinterpret_cast<void(__thiscall*)(void*, int)>(vtbl[0x444 / 4])(a1, i);
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00CE0C40 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006a7440(...);
extern int __cdecl Sub_014b65c0(...);
void __fastcall Sub_00CE0C40(void* this_ptr, void* _edx)
{
    void* esi = this_ptr;
    Sub_006a7440();
    Sub_014b65c0(reinterpret_cast<void*>(0x1abe950), reinterpret_cast<void*>((BYTE*)esi + 0x208), 0x80);
    Sub_014b65c0(reinterpret_cast<void*>(0x1abe7e0), reinterpret_cast<void*>((BYTE*)esi + 0x288), 0x40);
}

// ----------------------------------------------------------------------------
// Address: 0x00CE0DE0 | Size: 4 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00CE0DE0 { unsigned char pad[108]; float val; float Sub_00CE0DE0(); }; float T_00CE0DE0::Sub_00CE0DE0() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x00CE0E20 | Size: 4 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00CE0E20 { unsigned char pad[68]; float val; float Sub_00CE0E20(); }; float T_00CE0E20::Sub_00CE0E20() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x00CE10A0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00CE10A0()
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
    int ecx = *reinterpret_cast<int*>(0x1abe8d0);
    Sub_00453830(eax, ecx, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00CE1100 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1abe8dc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_00CE1100() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1abe8dc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00CE1230 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int pad[138]; int m228; int __thiscall Sub_00ce1230(int a); }; int __thiscall _H::Sub_00ce1230(int a) { int r = 0; if (a && m228 == a) r = 1; return r; }

// ----------------------------------------------------------------------------
// Address: 0x00CE13B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1abe8fc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_00CE13B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1abe8fc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00CE1410 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1abe910;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_00CE1410() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1abe910, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00CE1470 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1abe91c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_00CE1470() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1abe91c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00CE1520 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_00CE1520()
{
    int result = (*reinterpret_cast<int*>(0x1abe928) == 0);
    *reinterpret_cast<int*>(0x1abe928) = result;
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x00CE1580 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00CE1580(void* this_ptr, void* _edx)
{
    (void)_edx;
    int value = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x160);
    if (value <= 0 || value > 0x13)
    {
        value = 0x13;
    }
    return value;
}

// ----------------------------------------------------------------------------
// Address: 0x00CE18C0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00643960(...);
int __cdecl Sub_00CE18C0()
{
    int* eax = *reinterpret_cast<int**>(0x1aae044);
    if (eax)
    {
        (*reinterpret_cast<int*>(reinterpret_cast<char*>(eax) + 0x2e4))++;
    }
    return Sub_00643960();
}

// ----------------------------------------------------------------------------
// Address: 0x00CE1AD0 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00440B70();
extern int __cdecl Sub_00637AD0();

struct Helper_00440B70 { void __thiscall Sub_00440B70(int a, void* b, int c); };
struct Sub_00CE1AD0 {
    char pad[0x210];
    Helper_00440B70 m210;
    void __thiscall Sub_00637AD0(int a);
    void __thiscall f(int a);
};
void __thiscall Sub_00CE1AD0::f(int a) {
    Sub_00637AD0(a);
    m210.Sub_00440B70(a, this, -1);
}

// ----------------------------------------------------------------------------
// Address: 0x00CE1B00 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_00CE1B00 {
    float a0, a1, a2, b0, b1, b2;
    void __thiscall f(float* a, float* b);
};
void __thiscall Sub_00CE1B00::f(float* a, float* b) {
    a0 = a[0]; a1 = a[1]; a2 = a[2];
    b0 = b[0]; b1 = b[1]; b2 = b[2];
}

// ----------------------------------------------------------------------------
// Address: 0x00CE1B30 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a10a50(...);
extern int __cdecl Sub_009ee4a0(...);
extern int DAT_01aadb00;

int __cdecl Sub_00CE1B30(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01aadb00 == 0) {
            DAT_01aadb00 = Sub_00a10a50(L"Engine");
            Sub_009ee4a0();
            if (DAT_01aadb00 == 0) {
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
            if (local_8 == DAT_01aadb00) {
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

