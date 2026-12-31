// Auto-exported verified 100% MSVC 2010 matches for Slice_38 (120 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00B754C0 | Size: 74 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();
extern int __cdecl Sub_00b6d0c0();

int __cdecl Sub_004867b0(int, int, int, int);
void __cdecl Sub_00b6d0c0(int*, int);
struct _Arr {
    int* Data; int Num; int Max;
    int& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _S { int pad[24]; _Arr Arr; };
void __stdcall Sub_00b754c0(_S* s) {
    if (s) {
        int n = s->Arr.Num;
        if (n > 0) Sub_00b6d0c0(&s->Arr(0), n);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B762B0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b6c330(...);
extern int __cdecl Sub_00b6c3f0(...);
extern int g_GlobalObj_01aae984;

int __cdecl Sub_00B762B0(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aae984 == 0) {
            g_GlobalObj_01aae984 = Sub_00b6c330(L"Engine");
            Sub_00b6c3f0();
            if (g_GlobalObj_01aae984 == 0) {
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
            if (local_8 == g_GlobalObj_01aae984) {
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
// Address: 0x00B76310 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b5f7e0(...);
extern int __cdecl Sub_00b6c7f0(...);
extern int g_GlobalObj_01aae9a8;

int __cdecl Sub_00B76310(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aae9a8 == 0) {
            g_GlobalObj_01aae9a8 = Sub_00b5f7e0(L"Engine");
            Sub_00b6c7f0();
            if (g_GlobalObj_01aae9a8 == 0) {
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
            if (local_8 == g_GlobalObj_01aae9a8) {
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
// Address: 0x00B76440 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00B6D440(void* this_ptr);
}

void __cdecl Sub_00B76440(void* a1) {
    if (a1 != 0) {
        Sub_00B6D440(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B76560 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00B6D500(void* this_ptr);
}

void __cdecl Sub_00B76560(void* a1) {
    if (a1 != 0) {
        Sub_00B6D500(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B76580 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00b76490(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B76580(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00b76490(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xd0);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00B76740 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00b76650(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B76740(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00b76650(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x120);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00B76770 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00B6D610(void* this_ptr);
}

void __cdecl Sub_00B76770(void* a1) {
    if (a1 != 0) {
        Sub_00B6D610(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B76830 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b5e6f0(...);
extern int __cdecl Sub_00b6d790(...);
extern int __cdecl Sub_00b5e630(...);
extern int __cdecl Sub_00b692f0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00B76830() {
    if (*reinterpret_cast<int*>(0x1AAE924) == 0) {
        int eax = Sub_00b5e6f0(L"Engine");
        *reinterpret_cast<int*>(0x1AAE924) = eax;
        Sub_00b6d790();
    }

    int esi = *reinterpret_cast<int*>(0x1AAE924);

    if (*reinterpret_cast<int*>(0x1AAE920) == 0) {
        int eax = Sub_00b5e630(L"Engine");
        *reinterpret_cast<int*>(0x1AAE920) = eax;
        Sub_00b692f0();
    }

    int eax = *reinterpret_cast<int*>(0x1AAE928);
    int ecx = *reinterpret_cast<int*>(0x1AAE920);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00B76A10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae950;
extern void* g_Dword_1aae940;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b5ecf0(...);
extern int __cdecl Sub_b6da70(...);
extern int __cdecl Sub_453830(...);
void Sub_00B76A10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae950) {
        g_Dword_1aae950 = reinterpret_cast<void*>(Sub_b5ecf0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b6da70();
    }
    Sub_453830(g_Dword_1aae950, g_Dword_1aae940, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B76A70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae950;
extern void* g_Dword_1aae94c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b5ecf0(...);
extern int __cdecl Sub_b6da70(...);
extern int __cdecl Sub_453830(...);
void Sub_00B76A70() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae950) {
        g_Dword_1aae950 = reinterpret_cast<void*>(Sub_b5ecf0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b6da70();
    }
    Sub_453830(g_Dword_1aae950, g_Dword_1aae94c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B76B90 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae950;
extern void* g_Dword_1aae954;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b5ecf0(...);
extern int __cdecl Sub_b6da70(...);
extern int __cdecl Sub_453830(...);
void Sub_00B76B90() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae950) {
        g_Dword_1aae950 = reinterpret_cast<void*>(Sub_b5ecf0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b6da70();
    }
    Sub_453830(g_Dword_1aae950, g_Dword_1aae954, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B76BF0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00b5ecf0(...);
extern int __cdecl Sub_00b6da70(...);
int __fastcall Sub_00B76BF0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AAE950) == 0) {
        int res = Sub_00b5ecf0(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1AAE950) = res;
        Sub_00b6da70();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AAE950);
}

// ----------------------------------------------------------------------------
// Address: 0x00B76C30 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae95c;
extern void* g_Dword_1aae960;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00b5ee70(...);
extern int __cdecl Sub_00b6dad0(...);
extern int __cdecl Sub_00453830(...);
void Sub_00B76C30() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae95c) {
        g_Dword_1aae95c = reinterpret_cast<void*>(Sub_00b5ee70(L"Engine"));
        Sub_00b6dad0();
    }
    Sub_00453830(g_Dword_1aae95c, g_Dword_1aae960, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B789C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae964;
extern void* g_Dword_1aae980;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b5eff0(...);
extern int __cdecl Sub_b6db70(...);
extern int __cdecl Sub_453830(...);
void Sub_00B789C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae964) {
        g_Dword_1aae964 = reinterpret_cast<void*>(Sub_b5eff0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b6db70();
    }
    Sub_453830(g_Dword_1aae964, g_Dword_1aae980, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B78A20 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00b5eff0(...);
extern int __cdecl Sub_00b6db70(...);
int __fastcall Sub_00B78A20(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AAE964) == 0) {
        int res = Sub_00b5eff0(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1AAE964) = res;
        Sub_00b6db70();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AAE964);
}

// ----------------------------------------------------------------------------
// Address: 0x00B78A60 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae948;
extern void* g_Dword_1aae99c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b5ec30(...);
extern int __cdecl Sub_b6da10(...);
extern int __cdecl Sub_453830(...);
void Sub_00B78A60() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae948) {
        g_Dword_1aae948 = reinterpret_cast<void*>(Sub_b5ec30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b6da10();
    }
    Sub_453830(g_Dword_1aae948, g_Dword_1aae99c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B78AC0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00b5ec30(...);
extern int __cdecl Sub_00b6da10(...);
int __fastcall Sub_00B78AC0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AAE948) == 0) {
        int res = Sub_00b5ec30(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1AAE948) = res;
        Sub_00b6da10();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AAE948);
}

// ----------------------------------------------------------------------------
// Address: 0x00B79030 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b5f170(...);
extern int __cdecl Sub_00b6dbd0(...);
extern int g_GlobalObj_01aae970;

int __cdecl Sub_00B79030(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aae970 == 0) {
            g_GlobalObj_01aae970 = Sub_00b5f170(L"Engine");
            Sub_00b6dbd0();
            if (g_GlobalObj_01aae970 == 0) {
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
            if (local_8 == g_GlobalObj_01aae970) {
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
// Address: 0x00B79090 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00B765B0(void* this_ptr);
}

void __cdecl Sub_00B79090(void* a1) {
    if (a1 != 0) {
        Sub_00B765B0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B791D0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00B76790(void* this_ptr);
}

void __cdecl Sub_00B791D0(void* a1) {
    if (a1 != 0) {
        Sub_00B76790(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B791F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00b790b0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B791F0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00b790b0(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x160);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00B7A4A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae930;
extern void* g_Dword_1aae9b4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00b76890(...);
extern int __cdecl Sub_00b6d830(...);
extern int __cdecl Sub_00453830(...);
void Sub_00B7A4A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae930) {
        g_Dword_1aae930 = reinterpret_cast<void*>(Sub_00b76890(L"Engine"));
        Sub_00b6d830();
    }
    Sub_00453830(g_Dword_1aae930, g_Dword_1aae9b4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B7A500 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00b76890(...);
extern int __cdecl Sub_00b6d830(...);
int __fastcall Sub_00B7A500(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AAE930) == 0) {
        int res = Sub_00b76890(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1AAE930) = res;
        Sub_00b6d830();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AAE930);
}

// ----------------------------------------------------------------------------
// Address: 0x00B7A8A0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b5f360(...);
extern int __cdecl Sub_00b787c0(...);
extern int g_GlobalObj_01aae97c;

int __cdecl Sub_00B7A8A0(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aae97c == 0) {
            g_GlobalObj_01aae97c = Sub_00b5f360(L"Engine");
            Sub_00b787c0();
            if (g_GlobalObj_01aae97c == 0) {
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
            if (local_8 == g_GlobalObj_01aae97c) {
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
// Address: 0x00B7CD00 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FMalloc {
    virtual void* __thiscall dtor(int) = 0;
    virtual void* __thiscall Malloc(unsigned int, unsigned int) = 0;
    virtual void* __thiscall Realloc(void*, unsigned int, unsigned int) = 0;
    virtual void __thiscall Free(void*) = 0;
};
void __cdecl fn_4050f0();
#define GMalloc (*(FMalloc**)0x019F29A4)

struct HashAlloc {
    int Inline;
    int* Secondary;
    inline void Resize(int NewMax) {
        int* Old = Secondary;
        if (Old || NewMax) {
            FMalloc* m = GMalloc;
            if (!m) {
                fn_4050f0();
                m = GMalloc;
            }
            Secondary = (int*)m->Realloc(Old, NewMax * 4, 8);
        }
    }
};

struct SetObj {
    int pad0;
    int m4;
    char pad1[0xc];
    int m14;
    char pad2[0x14];
    int m2c;
    HashAlloc Hash;
    int m38;
    void __thiscall fn_b5dd50(int a, int b);
};
void __cdecl fn_b7c7d0(SetObj*, SetObj*);
SetObj* __cdecl Sub_00B7CD00(SetObj* dst, SetObj* src) {
    fn_b7c7d0(dst, src);
    if (dst->m14) {
        if (src->Hash.Secondary) {
            src->Hash.Resize(0);
        }
        src->m38 = 0;
        src->fn_b5dd50(src->m4 - src->m2c, 0);
    }
    return dst;
}

// ----------------------------------------------------------------------------
// Address: 0x00B7DE80 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FMalloc {
    virtual void* __thiscall dtor(int) = 0;
    virtual void* __thiscall Malloc(unsigned int, unsigned int) = 0;
    virtual void* __thiscall Realloc(void*, unsigned int, unsigned int) = 0;
    virtual void __thiscall Free(void*) = 0;
};
void __cdecl fn_4050f0();
#define GMalloc (*(FMalloc**)0x019F29A4)

struct HashAlloc {
    int Inline;
    int* Secondary;
    inline void Resize(int NewMax) {
        int* Old = Secondary;
        if (Old || NewMax) {
            FMalloc* m = GMalloc;
            if (!m) {
                fn_4050f0();
                m = GMalloc;
            }
            Secondary = (int*)m->Realloc(Old, NewMax * 4, 8);
        }
    }
};

struct SetObj {
    int pad0;
    int m4;
    char pad1[0xc];
    int m14;
    char pad2[0x14];
    int m2c;
    HashAlloc Hash;
    int m38;
    void __thiscall fn_b5dc10(int a, int b);
};
void __cdecl fn_b7d7b0(SetObj*, SetObj*);
SetObj* __cdecl Sub_00B7DE80(SetObj* dst, SetObj* src) {
    fn_b7d7b0(dst, src);
    if (dst->m14) {
        if (src->Hash.Secondary) {
            src->Hash.Resize(0);
        }
        src->m38 = 0;
        src->fn_b5dc10(src->m4 - src->m2c, 0);
    }
    return dst;
}

// ----------------------------------------------------------------------------
// Address: 0x00B7DFB0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00B7DC20(void* this_ptr);
}

void __cdecl Sub_00B7DFB0(void* a1) {
    if (a1 != 0) {
        Sub_00B7DC20(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B7DFD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00b7def0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B7DFD0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00b7def0(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xd0);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00B7EC50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00b7eb20(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B7EC50(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00b7eb20(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xf4);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00B7EDE0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj_B7E {
    int f0, f4, f8, fC;
    unsigned int b10_0 : 1;
    unsigned int b10_1 : 1;
    int f14, f18, f1C, f20;
    __declspec(noinline) int __thiscall Sub_00B7EDE0(const Obj_B7E& o);
};
__declspec(noinline) int __thiscall Obj_B7E::Sub_00B7EDE0(const Obj_B7E& o) {
    if (f4 == o.f4 && f8 == o.f8 && b10_0 == o.b10_0 && b10_1 == o.b10_1 &&
        f18 == o.f18 && f1C == o.f1C && f20 == o.f20) {
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00B7EE40 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00B7EE40 {
    virtual void f0() = 0;
    virtual void f1() = 0;
    virtual void f2() = 0;
    virtual void f3() = 0;
    virtual void f4() = 0;
    virtual void f5() = 0;
    virtual void f6() = 0;
    virtual void f7() = 0;
    virtual void f8() = 0;
    virtual void f9() = 0;
    virtual void f10() = 0;
    virtual void f11() = 0;
    virtual void f12() = 0;
    virtual void f13() = 0;
    virtual void f14() = 0;
    virtual void f15() = 0;
};
void __cdecl Sub_00B7EE40(int a, V_00B7EE40* p) {
    p->f15();
}

// ----------------------------------------------------------------------------
// Address: 0x00B7EEC0 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00B7EEC0();

struct S144_B7E { int d[36]; };
struct Vec4_B7E { float x, y, z, w; };
struct Vec3_B7E { float x, y, z; };
struct Vec2_B7E { float x, y; };
struct Sub_00B7EEC0 {
    S144_B7E a;
    Vec4_B7E b;
    Vec3_B7E c;
    Vec2_B7E d;
    __declspec(noinline) Sub_00B7EEC0(const S144_B7E& _a, const Vec4_B7E& _b, const Vec3_B7E& _c, const Vec2_B7E& _d);
};
__declspec(noinline) Sub_00B7EEC0::Sub_00B7EEC0(const S144_B7E& _a, const Vec4_B7E& _b, const Vec3_B7E& _c, const Vec2_B7E& _d)
    : a(_a), b(_b), c(_c), d(_d) {}

// ----------------------------------------------------------------------------
// Address: 0x00B7F020 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_00b7f020(int a) { if (a == 1 || a == 2) return 0; return 1; }

// ----------------------------------------------------------------------------
// Address: 0x00B7F040 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00B7F040 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual int v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual int v52(); };
int __cdecl Sub_00B7F040(int a, V_00B7F040* b) {
    if (b->v52() || b->v9()) return 1;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00B7F070 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00B7F070 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual int v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual int v59(); };
int __cdecl Sub_00B7F070(int a, V_00B7F070* b) {
    if (b->v10() || b->v59() == 5) return 1;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00B7F1D0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00B7F1D0() { return 23532336; }

// ----------------------------------------------------------------------------
// Address: 0x00B7F410 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00B7F410 {
    virtual void f0() = 0;
    virtual void f1() = 0;
    virtual void f2() = 0;
    virtual void f3() = 0;
    virtual void f4() = 0;
    virtual void f5() = 0;
    virtual void f6() = 0;
    virtual void f7() = 0;
    virtual void f8() = 0;
    virtual void f9() = 0;
    virtual void f10() = 0;
    virtual void f11() = 0;
    virtual void f12() = 0;
    virtual void f13() = 0;
    virtual void f14() = 0;
    virtual void f15() = 0;
    virtual void f16() = 0;
    virtual void f17() = 0;
    virtual void f18() = 0;
    virtual void f19() = 0;
};
void __cdecl Sub_00B7F410(int a, V_00B7F410* p) {
    p->f19();
}

// ----------------------------------------------------------------------------
// Address: 0x00B7F420 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _Sub { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual int v19(); }; struct _S { virtual _Sub* v0(); }; int __cdecl Sub_00b7f420(_S* s) { return s->v0()->v19() == 0; }

// ----------------------------------------------------------------------------
// Address: 0x00B7F440 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00B7F440 {
    virtual void f0() = 0;
    virtual void f1() = 0;
    virtual void f2() = 0;
    virtual void f3() = 0;
    virtual void f4() = 0;
    virtual void f5() = 0;
    virtual void f6() = 0;
    virtual void f7() = 0;
    virtual void f8() = 0;
    virtual void f9() = 0;
    virtual void f10() = 0;
    virtual void f11() = 0;
    virtual void f12() = 0;
    virtual void f13() = 0;
    virtual void f14() = 0;
    virtual void f15() = 0;
    virtual void f16() = 0;
};
void __cdecl Sub_00B7F440(int a, V_00B7F440* p) {
    p->f16();
}

// ----------------------------------------------------------------------------
// Address: 0x00B7F450 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FVec4 { float x, y, z, w; };
FVec4 __fastcall Sub_00B7F450(BYTE* self, void* _edx, int a2) {
    return *reinterpret_cast<FVec4*>(reinterpret_cast<BYTE*>(self) + 0xe0);
}

// ----------------------------------------------------------------------------
// Address: 0x00B7F570 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01aaf950;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void Sub_00B7F570() {
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* a = g_Dword_01a82ba0;
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* b = g_Dword_01a82ba0;
    Sub_00453830(b, g_Dword_01aaf950, a);
}

// ----------------------------------------------------------------------------
// Address: 0x00B7FAC0 | Size: 102 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00B7FAC0(void* this_ptr, void* _edx) {
    void* eax = this_ptr;
    void* esi;
    void* edi;
    DWORD ecx;
    
    esi = reinterpret_cast<void*>(reinterpret_cast<BYTE*>(eax) + 0xa0);
    edi = reinterpret_cast<void*>(reinterpret_cast<BYTE*>(eax) + 0x660);
    ecx = 0x10;
    __movsd(reinterpret_cast<DWORD*>(edi), reinterpret_cast<DWORD*>(esi), ecx);
    
    esi = reinterpret_cast<void*>(reinterpret_cast<BYTE*>(eax) + 0x220);
    edi = reinterpret_cast<void*>(reinterpret_cast<BYTE*>(eax) + 0x6a0);
    ecx = 0x10;
    __movsd(reinterpret_cast<DWORD*>(edi), reinterpret_cast<DWORD*>(esi), ecx);
    
    esi = reinterpret_cast<void*>(reinterpret_cast<BYTE*>(eax) + 0x190);
    edi = reinterpret_cast<void*>(reinterpret_cast<BYTE*>(eax) + 0x6e0);
    ecx = 0x10;
    __movsd(reinterpret_cast<DWORD*>(edi), reinterpret_cast<DWORD*>(esi), ecx);
    
    esi = reinterpret_cast<void*>(reinterpret_cast<BYTE*>(eax) + 0x2a0);
    edi = reinterpret_cast<void*>(reinterpret_cast<BYTE*>(eax) + 0x720);
    ecx = 0x10;
    __movsd(reinterpret_cast<DWORD*>(edi), reinterpret_cast<DWORD*>(esi), ecx);
    
    esi = reinterpret_cast<void*>(reinterpret_cast<BYTE*>(eax) + 0x1d0);
    edi = reinterpret_cast<void*>(reinterpret_cast<BYTE*>(eax) + 0x760);
    ecx = 0x10;
    __movsd(reinterpret_cast<DWORD*>(edi), reinterpret_cast<DWORD*>(esi), ecx);
}

// ----------------------------------------------------------------------------
// Address: 0x00B80470 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00B80470() { return 24456472; }

// ----------------------------------------------------------------------------
// Address: 0x00B80480 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00B80480() { return 24456516; }

// ----------------------------------------------------------------------------
// Address: 0x00B80490 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00B80490() { return 24456564; }

// ----------------------------------------------------------------------------
// Address: 0x00B804A0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00B804A0() { return 24456620; }

// ----------------------------------------------------------------------------
// Address: 0x00B804B0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00B804B0() { return 24456668; }

// ----------------------------------------------------------------------------
// Address: 0x00B804C0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00B804C0() { return 24456704; }

// ----------------------------------------------------------------------------
// Address: 0x00B804D0 | Size: 129 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00B804D0(void* this_ptr, void* _edx)
{
    if (*(int*)((BYTE*)this_ptr + 4) != 0)
    {
        int* v1 = *(int**)((BYTE*)this_ptr + 4);
        *(float*)((BYTE*)v1 + 0xe0) = *(float*)((BYTE*)this_ptr + 0xc);
        *(float*)((BYTE*)v1 + 0xe4) = *(float*)((BYTE*)this_ptr + 0x10);
        *(float*)((BYTE*)v1 + 0xe8) = *(float*)((BYTE*)this_ptr + 0x14);
        *(float*)((BYTE*)v1 + 0xec) = *(float*)((BYTE*)this_ptr + 0x18);
        int* v2 = *(int**)((BYTE*)this_ptr + 4);
        *(float*)((BYTE*)v2 + 0xf0) = *(float*)((BYTE*)this_ptr + 0x1c);
        *(float*)((BYTE*)v2 + 0xf4) = *(float*)((BYTE*)this_ptr + 0x20);
        *(float*)((BYTE*)v2 + 0xf8) = *(float*)((BYTE*)this_ptr + 0x24);
        *(float*)((BYTE*)v2 + 0xfc) = *(float*)((BYTE*)this_ptr + 0x28);
        int* v3 = *(int**)((BYTE*)this_ptr + 4);
        *(float*)((BYTE*)v3 + 0x100) = *(float*)((BYTE*)this_ptr + 0x2c);
        *(float*)((BYTE*)v3 + 0x104) = *(float*)((BYTE*)this_ptr + 0x30);
        *(float*)((BYTE*)v3 + 0x108) = *(float*)((BYTE*)this_ptr + 0x34);
        *(float*)((BYTE*)v3 + 0x10c) = *(float*)((BYTE*)this_ptr + 0x38);
    }
    return 0x3c;
}

// ----------------------------------------------------------------------------
// Address: 0x00B80560 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00B80560() { return 24456748; }

// ----------------------------------------------------------------------------
// Address: 0x00B805A0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00B805A0() { return 24456808; }

// ----------------------------------------------------------------------------
// Address: 0x00B805B0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00B805B0() { return 24456864; }

// ----------------------------------------------------------------------------
// Address: 0x00B805C0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00B805C0() { return 24456904; }

// ----------------------------------------------------------------------------
// Address: 0x00B805D0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00B805D0() { return 24456936; }

// ----------------------------------------------------------------------------
// Address: 0x00B805E0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00B805E0() { return 24456972; }

// ----------------------------------------------------------------------------
// Address: 0x00B805F0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00B805F0() { return 24457016; }

// ----------------------------------------------------------------------------
// Address: 0x00B80610 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00B80610() { return 24457068; }

// ----------------------------------------------------------------------------
// Address: 0x00B80620 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00B80620() { return 24457112; }

// ----------------------------------------------------------------------------
// Address: 0x00B80630 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00B80630() { return 24457160; }

// ----------------------------------------------------------------------------
// Address: 0x00B80640 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00B80640() { return 24457212; }

// ----------------------------------------------------------------------------
// Address: 0x00B80650 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00B80650() { return 24457260; }

// ----------------------------------------------------------------------------
// Address: 0x00B80660 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00B80660() { return 24457304; }

// ----------------------------------------------------------------------------
// Address: 0x00B80670 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00B80670() { return 24457352; }

// ----------------------------------------------------------------------------
// Address: 0x00B80690 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00B80690(void* this_ptr, void* _edx) {
    BYTE* this_base = (BYTE*)this_ptr;
    DWORD target = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_base) + 4);
    DWORD value  = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_base) + 8);
    *reinterpret_cast<DWORD*>((BYTE*)target + 0xd44) = value;
    return 0xc;
}

// ----------------------------------------------------------------------------
// Address: 0x00B806B0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00B806B0() { return 24457408; }

// ----------------------------------------------------------------------------
// Address: 0x00B806C0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00B806C0() { return 24457464; }

// ----------------------------------------------------------------------------
// Address: 0x00B806D0 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00B806D0(void* this_ptr, void* _edx)
{
    void** vtbl = *reinterpret_cast<void***>(this_ptr);
    void** vtbl2 = *reinterpret_cast<void***>(0x1aae044);
    if (vtbl2[0x40/4] != this_ptr)
    {
        if (*reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0xf98) == 0)
        {
            return 0;
        }
    }
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00B80720 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00B80720(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 4);
    if (obj) {
        void*** vtbl = *reinterpret_cast<void****>(obj);
        reinterpret_cast<void(__thiscall*)(void*, int)>(vtbl[0xb0 / 4])(obj, 1);
    }
    return 8;
}

// ----------------------------------------------------------------------------
// Address: 0x00B80740 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00B80740() { return 24457540; }

// ----------------------------------------------------------------------------
// Address: 0x00B80750 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00B80750() { return 24457576; }

// ----------------------------------------------------------------------------
// Address: 0x00B80760 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00B80760() { return 24457664; }

// ----------------------------------------------------------------------------
// Address: 0x00B80770 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
DWORD __cdecl Sub_00B80770(BYTE* a1) {
    return a1 ? *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a1) + 0x4) : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00B809C0 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00B809C0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(int); };
void __cdecl Sub_00B809C0(int a) {
    if (a) {
        V_00B809C0* p = *(V_00B809C0**)0x019F29A4;
        if (!p) {
            Init_004050f0();
            p = *(V_00B809C0**)0x019F29A4;
        }
        p->v3(a);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B80AE0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl GMalloc_Init();
extern void*** g_GMalloc;

struct Target_00B80AE0 {
    void* vtbl;
    Target_00B80AE0* Sub_00B80AE0(char flags);
};

Target_00B80AE0* Target_00B80AE0::Sub_00B80AE0(char flags) {
    this->vtbl = &g_GMalloc;
    if (flags & 1) {
        if (!g_GMalloc) GMalloc_Init();
        typedef void (__thiscall *tFree_00B80AE0)(void*, void*);
        ((tFree_00B80AE0)(*g_GMalloc)[3])(g_GMalloc, this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00B80B20 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00B80B20 { int val; void Sub_00B80B20(); }; void T_00B80B20::Sub_00B80B20() { val = 24455296; }

// ----------------------------------------------------------------------------
// Address: 0x00B80D20 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Malloc {
    virtual void v0();
    virtual void v1();
    virtual void* Realloc(void* p, int sz, int align);
};
extern "C" void __cdecl GCreateMalloc();
struct S {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void __thiscall Target(int n);
};
void __thiscall S::Target(int n) {
    if (n > ArrayMax) {
        void* old = Data;
        ArrayMax = n;
        if (old || n) {
            Malloc* m = *(Malloc**)0x19f29a4;
            if (!m) {
                GCreateMalloc();
                m = *(Malloc**)0x19f29a4;
            }
            Data = m->Realloc(old, n * 0xf0, 8);
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B80E50 | Size: 132 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj_B80E {
    int f0, f4, f8, fC;
    unsigned int b10_0 : 1;
    unsigned int b10_1 : 1;
    int f14, f18, f1C, f20, f24;
    unsigned int b28_0 : 1;
    unsigned int b28_1 : 1;
    unsigned int b28_2 : 1;
    unsigned int b28_3 : 1;
    unsigned int b28_4 : 1;
    unsigned int b28_5 : 1;
    __declspec(noinline) int __thiscall Sub_00B80E50(const Obj_B80E& o);
};
__declspec(noinline) int __thiscall Obj_B80E::Sub_00B80E50(const Obj_B80E& o) {
    if (f4 == o.f4 && f8 == o.f8 && b10_0 == o.b10_0 && b10_1 == o.b10_1 &&
        f18 == o.f18 && f1C == o.f1C &&
        b28_1 == o.b28_1 && b28_2 == o.b28_2 && b28_3 == o.b28_3 &&
        b28_4 == o.b28_4 && b28_5 == o.b28_5) {
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00B80FB0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S_00B80FB0 {
    char p1[0x14];
    int m14;
    char p2[0x18];
    unsigned char m30;
};
int __cdecl Sub_00B80FB0(S_00B80FB0* a, S_00B80FB0* b) {
    if (a->m14 == b->m14 && a->m30 == b->m30) return 0;
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00B814C0 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" int __cdecl fn_661be0(int a, int* p);
extern "C" int __cdecl fn_661be0(int a, int* p);
struct S {
    char pad[0x74];
    int f74, f78, f7c, f80;
    int __thiscall base_fn(int a);
    int __thiscall Target(int a);
};
int __thiscall S::Target(int a) {
    int r = base_fn(a);
    fn_661be0(a, &f74);
    fn_661be0(a, &f78);
    fn_661be0(a, &f7c);
    fn_661be0(a, &f80);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x00B823A0 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __stdcall Sub_00B823A0(float* a1, void* unused) {
    __m128 zero = _mm_setzero_ps();
    _mm_store_ss(a1 + 0, zero);
    _mm_store_ss(a1 + 1, zero);
    _mm_store_ss(a1 + 2, zero);
    _mm_store_ss(a1 + 3, zero);
}

// ----------------------------------------------------------------------------
// Address: 0x00B823C0 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00B82250();

struct Arg_00B823C0 { char pad[0x9c]; float m9c; };
struct Sub_00B823C0 {
    int vtbl;
    char pad[0x4c];
    float m50;
    void __thiscall Sub_00B82250(Arg_00B823C0* a, int b, int c);
    Sub_00B823C0* __thiscall f(Arg_00B823C0* a, int b, int c);
};
Sub_00B823C0* __thiscall Sub_00B823C0::f(Arg_00B823C0* a, int b, int c) {
    Sub_00B82250(a, b, c);
    vtbl = 0x017535A0;
    m50 = a->m9c;
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00B82400 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00649820();

struct _H { DWORD Sub_00649820(DWORD, DWORD); };
DWORD __stdcall Sub_00B82400(void* a1, void* a2) {
    DWORD x = (*reinterpret_cast<DWORD(__thiscall***)(void*)>(a2))[0x20 / 4](a2);
    return *reinterpret_cast<DWORD*>(reinterpret_cast<_H*>(a1)->Sub_00649820(0x1ab72a4, x) + 0x6c);
}

// ----------------------------------------------------------------------------
// Address: 0x00B824B0 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _Q { float x, y, z, w; }; struct _H { int pad[20]; float m50; _Q __thiscall Sub_00b824b0(int u); }; _Q __thiscall _H::Sub_00b824b0(int u) { _Q q; q.x = m50; q.y = 0.0f; q.z = 0.0f; q.w = 0.0f; return q; }

// ----------------------------------------------------------------------------
// Address: 0x00B82720 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _Q { float x, y, z, w; }; struct _H { int pad[24]; float m60, m64, m68, m6c; _Q __thiscall Sub_00b82720(int u); }; _Q __thiscall _H::Sub_00b82720(int u) { _Q q; q.x = m64; q.y = m68; q.z = m6c; q.w = m60; return q; }

// ----------------------------------------------------------------------------
// Address: 0x00B82BA0 | Size: 70 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" int __cdecl fn_661be0(int a, int* p);
extern "C" int __cdecl fn_bcf240(int a, int* p);
struct S {
    char pad[0x74];
    int f74;
    int f78;
    int f7c;
    char pad2[0xa0 - 0x80];
    int fa0;
    int __thiscall base_fn(int a);
    int __thiscall Target(int a);
};
int __thiscall S::Target(int a) {
    int r = base_fn(a);
    fn_661be0(fn_bcf240(fn_661be0(a, &f74), &f7c), &fa0);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x00B836A0 | Size: 113 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00B836A0();

struct Mat4_B83 { int d[16]; };
struct S28_B83 { int d[7]; };
struct Src_B83 {
    unsigned char p0[0x60];
    S28_B83 f60;
    int f7C;
    int f80;
    float f84;
    int f88, f8C;
    Mat4_B83 f90;
    Mat4_B83 fD0;
};
struct Sub_00B836A0 {
    int f0;
    int f4, f8, fC;
    Mat4_B83 f10;
    Mat4_B83 f50;
    S28_B83 f90;
    float fAC;
    __declspec(noinline) Sub_00B836A0(const Src_B83& s);
};
__declspec(noinline) Sub_00B836A0::Sub_00B836A0(const Src_B83& s)
    : f0(s.f7C), f10(s.f90), f50(s.fD0), f90(s.f60), fAC(s.f84) {}

// ----------------------------------------------------------------------------
// Address: 0x00B84570 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062FEE0(...);
extern int __cdecl Sub_00B81070(...);
int __cdecl Sub_00B84570(void* a1, void* a2, void* a3)
{
    void* vtbl_res = (*reinterpret_cast<void*(__thiscall***)(void*)>(a2))[0xec / 4](a2);
    Sub_0062FEE0(vtbl_res);
    return Sub_00B81070(a1, a2, a3, 0) != 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00B84760 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062fee0(...);
extern int __cdecl Sub_005e5060(...);
int __cdecl Sub_00B84760(void* a1, void* a2, void* a3)
{
    void* vtbl_res = (*reinterpret_cast<void*(__thiscall***)(void*)>(a2))[0xec / 4](a2);
    Sub_0062fee0(vtbl_res);
    return Sub_005e5060(a1, a2, a3, 0) != 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00B84830 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062FEE0(...);
extern int __cdecl Sub_005E50D0(...);
int __cdecl Sub_00B84830(void* a1, void* a2, void* a3)
{
    void* vtbl_res = (*reinterpret_cast<void*(__thiscall***)(void*)>(a2))[0xec / 4](a2);
    Sub_0062FEE0(vtbl_res);
    return Sub_005E50D0(a1, a2, a3, 0) != 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00B84900 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062fee0();

struct _S { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual int v59(); }; void __cdecl Sub_0062fee0(int); int __cdecl Sub_00b84900(int a, _S* b) { Sub_0062fee0(b->v59()); return 0; }

// ----------------------------------------------------------------------------
// Address: 0x00B84D50 | Size: 61 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00661BE0();
extern int __cdecl Sub_00675760();

int __stdcall Sub_00675760(void* a1);
void __cdecl Sub_00661BE0(void* a1, void* p);
struct S {
    char pad[0x74];
    int f74, f78, f7c;
    int __thiscall Target(void* a1);
};
int __thiscall S::Target(void* a1) {
    int r = Sub_00675760(a1);
    Sub_00661BE0(a1, &f74);
    Sub_00661BE0(a1, &f78);
    Sub_00661BE0(a1, &f7c);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x00B85910 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_00bcf2d0(int, void*);
extern int __cdecl Sub_00675760();
extern int __cdecl Sub_00bcf2d0();

struct Sub_00B85910 {
    char pad[0x74];
    int m74;
    int __thiscall Sub_00675760(int a);
    int __thiscall f(int a);
};
int __thiscall Sub_00B85910::f(int a) {
    int r = Sub_00675760(a);
    Sub_00bcf2d0(a, &m74);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x00B85A70 | Size: 80 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* __stdcall Sub_00675760(void* a1);
extern void __cdecl Sub_00b83500(void* a1, void* a2);
extern void __cdecl Sub_00661be0(void* a1, void* a2);
extern void __cdecl Sub_00bcf240(void* a1, void* a2);

int __fastcall Sub_00B85A70(void* _this, void* edx_unused, void* a1)
{
    void* ebx_result = Sub_00675760(a1);

    Sub_00b83500(a1, reinterpret_cast<BYTE*>(_this) + 0x74);
    Sub_00661be0(a1, reinterpret_cast<BYTE*>(_this) + 0xa8);
    Sub_00bcf240(a1, reinterpret_cast<BYTE*>(_this) + 0xac);
    Sub_00661be0(a1, reinterpret_cast<BYTE*>(_this) + 0xd0);

    return reinterpret_cast<int>(ebx_result);
}

// ----------------------------------------------------------------------------
// Address: 0x00B86510 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005627b0(...);
extern int __cdecl Sub_00552b70(...);
extern int g_GlobalObj_01a94264;

int __cdecl Sub_00B86510(int param_1) {
    int local_10;
    
    if (param_1 != 0) {
        if (g_GlobalObj_01a94264 == 0) {
            g_GlobalObj_01a94264 = Sub_005627b0(L"Engine");
            Sub_00552b70();
            if (g_GlobalObj_01a94264 == 0) {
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
            if (local_8 == g_GlobalObj_01a94264) {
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
// Address: 0x00B86BD0 | Size: 110 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00B86BD0();

struct Base_B86 {
    int f4, f8, fC;
    unsigned int b0 : 1;
    unsigned int b1 : 1;
    unsigned int b2 : 1;
    unsigned int b3 : 1;
    float f14;
    Base_B86(const Base_B86& o)
        : f4(o.f4), f8(o.f8), fC(o.fC),
          b0(o.b0), b1(o.b1), b2(o.b2), b3(o.b3),
          f14(o.f14) {}
    virtual void v0() {}
};
struct Sub_00B86BD0 : Base_B86 {
    int f18;
    __declspec(noinline) Sub_00B86BD0(const Sub_00B86BD0& o);
};
__declspec(noinline) Sub_00B86BD0::Sub_00B86BD0(const Sub_00B86BD0& o) : Base_B86(o), f18(o.f18) {}

// ----------------------------------------------------------------------------
// Address: 0x00B86C40 | Size: 77 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Pair_00B86C40 { unsigned short a; unsigned short b; };
struct Obj_00B86C40 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110();

    virtual void vf(void* a1, int a2, int a3, int a4, void* a5, int a6);
};
extern Obj_00B86C40* g_Dword_1a942b0;
struct Target_00B86C40 {
    static void __cdecl Sub_00B86C40(void* p1, Pair_00B86C40* p, void* p3, int p4);
};
void __cdecl Target_00B86C40::Sub_00B86C40(void* p1, Pair_00B86C40* p, void* p3, int p4) {
    int offset = p4 << 4;
    int n = (int)p->b - offset;
    if (n >= 4) n = 4;
    if (n <= 0) return;
    g_Dword_1a942b0->vf(p1, 0, (int)p->a + offset, n, p3, -1);
}

// ----------------------------------------------------------------------------
// Address: 0x00B86C90 | Size: 77 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Pair_00B86C90 { unsigned short a; unsigned short b; };
struct Obj_00B86C90 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110();

    virtual void vf(void* a1, int a2, int a3, int a4, void* a5, int a6);
};
extern Obj_00B86C90* g_Dword_1a942b0;
struct Target_00B86C90 {
    static void __cdecl Sub_00B86C90(void* p1, Pair_00B86C90* p, void* p3, int p4);
};
void __cdecl Target_00B86C90::Sub_00B86C90(void* p1, Pair_00B86C90* p, void* p3, int p4) {
    int offset = p4 << 4;
    int n = (int)p->b - offset;
    if (n >= 0x10) n = 0x10;
    if (n <= 0) return;
    g_Dword_1a942b0->vf(p1, 0, (int)p->a + offset, n, p3, -1);
}

// ----------------------------------------------------------------------------
// Address: 0x00B86CE0 | Size: 77 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Pair_00B86CE0 { unsigned short a; unsigned short b; };
struct Obj_00B86CE0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110();
    virtual void vf(void* a1, int a2, int a3, int a4, void* a5, int a6);
};
extern Obj_00B86CE0* g_Dword_1a942b0;
struct Target_00B86CE0 {
    static void __cdecl Sub_00B86CE0(void* p1, Pair_00B86CE0* p, void* p3, int p4);
};
void __cdecl Target_00B86CE0::Sub_00B86CE0(void* p1, Pair_00B86CE0* p, void* p3, int p4) {
    int offset = p4 << 6;
    int n = (int)p->b - offset;
    if (n >= 0x40) n = 0x40;
    if (n <= 0) return;
    g_Dword_1a942b0->vf(p1, 0, (int)p->a + offset, n, p3, -1);
}

// ----------------------------------------------------------------------------
// Address: 0x00B8ACA0 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_00661ca0(int, void*, int);
extern int __cdecl Sub_00661CD0();
extern int __cdecl Sub_00661ca0();

struct S_00B8ACA0 {
    char p1[0x10]; unsigned int m10;
    char p2[0x24]; int m38;
    void __thiscall Sub_00661CD0();
};
struct Sub_00B8ACA0 {
    void __thiscall f(S_00B8ACA0* a, int b);
};
void __thiscall Sub_00B8ACA0::f(S_00B8ACA0* a, int b) {
    if (!(a->m10 & 1)) a->Sub_00661CD0();
    Sub_00661ca0(a->m38, this, b);
}

// ----------------------------------------------------------------------------
// Address: 0x00B8B0E0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00661BE0();
extern int __cdecl Sub_00675760();
extern int __cdecl Sub_00B83500();

int __stdcall Sub_00675760(void* a1);
void __cdecl Sub_00B83500(void* a1, void* p);
void __cdecl Sub_00661BE0(void* a1, void* p);
struct S {
    char pad0[0x74];
    char f74[0x34];
    char fa8[4];
    int __thiscall Target(void* a1);
};
int __thiscall S::Target(void* a1) {
    int r = Sub_00675760(a1);
    Sub_00B83500(a1, f74);
    Sub_00661BE0(a1, fa8);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x00B8B410 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00666CB0(...);
struct _H567490 { void Sub_00666CB0(); };
void* __fastcall Sub_00B8B410(void* self, void* _edx, int flags) {
    reinterpret_cast<_H567490*>(self)->Sub_00666CB0();
    if ((flags & 1) && self) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00B8B450 | Size: 64 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_0161713c;
extern DWORD g_Dword_01617148;
extern DWORD g_Dword_01617138;
extern DWORD g_Dword_019c3110;
extern DWORD g_Dword_019c30fc;
extern DWORD g_Dword_019c3104;
void __cdecl Sub_00B8B450(DWORD* a1) {
    if (!reinterpret_cast<int(__stdcall*)(void*)>(g_Dword_0161713c)(&g_Dword_019c3110)) {
        reinterpret_cast<void(__stdcall*)(void*)>(g_Dword_01617148)(&g_Dword_019c3110);
    }
    DWORD ecx = g_Dword_019c30fc;
    g_Dword_019c3104--;
    *a1 = ecx;
    g_Dword_019c30fc = reinterpret_cast<DWORD>(a1);
    reinterpret_cast<void(__stdcall*)(void*)>(g_Dword_01617138)(&g_Dword_019c3110);
}

// ----------------------------------------------------------------------------
// Address: 0x00B8B610 | Size: 133 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct ElemB8B610 { int a, b; };
struct SB8B610 {
    int m00;
    ElemB8B610* Data;
    int Num;
    int Max;
    int m10;
    int __thiscall fn_00B8B610(int key);
};
int __thiscall SB8B610::fn_00B8B610(int key) {
    if (m10 != -1 && key == m10) {
        return Num + 1 > m00;
    }
    for (int i = 0; i < Num; ++i) {
        if (i < 0) goto fail;
        {
            int n = *(volatile int*)&Num;
            if (i >= n && (i != 0 || n != 0)) {
            fail:
                appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8);
            }
        }
        if (Data[i].a == key) return i >= m00;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00B8BEB0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_00B8BEB0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00B8BEB0 { void* vtbl; void* Sub_00B8BEB0(unsigned char flags); };
void* Target_00B8BEB0::Sub_00B8BEB0(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x1752880);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00B8BEB0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00B8BEF0 | Size: 64 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_0161713c;
extern DWORD g_Dword_01617148;
extern DWORD g_Dword_01617138;
extern DWORD g_Dword_019c3110;
extern DWORD g_Dword_019c30fc;
extern DWORD g_Dword_019c3104;
void __cdecl Sub_00B8BEF0(DWORD* a1) {
    if (!reinterpret_cast<int(__stdcall*)(void*)>(g_Dword_0161713c)(&g_Dword_019c3110)) {
        reinterpret_cast<void(__stdcall*)(void*)>(g_Dword_01617148)(&g_Dword_019c3110);
    }
    DWORD ecx = g_Dword_019c30fc;
    g_Dword_019c3104--;
    *a1 = ecx;
    g_Dword_019c30fc = reinterpret_cast<DWORD>(a1);
    reinterpret_cast<void(__stdcall*)(void*)>(g_Dword_01617138)(&g_Dword_019c3110);
}

// ----------------------------------------------------------------------------
// Address: 0x00B8BF30 | Size: 64 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_0161713c;
extern DWORD g_Dword_01617148;
extern DWORD g_Dword_01617138;
extern DWORD g_Dword_019c3110;
extern DWORD g_Dword_019c30fc;
extern DWORD g_Dword_019c3104;
void __cdecl Sub_00B8BF30(DWORD* a1) {
    if (!reinterpret_cast<int(__stdcall*)(void*)>(g_Dword_0161713c)(&g_Dword_019c3110)) {
        reinterpret_cast<void(__stdcall*)(void*)>(g_Dword_01617148)(&g_Dword_019c3110);
    }
    DWORD ecx = g_Dword_019c30fc;
    g_Dword_019c3104--;
    *a1 = ecx;
    g_Dword_019c30fc = reinterpret_cast<DWORD>(a1);
    reinterpret_cast<void(__stdcall*)(void*)>(g_Dword_01617138)(&g_Dword_019c3110);
}

// ----------------------------------------------------------------------------
// Address: 0x00B8C0E0 | Size: 64 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_0161713c;
extern DWORD g_Dword_01617148;
extern DWORD g_Dword_01617138;
extern DWORD g_Dword_019c3110;
extern DWORD g_Dword_019c30fc;
extern DWORD g_Dword_019c3104;
void __cdecl Sub_00B8C0E0(DWORD* a1) {
    if (!reinterpret_cast<int(__stdcall*)(void*)>(g_Dword_0161713c)(&g_Dword_019c3110)) {
        reinterpret_cast<void(__stdcall*)(void*)>(g_Dword_01617148)(&g_Dword_019c3110);
    }
    DWORD ecx = g_Dword_019c30fc;
    g_Dword_019c3104--;
    *a1 = ecx;
    g_Dword_019c30fc = reinterpret_cast<DWORD>(a1);
    reinterpret_cast<void(__stdcall*)(void*)>(g_Dword_01617138)(&g_Dword_019c3110);
}

// ----------------------------------------------------------------------------
// Address: 0x00B8C330 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b81070(int, int, int, int);
int __cdecl Sub_00B8C330(int a1, int a2, int a3) {
    return Sub_00b81070(a1, a2, a3, 1) != 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00B8C3B0 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005E5060(...);
int __cdecl Sub_00B8C3B0(int a1, int a2, int a3) {
    return Sub_005E5060(a1, a2, a3, 1) != 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00B8C3E0 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005E50D0(...);
int __cdecl Sub_00B8C3E0(int a1, int a2, int a3) {
    return Sub_005E50D0(a1, a2, a3, 1) != 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00B8C410 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19();
    virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23();
    virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27();
    virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31();
    virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35();
    virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39();
    virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43();
    virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47();
    virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51();
    virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55();
    virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59();
    virtual int __thiscall vff0();
};
struct A3 { char pad[0x18]; unsigned char f18; };
int __cdecl Target(int a1, V* a2, A3* a3) {
    if ((a1 == 2 || a1 == 1) && (a3->f18 & 4) && a2->vff0() != 2)
        return 1;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00B8C450 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00B8C450 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual int v60(); };
struct S_00B8C450 { char pad[0x18]; unsigned int m18; };
int __cdecl Sub_00B8C450(int a, V_00B8C450* b, S_00B8C450* c) {
    if ((c->m18 & 4) && b->v60() != 2) return 1;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00B8C480 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062FEE0(...);
extern int __cdecl Sub_00B84480(...);
int __cdecl Sub_00B8C480(void* a1, void* a2, void* a3)
{
    void* vtbl_res = (*reinterpret_cast<void*(__thiscall***)(void*)>(a2))[0xec / 4](a2);
    Sub_0062FEE0(vtbl_res);
    return Sub_00B84480(a1, a2, a3, 0) != 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00B94E50 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S32 { __int64 a, b, c, d; };
struct Sub {
    char pad[0x1c];
    int f1c;
    int f20;
};
extern "C" S32* __cdecl fn_a32d70(int sz, int* p);
struct S {
    int f0;
    Sub* f4;
    int __thiscall Target(S32* p);
};
int __thiscall S::Target(S32* p) {
    int r = f4->f20;
    S32* q = fn_a32d70(0x20, &f4->f1c);
    if (q) *q = *p;
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x00B94EA0 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00661CD0();
extern int __cdecl Sub_00B8F950();

struct A6 {
    char pad0[0x10];
    unsigned int f10;
    char pad1[0x34 - 0x14];
    int f34;
    void __thiscall Sub_00661CD0();
};
struct S {
    void __thiscall Sub_00B8F950(int a1, int a2, int a3, int a4, int a5, int f34);
    void __thiscall Target(int a1, int a2, int a3, int a4, int a5, A6* a6);
};
void __thiscall S::Target(int a1, int a2, int a3, int a4, int a5, A6* a6) {
    if (!(a6->f10 & 1))
        a6->Sub_00661CD0();
    Sub_00B8F950(a1, a2, a3, a4, a5, a6->f34);
}

// ----------------------------------------------------------------------------
// Address: 0x00B96930 | Size: 122 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct ElemB96930 {
    virtual void v0();
    virtual int v4(int);
};
struct SB96930 {
    unsigned char pad[0x80];
    ElemB96930** Data;
    int Num;
    int __thiscall fn_00B96930(int arg);
};
int __thiscall SB96930::fn_00B96930(int arg) {
    for (int i = 0; i < Num; ++i) {
        if (i < 0) goto fail;
        {
            int n = *(volatile int*)&Num;
            if (i >= n && (i != 0 || n != 0)) {
            fail:
                appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8);
            }
        }
        if (Data[i]->v4(arg)) return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00B96D10 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00B84480(...);
int __cdecl Sub_00B96D10(int a1, int a2, int a3) {
    return Sub_00B84480(a1, a2, a3, 1) != 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00B96D40 | Size: 66 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" int __cdecl fn_5e5060(int a, int b, int c, int d);
extern "C" int __cdecl fn_b810d0(int a, int b, int c, int d);
int __cdecl Target(int a, int b, int c) {
    return fn_5e5060(a, b, c, 1) && fn_b810d0(a, b, c, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00B97640 | Size: 484 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00B92780(...);

extern void __cdecl appFailAssert_578160(const char* a, const char* b, int line, const char* d);

struct Elem12_578160 {
    INT a, b, c;
};

struct Batch_578160 {
    INT pad00;
    INT* IndicesData;   // +0x04
    INT IndicesNum;     // +0x08
    INT pad0C;
    Elem12_578160* ElemsData; // +0x10
    INT NumElems;       // +0x14
    Elem12_578160& GetElem(INT i) {
        if (!(i >= 0 && (i < NumElems || (i == 0 && NumElems == 0)))) {
            appFailAssert_578160("i>=0", "Array.h", 0x263, "");
        }
        return ElemsData[i];
    }
    INT* GetIndicesData(INT& OutZero) {
        INT n = IndicesNum;
        OutZero = 0;
        if (!(n > 0 || n == 0)) {
            appFailAssert_578160("Indices", "Array.h", 0x263, "");
        }
        return IndicesData;
    }
};

struct FlagsArr_578160 {
    BYTE* Data;
    INT ArrayNum;
    BYTE operator()(INT i) {
        if (!(i >= 0 && (i < ArrayNum || (i == 0 && ArrayNum == 0)))) {
            appFailAssert_578160("i>=0", "Array.h", 0x263, "");
        }
        return Data[i];
    }
};

struct Target_578160 {
    Batch_578160** Data;
    INT ArrayNum;
    Batch_578160* operator()(INT i) {
        if (!(i >= 0 && (i < ArrayNum || (i == 0 && ArrayNum == 0)))) {
            appFailAssert_578160("i>=0", "Array.h", 0x263, "");
        }
        return Data[i];
    }
    void Sub_00B92780(void* Arg1, Elem12_578160* Elem, Batch_578160* Batch, INT* FirstIdx);
    UBOOL Sub_00B97640(void* Arg1, FlagsArr_578160& Flags);
};

UBOOL Target_578160::Sub_00B97640(void* Arg1, FlagsArr_578160& Flags) {
    UBOOL bAnyDrawn = FALSE;
    for (INT BatchIdx = 0; BatchIdx < ArrayNum; ++BatchIdx) {
        if (BatchIdx + 2 < ArrayNum) {
            if (BatchIdx + 2 < 0) {
                appFailAssert_578160("i>=0", "Array.h", 0x263, "");
            }
            const char* p2 = (const char*)Data[BatchIdx + 2];
            _mm_prefetch(p2, _MM_HINT_T0);
            _mm_prefetch(p2 + 0x80, _MM_HINT_T0);
            Batch_578160* p1 = (*this)(BatchIdx + 1);
            _mm_prefetch((const char*)p1->ElemsData, _MM_HINT_T0);
            _mm_prefetch((const char*)p1->IndicesData, _MM_HINT_T0);
        }
        Batch_578160* CurBatch = (*this)(BatchIdx);
        INT NumElems = CurBatch->NumElems;
        INT FirstIdx;
        INT* IndexPtr = CurBatch->GetIndicesData(FirstIdx);
        for (INT i = 0; i < NumElems; ++i, ++IndexPtr) {
            if (Flags(*IndexPtr) != 0) {
                Sub_00B92780(Arg1, &CurBatch->GetElem(i), CurBatch, &FirstIdx);
                bAnyDrawn = TRUE;
            }
        }
    }
    return bAnyDrawn;
}

