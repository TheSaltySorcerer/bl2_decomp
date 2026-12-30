// Auto-exported verified 100% MSVC 2010 matches for Slice_54 (122 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00E111F0 | Size: 66 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Item {
    char pad[0xc];
    unsigned char fc;
    void __thiscall do_it(int b, int c);
};
struct Sub { Item* __thiscall find(int a); };
struct S {
    Sub* __thiscall get_sub();
    void __thiscall Target(int a, int b, int c);
};
void __thiscall S::Target(int a, int b, int c) {
    if (b && (c == 1 || c == 2)) {
        Sub* s = get_sub();
        if (s) {
            Item* it = s->find(a);
            if (it->fc) it->do_it(b, c);
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E116C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00E116C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17b2518;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E116E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00E116E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17b2660;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E11880 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac5430;
extern void* g_Dword_1ac5434;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_e11700(...);
extern int __cdecl Sub_dfffd0(...);
extern int __cdecl Sub_453830(...);
void Sub_00E11880() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac5430) {
        g_Dword_1ac5430 = reinterpret_cast<void*>(Sub_e11700(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dfffd0();
    }
    Sub_453830(g_Dword_1ac5430, g_Dword_1ac5434, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00E118E0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00e11700(...);
extern int __cdecl Sub_00dfffd0(...);
int __fastcall Sub_00E118E0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac5430) == 0) {
        int res = Sub_00e11700(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *reinterpret_cast<DWORD*>(0x1ac5430) = res;
        Sub_00dfffd0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac5430);
}

// ----------------------------------------------------------------------------
// Address: 0x00E11960 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac529c;
extern void* g_Dword_1ac57b8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_df4dc0(...);
extern int __cdecl Sub_dd7250(...);
extern int __cdecl Sub_453830(...);
void Sub_00E11960() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac529c) {
        g_Dword_1ac529c = reinterpret_cast<void*>(Sub_df4dc0(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dd7250();
    }
    Sub_453830(g_Dword_1ac529c, g_Dword_1ac57b8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00E119C0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00df4dc0(...);
extern int __cdecl Sub_00dd7250(...);
int __fastcall Sub_00E119C0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac529c) == 0) {
        int res = Sub_00df4dc0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *reinterpret_cast<DWORD*>(0x1ac529c) = res;
        Sub_00dd7250();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac529c);
}

// ----------------------------------------------------------------------------
// Address: 0x00E11A00 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00E11A00(void* this_ptr, void* _edx)
{
    extern int __fastcall Sub_00DF2640(void* this_ptr);
    void** vtbl = *reinterpret_cast<void***>(this_ptr);
    reinterpret_cast<void(__thiscall*)(void*)>(vtbl[0x478 / 4])(this_ptr);
    return Sub_00DF2640(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00E11A20 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dd74d0(...);
void __fastcall Sub_00E11A20(void* this_ptr, void* _edx) {
    Sub_00dd74d0();
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x208) &= 0xfffffff9;
}

// ----------------------------------------------------------------------------
// Address: 0x00E11A40 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_00E11A40 {
    char pad[0x208];
    unsigned int m208;
    void __thiscall f(int* a, int* b);
};
void __thiscall Sub_00E11A40::f(int* a, int* b) {
    *a = ~(m208 >> 1) & 1;
    *b = (m208 >> 2) & 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00E11A70 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct H {
    char pad[0x4c];
    unsigned char f4c;
    char pad1[3];
    unsigned char f50;
};
struct S {
    char pad0[0x194];
    unsigned int f194;
    char pad1[0x1f4 - 0x198];
    H* f1f4;
    void __thiscall Target(unsigned char* a1, unsigned char* a2);
};
void __thiscall S::Target(unsigned char* a1, unsigned char* a2) {
    *a1 = 0;
    *a2 = 0;
    if (f1f4) {
        if (!(f194 & 2))
            *a1 = f1f4->f4c;
        *a2 = f1f4->f50 & 1;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E11AB0 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int pad[130]; unsigned int m208; void __thiscall Sub_00e11ab0(int* p1, unsigned int* p2); }; void __thiscall _H::Sub_00e11ab0(int* p1, unsigned int* p2) { *p1 = 1; *p2 = (m208 >> 1) & 1; }

// ----------------------------------------------------------------------------
// Address: 0x00E11AD0 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern __m128 xmm_01654b7c;
struct S { char pad[0x208]; unsigned int flags; };
void __fastcall Sub_00E11AD0(void* this_ptr, void* _edx, float a) {
    S* s = reinterpret_cast<S*>(this_ptr);
    unsigned int v = s->flags;
    __m128 va = _mm_load_ss(&a);
    if ((v & 4) == 0 && !_mm_comilt_ss(va, xmm_01654b7c)) {
        s->flags = v & ~2u;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E11B00 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00E11B00(void* this_ptr, void* _edx) {
    int flag = *reinterpret_cast<int*>((BYTE*)this_ptr + 0x208);
    if ((flag & 2) && (!(flag & 4))) {
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00E11BE0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int pad[130]; int m208; void __thiscall Sub_00e11be0(int a, int b, int c); }; void __thiscall _H::Sub_00e11be0(int a, int b, int c) { m208 &= ~4; if (c) m208 &= ~2; }

// ----------------------------------------------------------------------------
// Address: 0x00E11C10 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Arg_00E11C10 { char p1[4]; int m4; char p2[1]; unsigned char m9; };
struct Sub_00E11C10 {
    char pad[0x208];
    unsigned int m208;
    void __thiscall f(Arg_00E11C10* a);
};
void __thiscall Sub_00E11C10::f(Arg_00E11C10* a) {
    a->m4 = (m208 >> 1) & 1;
    a->m9 = (unsigned char)((m208 >> 2) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00E11C90 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1ac57bc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00E11C90() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1ac57bc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00E11CF0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E11CF0() { return 24716376; }

// ----------------------------------------------------------------------------
// Address: 0x00E11D60 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00e11d00(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00E11D60(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00e11d00(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x78);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E11D90 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00E11D90 { int val; void Sub_00E11D90(); }; void T_00E11D90::Sub_00E11D90() { val = 24849032; }

// ----------------------------------------------------------------------------
// Address: 0x00E11DA0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_00E11DA0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00E11DA0 { void* vtbl; void* Sub_00E11DA0(unsigned char flags); };
void* Target_00E11DA0::Sub_00E11DA0(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x17b2a88);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00E11DA0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00E11EB0 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b73a0();

struct _H6A9710 { DWORD Sub_004b73a0(DWORD, DWORD, int, BYTE*, int); };
extern DWORD g_Dword_01aab6c8;
extern DWORD g_Dword_01aab6cc;
BYTE __fastcall Sub_00E11EB0(BYTE* self) {
    BYTE b = 0;
    void** vtbl = *reinterpret_cast<void***>(self);
    DWORD r = reinterpret_cast<_H6A9710*>(self)->Sub_004b73a0(g_Dword_01aab6c8, g_Dword_01aab6cc, 0, &b, 0);
    reinterpret_cast<void(__thiscall*)(void*, DWORD)>(vtbl[0x10c / 4])(self, r);
    return b;
}

// ----------------------------------------------------------------------------
// Address: 0x00E11EF0 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E11EF0(...);
struct _H6A9710 { DWORD Sub_00E11EF0(DWORD, DWORD, int, BYTE*, int); };
extern DWORD g_Dword_01aab6c8;
extern DWORD g_Dword_01aab6cc;
BYTE __fastcall Sub_00E11EF0(BYTE* self) {
    BYTE b = 0;
    void** vtbl = *reinterpret_cast<void***>(self);
    DWORD r = reinterpret_cast<_H6A9710*>(self)->Sub_00E11EF0(g_Dword_01aab6c8, g_Dword_01aab6cc, 0, &b, 0);
    reinterpret_cast<void(__thiscall*)(void*, DWORD)>(vtbl[0x10c / 4])(self, r);
    return b;
}

// ----------------------------------------------------------------------------
// Address: 0x00E11F30 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac57c0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00E11F30()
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
    Sub_00453830(iVar1, g_Dword_01ac57c0, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E12370 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac57c8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00E12370()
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
    Sub_00453830(iVar1, g_Dword_01ac57c8, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E123D0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac57cc;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00E123D0()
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
    Sub_00453830(iVar1, g_Dword_01ac57cc, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E12430 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac57d0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00E12430()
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
    Sub_00453830(iVar1, g_Dword_01ac57d0, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E12520 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00E12520(void* this_ptr, void* _edx) {
    (void)_edx;
    return (*reinterpret_cast<unsigned char*>(static_cast<unsigned char*>(this_ptr) + 0x90) == 1) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00E12530 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac57d4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00E12530()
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
    Sub_00453830(iVar1, g_Dword_01ac57d4, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E125B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ac57d8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_00E125B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ac57d8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00E12610 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac57dc;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00E12610()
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
    Sub_00453830(iVar1, g_Dword_01ac57dc, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E126D0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00E126D0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17b2940;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E126F0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00E126F0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17b2ae0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E12B80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac57c0;
extern void* g_Dword_1ac57c4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00e12710(...);
extern int __cdecl Sub_00e11f30(...);
extern int __cdecl Sub_00453830(...);
void Sub_00E12B80() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    int iVar1 = reinterpret_cast<int>(g_Dword_1a82ba0);
    if (!g_Dword_1ac57c0) {
        g_Dword_1ac57c0 = reinterpret_cast<void*>(Sub_00e12710(L"GearboxFramework"));
        Sub_00e11f30();
    }
    Sub_00453830(g_Dword_1ac57c0, g_Dword_1ac57c4, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x00E12BE0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00e12710(...);
extern int __cdecl Sub_00e11f30(...);
int __fastcall Sub_00E12BE0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac57c0) == 0) {
        int res = Sub_00e12710(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *reinterpret_cast<DWORD*>(0x1ac57c0) = res;
        Sub_00e11f30();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac57c0);
}

// ----------------------------------------------------------------------------
// Address: 0x00E13810 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FStr_00E13810 { int a, b, c; FStr_00E13810(const FStr_00E13810& o); ~FStr_00E13810(); };
struct Target_00E13810 {
    unsigned char pad[4];
    FStr_00E13810 s;
    FStr_00E13810 Sub_00E13810();
};
FStr_00E13810 Target_00E13810::Sub_00E13810() { return s; }

// ----------------------------------------------------------------------------
// Address: 0x00E14720 | Size: 65 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FStr { int a, b, c; ~FStr(); };
extern "C" void __cdecl fn_489360(FStr*, void*, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
FStr __cdecl Target(void* fmt, unsigned short a, unsigned short b, unsigned short c, unsigned short d, unsigned short e, unsigned short f) {
    FStr s;
    fn_489360(&s, fmt, a, b, c, d, e, f);
    return s;
}

// ----------------------------------------------------------------------------
// Address: 0x00E14A00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00E14930(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00E14A00(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00E14930(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x8C);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E16C80 | Size: 79 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ac9010(...);
int __fastcall Sub_00E16C80(void* this_ptr, void* _edx)
{
    volatile DWORD* p = reinterpret_cast<volatile DWORD*>(this_ptr);
    Sub_00ac9010();
    p[0x188 / 4] = 0x179e440;
    p[0x1f0 / 4] = 0x1872314;
    p[0 / 4] = 0x17b31f8;
    p[0x3c / 4] = 0x17b31c0;
    p[0x40 / 4] = 0x17b31b8;
    p[0x44 / 4] = 0x17b3194;
    p[0x188 / 4] = 0x17b3170;
    p[0x1f0 / 4] = 0x17b3168;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00E16CE0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00E16CE0(void* this_ptr, void* _edx) {
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(static_cast<BYTE*>(this_ptr) + 0x208);
    return static_cast<int>((value >> 2) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00E16EE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00E16E80(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00E16EE0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00E16E80(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 528);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E170B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00E16F10(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00E170B0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00E16F10(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 160);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E17200 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00E17200(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17b2d68;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E187B0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00E16C80(void* this_ptr);
}

void __cdecl Sub_00E187B0(void* a1) {
    if (a1 != 0) {
        Sub_00E16C80(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E187D0 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00645ed0(void* pThis);
}

void __cdecl Sub_00E187D0(void* a1) {
    if (a1) {
        Sub_00645ed0(a1);
        *reinterpret_cast<unsigned long*>(a1) = 0x17b36e8;
        *reinterpret_cast<unsigned long*>(reinterpret_cast<unsigned char*>(a1) + 0x48) = 0x17b36b0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E18980 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00E18980(void* a1) {
    if (a1 != nullptr) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned int*>(a1) = 0x17b39b8;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(a1) + 0x94) = 0;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(a1) + 0x98) = 0;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(a1) + 0x9c) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E189C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00E189C0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17b3b08;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E19230 | Size: 77 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b73a0();

struct _HE19230 { DWORD Sub_004b73a0(DWORD, DWORD, int, DWORD*, int); };
extern DWORD g_Dword_01ac465c;
extern DWORD g_Dword_01ac4660;
DWORD __fastcall Sub_00E19230(BYTE* self, void* _edx, BYTE a1) {
    DWORD args[2];
    *reinterpret_cast<BYTE*>(&args[0]) = a1;
    args[1] = 0;
    BYTE* obj = self - 0x3c;
    void** vtbl = *reinterpret_cast<void***>(obj);
    DWORD r = reinterpret_cast<_HE19230*>(obj)->Sub_004b73a0(g_Dword_01ac465c, g_Dword_01ac4660, 0, args, 0);
    reinterpret_cast<void(__thiscall*)(void*, DWORD)>(vtbl[0x10c / 4])(obj, r);
    return args[1];
}

// ----------------------------------------------------------------------------
// Address: 0x00E19280 | Size: 77 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b73a0();

struct _HE19230 { DWORD Sub_004b73a0(DWORD, DWORD, int, DWORD*, int); };
extern DWORD g_Dword_01ac465c;
extern DWORD g_Dword_01ac4660;
DWORD __fastcall Sub_00E19280(BYTE* self, void* _edx, BYTE a1) {
    DWORD args[2];
    *reinterpret_cast<BYTE*>(&args[0]) = a1;
    args[1] = 0;
    BYTE* obj = self - 0x3c;
    void** vtbl = *reinterpret_cast<void***>(obj);
    DWORD r = reinterpret_cast<_HE19230*>(obj)->Sub_004b73a0(g_Dword_01ac465c, g_Dword_01ac4660, 0, args, 0);
    reinterpret_cast<void(__thiscall*)(void*, DWORD)>(vtbl[0x10c / 4])(obj, r);
    return args[1];
}

// ----------------------------------------------------------------------------
// Address: 0x00E19350 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
void __stdcall Sub_00E19350(void* a1, void* a2) {
    Sub_00486610(*reinterpret_cast<void**>(0x19dff90), L"Pure virtual not implemented (%s)", L"USparkInterfaceImpl::SetPlatformTicketCa");
}

// ----------------------------------------------------------------------------
// Address: 0x00E19370 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10();

extern void __cdecl Sub_00486610(DWORD, void*, void*);
struct _S00E19370 { void __thiscall Sub_00407f10(void*); };
void* __stdcall Sub_00E19370(BYTE* s, int a0, int a1) {
    volatile int f = 0;
    Sub_00486610(*reinterpret_cast<DWORD*>(0x19dff90), reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x17b4260));
    reinterpret_cast<_S00E19370*>(s)->Sub_00407f10(reinterpret_cast<void*>(0x17b4240));
    return s;
}

// ----------------------------------------------------------------------------
// Address: 0x00E193B0 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10();

extern void __cdecl Sub_00486610(DWORD, void*, void*);
struct _S00E193B0 { void __thiscall Sub_00407f10(void*); };
void* __stdcall Sub_00E193B0(BYTE* s) {
    volatile int f = 0;
    Sub_00486610(*reinterpret_cast<DWORD*>(0x19dff90), reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x17b42b0));
    reinterpret_cast<_S00E193B0*>(s)->Sub_00407f10(reinterpret_cast<void*>(0x16a41f8));
    return s;
}

// ----------------------------------------------------------------------------
// Address: 0x00E193F0 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10();

extern void __cdecl Sub_00486610(DWORD, void*, void*);
struct _S00E193F0 { void __thiscall Sub_00407f10(void*); };
void* __stdcall Sub_00E193F0(BYTE* s) {
    volatile int f = 0;
    Sub_00486610(*reinterpret_cast<DWORD*>(0x19dff90), reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x17b4300));
    reinterpret_cast<_S00E193F0*>(s)->Sub_00407f10(reinterpret_cast<void*>(0x16a41f8));
    return s;
}

// ----------------------------------------------------------------------------
// Address: 0x00E19430 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_00E19430(void* this_ptr, void* _edx, void* a1) {
    volatile int local_4 = 0;
    void* esi = a1;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x17b434c));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E19710 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00E19590(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00E19710(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_00E19590(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 232);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E19740 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00E19740(uint32_t a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0 / 4] = 0x17b3e00;
        p[76 / 4] = 0;
        p[80 / 4] = 0;
        p[84 / 4] = 0;
        p[88 / 4] = 0;
        p[92 / 4] = 0;
        p[96 / 4] = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E19840 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e18800(...);
extern int __cdecl Sub_00e11960(...);
extern int DAT_01ac57b8;

int __cdecl Sub_00E19840(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ac57b8 == 0) {
            DAT_01ac57b8 = Sub_00e18800(L"GearboxFramework");
            Sub_00e11960();
            if (DAT_01ac57b8 == 0) {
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
            if (local_8 == DAT_01ac57b8) {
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
// Address: 0x00E1C640 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0138b150(...);

extern "C" {
    extern void* g_1ac58f4;
    void __cdecl Sub_0138b150(int a1, void* a2, void* a3);
}

void __fastcall Sub_00E1C640(void* this_ptr, void* _edx, void* a1) {
    if ((*reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(this_ptr) + 0xc) & 1) != 0) {
        void* v1 = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 4);
        if (v1 == nullptr) {
            void* global_ptr = *reinterpret_cast<void**>(&g_1ac58f4);
            v1 = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(global_ptr) + 4);
        }
        Sub_0138b150(0xf, v1, a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E1C8C0 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b8f70(...);
extern int __cdecl Sub_014b8c60(...);
void __fastcall Sub_00E1C8C0(void* this_ptr, void* _edx) {
    void** this_ptr_cast = reinterpret_cast<void**>(this_ptr);
    if (this_ptr_cast[2] != 0) {
        void** v1 = reinterpret_cast<void**>(this_ptr_cast[2]);
        void** v2 = reinterpret_cast<void**>(this_ptr_cast[0]);
        Sub_014b8f70(v2[0], v1[0]);
    }
    Sub_014b8c60(this_ptr_cast[0], this_ptr_cast[1], 0);
}

// ----------------------------------------------------------------------------
// Address: 0x00E1CB70 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_00E1CB70_B {
    char* buf;
    int pad;
    int pos;
};
Sub_00E1CB70_B* __cdecl fn_14b9670(int a);
void __cdecl fn_14b65c0(int b, char* dst, int c);
void __cdecl Sub_00E1CB70(int a, int b, int c) {
    Sub_00E1CB70_B* s = fn_14b9670(a);
    fn_14b65c0(b, s->buf + s->pos, c);
    s->pos += c;
}

// ----------------------------------------------------------------------------
// Address: 0x00E1CBA0 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00E1CBA0 { virtual void v0(); virtual void v1(int, int); };
void __cdecl Sub_00E1CBA0(int a, int b) {
    V_00E1CBA0* p = *(V_00E1CBA0**)0x019F29A4;
    if (!p) {
        Init_004050f0();
        p = *(V_00E1CBA0**)0x019F29A4;
    }
    p->v1(b, 0x10);
}

// ----------------------------------------------------------------------------
// Address: 0x00E1CC10 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E1CC10(int x) {
    if (!(x & ((x & (x - 1)) == 0))) {
        int n = 0;
        while (x != 0) {
            n++;
            x >>= 1;
        }
        return 1 << n;
    }
    return x;
}

// ----------------------------------------------------------------------------
// Address: 0x00E1CD50 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Arg_00E1CD50 { char pad[8]; unsigned char m8; int mC; };
struct Sub_00E1CD50 {
    virtual int* v0(); virtual int* v1(); virtual int* v2(); virtual int* v3(); virtual int* v4(); virtual int* v5(); virtual int* v6(); virtual int* v7(); virtual int* v8(); virtual int* v9(); virtual int* v10(); virtual int* v11(); virtual int* v12(); virtual int* v13(); virtual int* v14(); virtual int* v15(); virtual int* v16(); virtual int* v17(); virtual int* v18(); virtual int* v19(); virtual int* v20(); virtual int* v21(); virtual int* v22(); virtual int* v23(); virtual int* v24(); virtual int* v25(); virtual int* v26(); virtual int* v27(); virtual int* v28(); virtual int* v29(); virtual int* v30(); virtual int* v31(); virtual int* v32(); virtual int* v33(); virtual int* v34(); virtual int* v35(); virtual int* v36(); virtual int* v37(); virtual int* v38(); virtual int* v39(); virtual int* v40(); virtual int* v41(); virtual int* v42(); virtual int* v43(); virtual int* v44(); virtual int* v45(); virtual int* v46(); virtual int* v47(); virtual int* v48(); virtual int* v49(); virtual int* v50(); virtual int* v51(); virtual int* v52(); virtual int* v53(); virtual int* v54(); virtual int* v55(); virtual int* v56(); virtual int* v57(); virtual int* v58(); virtual int* v59(); virtual int* v60(); virtual int* v61(); virtual int* v62(); virtual int* v63(); virtual int* v64(); virtual int* v65(); virtual int* v66(); virtual int* v67(); virtual int* v68(); virtual int* v69(); virtual int* v70(); virtual int* v71(); virtual int* v72(); virtual int* v73(); virtual int* v74(); virtual int* v75(); virtual int* v76(); virtual int* v77(); virtual int* v78(); virtual int* v79(); virtual int* v80(); virtual int* v81(); virtual int* v82(); virtual int* v83(); virtual int* v84(); virtual int* v85(); virtual int* v86(); virtual int* v87(); virtual int* v88(); virtual int* v89(); virtual int* v90(); virtual int* v91(); virtual int* v92(); virtual int* v93(); virtual int* v94(); virtual int* v95(); virtual int* v96(); virtual int* v97(); virtual int* v98(); virtual int* v99(); virtual int* v100(); virtual int* v101(); virtual int* v102(); virtual int* v103(); virtual int* v104(); virtual int* v105(); virtual int* v106(); virtual int* v107(); virtual int* v108(); virtual int* v109(); virtual int* v110(); virtual int* v111(); virtual int* v112(); virtual int* v113(); virtual int* v114(); virtual int* v115();
    int __thiscall f(Arg_00E1CD50* s);
};
int __thiscall Sub_00E1CD50::f(Arg_00E1CD50* s) {
    s->m8 = 1;
    s->mC = *v115();
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00E1CD80 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Arg_00E1CD80 { char pad[8]; unsigned char m8; int mC; };
struct Sub_00E1CD80 {
    virtual int* v0(); virtual int* v1(); virtual int* v2(); virtual int* v3(); virtual int* v4(); virtual int* v5(); virtual int* v6(); virtual int* v7(); virtual int* v8(); virtual int* v9(); virtual int* v10(); virtual int* v11(); virtual int* v12(); virtual int* v13(); virtual int* v14(); virtual int* v15(); virtual int* v16(); virtual int* v17(); virtual int* v18(); virtual int* v19(); virtual int* v20(); virtual int* v21(); virtual int* v22(); virtual int* v23(); virtual int* v24(); virtual int* v25(); virtual int* v26(); virtual int* v27(); virtual int* v28(); virtual int* v29(); virtual int* v30(); virtual int* v31(); virtual int* v32(); virtual int* v33(); virtual int* v34(); virtual int* v35(); virtual int* v36(); virtual int* v37(); virtual int* v38(); virtual int* v39(); virtual int* v40(); virtual int* v41(); virtual int* v42(); virtual int* v43(); virtual int* v44(); virtual int* v45(); virtual int* v46(); virtual int* v47(); virtual int* v48(); virtual int* v49(); virtual int* v50(); virtual int* v51(); virtual int* v52(); virtual int* v53(); virtual int* v54(); virtual int* v55(); virtual int* v56(); virtual int* v57(); virtual int* v58(); virtual int* v59(); virtual int* v60(); virtual int* v61(); virtual int* v62(); virtual int* v63(); virtual int* v64(); virtual int* v65(); virtual int* v66(); virtual int* v67(); virtual int* v68(); virtual int* v69(); virtual int* v70(); virtual int* v71(); virtual int* v72(); virtual int* v73(); virtual int* v74(); virtual int* v75(); virtual int* v76(); virtual int* v77(); virtual int* v78(); virtual int* v79(); virtual int* v80(); virtual int* v81(); virtual int* v82(); virtual int* v83(); virtual int* v84(); virtual int* v85(); virtual int* v86(); virtual int* v87(); virtual int* v88(); virtual int* v89(); virtual int* v90(); virtual int* v91(); virtual int* v92(); virtual int* v93(); virtual int* v94(); virtual int* v95(); virtual int* v96(); virtual int* v97(); virtual int* v98(); virtual int* v99(); virtual int* v100(); virtual int* v101(); virtual int* v102(); virtual int* v103(); virtual int* v104(); virtual int* v105(); virtual int* v106(); virtual int* v107(); virtual int* v108(); virtual int* v109(); virtual int* v110(); virtual int* v111(); virtual int* v112(); virtual int* v113(); virtual int* v114(); virtual int* v115();
    int __thiscall f(Arg_00E1CD80* s);
};
int __thiscall Sub_00E1CD80::f(Arg_00E1CD80* s) {
    s->m8 = 2;
    s->mC = *v115();
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00E1CDB0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual int* v115(); int __thiscall Sub_00e1cdb0(int* p); }; int __thiscall _H::Sub_00e1cdb0(int* p) { *v115() = *p; return 1; }

// ----------------------------------------------------------------------------
// Address: 0x00E1CDD0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Arg_00E1CDD0 { char pad[8]; unsigned char m8; float mC; };
struct Sub_00E1CDD0 {
    virtual float* v0(); virtual float* v1(); virtual float* v2(); virtual float* v3(); virtual float* v4(); virtual float* v5(); virtual float* v6(); virtual float* v7(); virtual float* v8(); virtual float* v9(); virtual float* v10(); virtual float* v11(); virtual float* v12(); virtual float* v13(); virtual float* v14(); virtual float* v15(); virtual float* v16(); virtual float* v17(); virtual float* v18(); virtual float* v19(); virtual float* v20(); virtual float* v21(); virtual float* v22(); virtual float* v23(); virtual float* v24(); virtual float* v25(); virtual float* v26(); virtual float* v27(); virtual float* v28(); virtual float* v29(); virtual float* v30(); virtual float* v31(); virtual float* v32(); virtual float* v33(); virtual float* v34(); virtual float* v35(); virtual float* v36(); virtual float* v37(); virtual float* v38(); virtual float* v39(); virtual float* v40(); virtual float* v41(); virtual float* v42(); virtual float* v43(); virtual float* v44(); virtual float* v45(); virtual float* v46(); virtual float* v47(); virtual float* v48(); virtual float* v49(); virtual float* v50(); virtual float* v51(); virtual float* v52(); virtual float* v53(); virtual float* v54(); virtual float* v55(); virtual float* v56(); virtual float* v57(); virtual float* v58(); virtual float* v59(); virtual float* v60(); virtual float* v61(); virtual float* v62(); virtual float* v63(); virtual float* v64(); virtual float* v65(); virtual float* v66(); virtual float* v67(); virtual float* v68(); virtual float* v69(); virtual float* v70(); virtual float* v71(); virtual float* v72(); virtual float* v73(); virtual float* v74(); virtual float* v75(); virtual float* v76(); virtual float* v77(); virtual float* v78(); virtual float* v79(); virtual float* v80(); virtual float* v81(); virtual float* v82(); virtual float* v83(); virtual float* v84(); virtual float* v85(); virtual float* v86(); virtual float* v87(); virtual float* v88(); virtual float* v89(); virtual float* v90(); virtual float* v91(); virtual float* v92(); virtual float* v93(); virtual float* v94(); virtual float* v95(); virtual float* v96(); virtual float* v97(); virtual float* v98(); virtual float* v99(); virtual float* v100(); virtual float* v101(); virtual float* v102(); virtual float* v103(); virtual float* v104(); virtual float* v105(); virtual float* v106(); virtual float* v107(); virtual float* v108(); virtual float* v109(); virtual float* v110(); virtual float* v111(); virtual float* v112(); virtual float* v113(); virtual float* v114(); virtual float* v115();
    int __thiscall f(Arg_00E1CDD0* s);
};
int __thiscall Sub_00E1CDD0::f(Arg_00E1CDD0* s) {
    s->m8 = 3;
    s->mC = *v115();
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00E1CE60 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _P { int pad[5]; int m14; }; struct _H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(int); int __thiscall Sub_00e1ce60(_P* p); }; int __thiscall _H::Sub_00e1ce60(_P* p) { v115(p->m14); return 1; }

// ----------------------------------------------------------------------------
// Address: 0x00E1CE80 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int m0, m4; float m8, mc, m10; }; struct _H { int pad[22]; float m58, m5c, m60; int __thiscall Sub_00e1ce80(_S* s); }; int __thiscall _H::Sub_00e1ce80(_S* s) { m58 = s->m8; m5c = s->mc; m60 = s->m10; return 1; }

// ----------------------------------------------------------------------------
// Address: 0x00E1CF50 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00401410();

struct _P { int pad[3]; int mc; }; struct _S { int __thiscall Sub_00401410(int*, int); }; int __cdecl Sub_00e1cf50(_P* p, _S* s) { return s->Sub_00401410(&p->mc, 4); }

// ----------------------------------------------------------------------------
// Address: 0x00E1CF70 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _P { int pad[3]; int mc; }; struct _Item { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual int v7(int*); }; int __cdecl Sub_00e1cf70(_P* p, _Item* it) { return it->v7(&p->mc); }

// ----------------------------------------------------------------------------
// Address: 0x00E1CFC0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00E1CFC0(BYTE* a0, int a1, BYTE* a2) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a0) + 0xc) = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a2) + 0xc);
}

// ----------------------------------------------------------------------------
// Address: 0x00E1CFE0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00E1CFE0(BYTE* a0, int a1, BYTE* a2) {
    *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(a0) + 0xc) = *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(a2) + 0xc);
}

// ----------------------------------------------------------------------------
// Address: 0x00E1D090 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00e1d090(int* p, int b, int* out) { int v = (*p != 0); *out = v; if (b == 2) *out = !v; }

// ----------------------------------------------------------------------------
// Address: 0x00E1D170 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00e1d170(int* in, int u, float* out) { *out = (float)*in; }

// ----------------------------------------------------------------------------
// Address: 0x00E1D290 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00E1D290(int* a, int b, int* c) { *c = *a; }

// ----------------------------------------------------------------------------
// Address: 0x00E1D2A0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int pad[5]; int m14; }; void __cdecl Sub_00e1d2a0(_S* s, int u, int* out) { *out = (s->m14 != 0); }

// ----------------------------------------------------------------------------
// Address: 0x00E1D460 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00e1d460(int* p, int u, float* out) { float v = (float)*p; out[0] = v; out[1] = v; out[2] = v; }

// ----------------------------------------------------------------------------
// Address: 0x00E1D480 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int m0; float m4; }; void __cdecl Sub_00e1d480(_S* s, int u, float* out) { float v = s->m4; out[0] = v; out[1] = v; out[2] = v; }

// ----------------------------------------------------------------------------
// Address: 0x00E1D6C0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1389550(...);

struct Dispatcher_00E1D6C0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00E1D6C0 {
    void Sub_1389550();
    void* Sub_00E1D6C0(unsigned char flags);
};
void* Target_00E1D6C0::Sub_00E1D6C0(unsigned char flags) {
    Sub_1389550();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00E1D6C0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00E1D700 | Size: 74 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Stream {
    int f0;
    unsigned char* cur;
    unsigned char* end;
    bool __thiscall read_vint(unsigned int* out);
};
bool __cdecl Target(Stream* s, unsigned char* out) {
    unsigned int v;
    if (s->cur < s->end && *s->cur < 0x80) {
        v = *s->cur++;
    } else {
        if (!s->read_vint(&v)) return false;
    }
    *out = (v != 0);
    return true;
}

// ----------------------------------------------------------------------------
// Address: 0x00E1D7B0 | Size: 67 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_00E1D7B0() {
    void** vtbl = *(void***)0x19f29a4;
    if (!vtbl) {
        Init_004050f0();
        vtbl = *(void***)0x19f29a4;
    }
    void* obj = (*reinterpret_cast<void*(__thiscall***)(void*, unsigned int, unsigned int)>(vtbl))[1](vtbl, 0x10, 8);
    if (obj) {
        *(DWORD*)obj = 0x17b47fc;
        *(DWORD*)((char*)obj + 8) = 0;
        *(DWORD*)((char*)obj + 4) = 0x19dc61c;
        *(DWORD*)((char*)obj + 0xc) = 0;
        return (int)obj;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00E1D880 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_00E1D880() {
    void** vtbl = *(void***)0x19f29a4;
    if (!vtbl) {
        Init_004050f0();
        vtbl = *(void***)0x19f29a4;
    }
    void* obj = (*reinterpret_cast<void*(__thiscall***)(void*, unsigned int, unsigned int)>(vtbl))[1](vtbl, 0x20, 8);
    if (obj) {
        *(DWORD*)obj = 0x17b482c;
        *(DWORD*)((char*)obj + 0x18) = 0;
        *(DWORD*)((char*)obj + 0x14) = 0;
        *(DWORD*)((char*)obj + 4) = 0x19dc61c;
        *(DWORD*)((char*)obj + 8) = 0x19dc61c;
        *(DWORD*)((char*)obj + 0xc) = 0x19dc61c;
        *(DWORD*)((char*)obj + 0x10) = 0x19dc61c;
        *(DWORD*)((char*)obj + 0x1c) = 0;
        return (int)obj;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00E1DB10 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00E1DB10(void* this_ptr, void* _edx) {
    BYTE* obj = (BYTE*)this_ptr;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(obj) + 0x0) = 0x17b488c;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(obj) + 0x18) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(obj) + 0x4) = 0x19dc61c;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(obj) + 0x8) = 0x19dc61c;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(obj) + 0xc) = 0x19dc61c;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(obj) + 0x10) = 0;
    *reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(obj) + 0x14) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(obj) + 0x1c) = 0;
    return (int)(DWORD)this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00E1DC70 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __fastcall Sub_00E1DC70(void* this_ptr, void* _edx) {
    unsigned char* base = reinterpret_cast<unsigned char*>(this_ptr);
    unsigned int zero = 0;
    unsigned int val = 0x19dc61c;

    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(base) + 0x00) = 0x17b48bc;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(base) + 0x1c) = zero;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(base) + 0x04) = val;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(base) + 0x08) = val;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(base) + 0x0c) = zero;
    *reinterpret_cast<unsigned char*>(reinterpret_cast<BYTE*>(base) + 0x10) = static_cast<unsigned char>(zero);
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(base) + 0x14) = zero;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(base) + 0x18) = zero;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(base) + 0x20) = zero;

    return this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00E1DF40 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00E1DF40(void* this_ptr, void* _edx) {
    BYTE* obj = (BYTE*)this_ptr;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(obj) + 0x0)  = 0x17b491c;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(obj) + 0xC)  = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(obj) + 0x4)  = 0x19dc61c;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(obj) + 0x8)  = 0x19dc61c;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(obj) + 0x10) = 0;
    return (int)(DWORD)this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00E1DFB0 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00E1DFB0(void* this_ptr, void* _edx) {
    BYTE* obj = (BYTE*)this_ptr;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(obj) + 0x0)  = 0x17b494c;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(obj) + 0xC)  = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(obj) + 0x4)  = 0x19dc61c;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(obj) + 0x8)  = 0x19dc61c;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(obj) + 0x10) = 0;
    return (int)(DWORD)this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00E1E290 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00E1E290(void* this_ptr, void* _edx) {
    BYTE* p = (BYTE*)this_ptr;
    *reinterpret_cast<DWORD*>(p) = 0x17b49ac;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(p) + 0xc) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(p) + 0x4) = 0x19dc61c;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(p) + 0x8) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(p) + 0x10) = 0;
    return (int)this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00E1E9E0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00401410();

struct A1 { char pad[0xc]; char* f0c; };
struct H { void __thiscall Sub_00401410(char* p, int n); };
void __cdecl Target(A1* a1, H* a2) {
    char* p = a1->f0c;
    a2->Sub_00401410(p, 4);
    a2->Sub_00401410(p + 4, 4);
    a2->Sub_00401410(p + 8, 4);
}

// ----------------------------------------------------------------------------
// Address: 0x00E1EAA0 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00E1EAA0(int* a, int op, int* out) {
    int v = *a;
    *out = v;
    switch (op) {
        case 0x1e8486: *out = -v; break;
        case 0x1e8487: *out = abs(v); break;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E1EF00 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01389550();

struct _H00E1EF00 { void Sub_01389550(); };
void* __fastcall Sub_00E1EF00(BYTE* self, void* _edx, int flags) {
    *reinterpret_cast<DWORD*>(self) = 0x17b497c;
    reinterpret_cast<_H00E1EF00*>(self)->Sub_01389550();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00E1EFF0 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01389550();

struct _H00E1EFF0 { void Sub_01389550(); };
void* __fastcall Sub_00E1EFF0(BYTE* self, void* _edx, int flags) {
    *reinterpret_cast<DWORD*>(self) = 0x17b4a3c;
    reinterpret_cast<_H00E1EFF0*>(self)->Sub_01389550();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00E1F9B0 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_01ac5ae4;
void __cdecl Sub_00E1F9B0(DWORD* node) {
    DWORD* head = reinterpret_cast<DWORD*>(g_Dword_01ac5ae4);
    DWORD next = head[0];
    head[2]--;
    node[0] = next;
    head[0] = reinterpret_cast<DWORD>(node);
}

// ----------------------------------------------------------------------------
// Address: 0x00E1FAB0 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_01ac5ae4;
void __cdecl Sub_00E1FAB0(DWORD* node) {
    DWORD* head = reinterpret_cast<DWORD*>(g_Dword_01ac5ae4);
    DWORD next = head[0];
    head[2]--;
    node[0] = next;
    head[0] = reinterpret_cast<DWORD>(node);
}

// ----------------------------------------------------------------------------
// Address: 0x00E1FAD0 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_01ac5ae4;
void __cdecl Sub_00E1FAD0(DWORD* node) {
    DWORD* head = reinterpret_cast<DWORD*>(g_Dword_01ac5ae4);
    DWORD next = head[0];
    head[2]--;
    node[0] = next;
    head[0] = reinterpret_cast<DWORD>(node);
}

// ----------------------------------------------------------------------------
// Address: 0x00E1FAF0 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_01ac5ae4;
void __cdecl Sub_00E1FAF0(DWORD* node) {
    DWORD* head = reinterpret_cast<DWORD*>(g_Dword_01ac5ae4);
    DWORD next = head[0];
    head[2]--;
    node[0] = next;
    head[0] = reinterpret_cast<DWORD>(node);
}

// ----------------------------------------------------------------------------
// Address: 0x00E1FB10 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_01ac5ae4;
void __cdecl Sub_00E1FB10(DWORD* node) {
    DWORD* head = reinterpret_cast<DWORD*>(g_Dword_01ac5ae4);
    DWORD next = head[0];
    head[2]--;
    node[0] = next;
    head[0] = reinterpret_cast<DWORD>(node);
}

// ----------------------------------------------------------------------------
// Address: 0x00E1FB30 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_01ac5ae4;
void __cdecl Sub_00E1FB30(DWORD* node) {
    DWORD* head = reinterpret_cast<DWORD*>(g_Dword_01ac5ae4);
    DWORD next = head[0];
    head[2]--;
    node[0] = next;
    head[0] = reinterpret_cast<DWORD>(node);
}

// ----------------------------------------------------------------------------
// Address: 0x00E1FB50 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_01ac5ae4;
void __cdecl Sub_00E1FB50(DWORD* node) {
    DWORD* head = reinterpret_cast<DWORD*>(g_Dword_01ac5ae4);
    DWORD next = head[0];
    head[2]--;
    node[0] = next;
    head[0] = reinterpret_cast<DWORD>(node);
}

// ----------------------------------------------------------------------------
// Address: 0x00E20C50 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_0138b150(int, int, int);
extern int __cdecl Sub_0138b150();

struct Sub_00E20C50 {
    int m0;
    int* m4;
    int m8;
    void __thiscall f(int a);
};
void __thiscall Sub_00E20C50::f(int a) {
    for (int i = 0; i < m8; i++)
        Sub_0138b150(1, m4[i], a);
}

// ----------------------------------------------------------------------------
// Address: 0x00E23940 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00406650();

struct _S { int __thiscall Sub_00406650(int); }; int __cdecl Sub_00e23940(int a) { return ((_S*)0x1ac591c)->Sub_00406650(a); }

// ----------------------------------------------------------------------------
// Address: 0x00E245A0 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E1F4A0();

struct Helper_00E1F4A0 { int __thiscall Sub_00E1F4A0(int a); };
struct Sub_00E245A0 {
    char pad[0x370];
    Helper_00E1F4A0 m370;
    bool __thiscall f(int a);
};
bool __thiscall Sub_00E245A0::f(int a) {
    if (!*(int*)0x01AC58FC) return false;
    return m370.Sub_00E1F4A0(a) != 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00E24690 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_00E24690(void* this_ptr, void* _edx) {
    DWORD* ecx = *reinterpret_cast<DWORD**>(0x1ac5ae0);
    DWORD* edx = reinterpret_cast<DWORD*>(this_ptr);

    DWORD eax = *reinterpret_cast<DWORD*>((BYTE*)edx + 0xC);
    *reinterpret_cast<DWORD*>((BYTE*)ecx + 8) -= 1;

    DWORD esi = *reinterpret_cast<DWORD*>(ecx);
    *reinterpret_cast<DWORD*>(eax) = esi;
    *reinterpret_cast<DWORD*>(ecx) = eax;

    *reinterpret_cast<DWORD*>((BYTE*)edx + 0xC) = 0;

    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00E246C0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_00E246C0(void* this_ptr, void* _edx) {
    DWORD* ecx = *reinterpret_cast<DWORD**>(0x1ac5ae4);
    DWORD* edx = reinterpret_cast<DWORD*>(this_ptr);

    DWORD eax = *reinterpret_cast<DWORD*>((BYTE*)edx + 0xC);
    *reinterpret_cast<DWORD*>((BYTE*)ecx + 8) -= 1;

    DWORD esi = *reinterpret_cast<DWORD*>(ecx);
    *reinterpret_cast<DWORD*>(eax) = esi;
    *reinterpret_cast<DWORD*>(ecx) = eax;

    *reinterpret_cast<DWORD*>((BYTE*)edx + 0xC) = 0;

    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00E246F0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_00E246F0(void* this_ptr, void* _edx) {
    DWORD* ecx = *reinterpret_cast<DWORD**>(0x1ac5e3c);
    DWORD* edx = reinterpret_cast<DWORD*>(this_ptr);

    DWORD eax = *reinterpret_cast<DWORD*>((BYTE*)edx + 0xC);
    *reinterpret_cast<DWORD*>((BYTE*)ecx + 8) -= 1;

    DWORD esi = *reinterpret_cast<DWORD*>(ecx);
    *reinterpret_cast<DWORD*>(eax) = esi;
    *reinterpret_cast<DWORD*>(ecx) = eax;

    *reinterpret_cast<DWORD*>((BYTE*)edx + 0xC) = 0;

    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00E24720 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_00E24720(void* this_ptr, void* _edx) {
    DWORD* ecx = *reinterpret_cast<DWORD**>(0x1ac5d34);
    DWORD* edx = reinterpret_cast<DWORD*>(this_ptr);

    DWORD eax = *reinterpret_cast<DWORD*>((BYTE*)edx + 0xC);
    *reinterpret_cast<DWORD*>((BYTE*)ecx + 8) -= 1;

    DWORD esi = *reinterpret_cast<DWORD*>(ecx);
    *reinterpret_cast<DWORD*>(eax) = esi;
    *reinterpret_cast<DWORD*>(ecx) = eax;

    *reinterpret_cast<DWORD*>((BYTE*)edx + 0xC) = 0;

    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00E24820 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_00E24820_A { int pad[3]; int* f0c; };
struct Sub_00E24820_B { void __thiscall serialize(int* p, int n); };
void __cdecl fn_e1f930(Sub_00E24820_B* b, int* p, int c);
void __cdecl Sub_00E24820(Sub_00E24820_A* a, Sub_00E24820_B* b, int c) {
    int* p = a->f0c;
    fn_e1f930(b, p, c);
    b->serialize(p + 1, 4);
}

// ----------------------------------------------------------------------------
// Address: 0x00E24850 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00401410();
extern int __cdecl Sub_00E1F930();

void __cdecl Sub_00E1F930(void* a2, int* p, int a3);
struct H { void __thiscall Sub_00401410(int* p, int n); };
struct A1 { char pad[0xc]; int* f0c; };
void __cdecl Target(A1* a1, H* a2, int a3) {
    int* p = a1->f0c;
    Sub_00E1F930(a2, p, a3);
    Sub_00E1F930(a2, p + 1, a3);
    a2->Sub_00401410(p + 2, 4);
}

// ----------------------------------------------------------------------------
// Address: 0x00E24930 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl Sub_00E24930(void* a1)
{
    unsigned int* edx = reinterpret_cast<unsigned int*>(a1);
    unsigned int* eax = reinterpret_cast<unsigned int*>(edx[3]);

    if (eax)
    {
        unsigned int* ecx = *reinterpret_cast<unsigned int**>(0x1ac5ae0);
        ecx[2]--;
        unsigned int esi = ecx[0];
        eax[0] = esi;
        ecx[0] = reinterpret_cast<unsigned int>(eax);
        edx[3] = 0;
    }

    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00E25E00 | Size: 101 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Base_00E25E00 { unsigned char pad[4]; virtual void V() {} ~Base_00E25E00(); };
struct Mem_00E25E00 { ~Mem_00E25E00(); };
struct Sub_00E25E00 : public Base_00E25E00 { Mem_00E25E00 m; void Inner(); ~Sub_00E25E00(); };
Sub_00E25E00::~Sub_00E25E00() { Inner(); }

// ----------------------------------------------------------------------------
// Address: 0x00E26110 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_e21ee0(...);

struct Dispatcher_00E26110 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00E26110 {
    void Sub_e21ee0();
    void* Sub_00E26110(unsigned char flags);
};
void* Target_00E26110::Sub_00E26110(unsigned char flags) {
    Sub_e21ee0();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00E26110*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00E27D50 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00E27D50(void* this_ptr, void* _edx) {
    int result = *reinterpret_cast<int*>((BYTE*)this_ptr + 0x8);
    if (result < 1) {
        result = result ? 0x80004005 : 0;
        *reinterpret_cast<int*>((BYTE*)this_ptr + 0x4) = result;
    }
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x00E28420 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E243C0();

struct H_00E243C0 {
    char pad[0x294];
    unsigned int m294;
    int __thiscall Sub_00E243C0(int a, int b);
};
int __cdecl Sub_00E28420(int a, int b) {
    H_00E243C0* p = *(H_00E243C0**)0x01AC5914;
    if (!p) return 0;
    if (a < 0 && a <= 3) {
        p->m294 &= ~1u;
        return 0;
    }
    return p->Sub_00E243C0(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x00E2C340 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e29760();

struct _H { void Sub_00e29760(int, int); };
void __cdecl Sub_00E2C340(BYTE* a1, int a2, int a3) {
    reinterpret_cast<_H*>(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(a1) + 0xc))->Sub_00e29760(a2, a3);
}

// ----------------------------------------------------------------------------
// Address: 0x00E2C360 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E29A90(...);
struct _H { void Sub_00E29A90(int, int); };
void __cdecl Sub_00E2C360(BYTE* a1, int a2, int a3) {
    reinterpret_cast<_H*>(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(a1) + 0xc))->Sub_00E29A90(a2, a3);
}

// ----------------------------------------------------------------------------
// Address: 0x00E2C380 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e29620(...);
void __cdecl Sub_00E2C380(int* a1, void** a2, int a3) {
    int* esi = reinterpret_cast<int*>(a1[3]);
    Sub_00e29620(a2, esi, a3);
    void** vtable = *reinterpret_cast<void***>(a2);
    void(__thiscall* vfunc)(void*, int*) = reinterpret_cast<void(__thiscall*)(void*, int*)>(vtable[8]);
    vfunc(a2, esi + 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00E2C3B0 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_00E2C3B0_A { int pad[3]; int* f0c; };
struct Sub_00E2C3B0_B {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(int* p);
};
void __cdecl fn_e29620(void* b, int* p, int c);
void __cdecl Sub_00E2C3B0(Sub_00E2C3B0_A* a, Sub_00E2C3B0_B* b, int c) {
    int* p = a->f0c;
    fn_e29620(b, p, c);
    b->v7(p + 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00E2ED60 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e2eca0();

struct _HE2ED60 { void Sub_00e2eca0(void*); };
void __fastcall Sub_00E2ED60(void* self, void* _edx, void* a1) {
    if (a1 != self) {
        (*reinterpret_cast<void(__thiscall***)(void*)>(self))[0xc / 4](self);
        reinterpret_cast<_HE2ED60*>(self)->Sub_00e2eca0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E2EEA0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E2ED90(...);
struct _HE2ED60 { void Sub_00E2ED90(void*); };
void __fastcall Sub_00E2EEA0(void* self, void* _edx, void* a1) {
    if (a1 != self) {
        (*reinterpret_cast<void(__thiscall***)(void*)>(self))[0xc / 4](self);
        reinterpret_cast<_HE2ED60*>(self)->Sub_00E2ED90(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E2F0E0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E2EFD0(...);
struct _HE2ED60 { void Sub_00E2EFD0(void*); };
void __fastcall Sub_00E2F0E0(void* self, void* _edx, void* a1) {
    if (a1 != self) {
        (*reinterpret_cast<void(__thiscall***)(void*)>(self))[0xc / 4](self);
        reinterpret_cast<_HE2ED60*>(self)->Sub_00E2EFD0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E2F230 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E2F110(...);
struct _HE2ED60 { void Sub_00E2F110(void*); };
void __fastcall Sub_00E2F230(void* self, void* _edx, void* a1) {
    if (a1 != self) {
        (*reinterpret_cast<void(__thiscall***)(void*)>(self))[0xc / 4](self);
        reinterpret_cast<_HE2ED60*>(self)->Sub_00E2F110(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E2F380 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E2F260(...);
struct _HE2ED60 { void Sub_00E2F260(void*); };
void __fastcall Sub_00E2F380(void* self, void* _edx, void* a1) {
    if (a1 != self) {
        (*reinterpret_cast<void(__thiscall***)(void*)>(self))[0xc / 4](self);
        reinterpret_cast<_HE2ED60*>(self)->Sub_00E2F260(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E2F480 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E2F3B0(...);
struct _HE2ED60 { void Sub_00E2F3B0(void*); };
void __fastcall Sub_00E2F480(void* self, void* _edx, void* a1) {
    if (a1 != self) {
        (*reinterpret_cast<void(__thiscall***)(void*)>(self))[0xc / 4](self);
        reinterpret_cast<_HE2ED60*>(self)->Sub_00E2F3B0(a1);
    }
}

