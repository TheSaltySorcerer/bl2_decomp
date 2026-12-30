// Auto-exported verified 100% MSVC 2010 matches for Slice_32 (136 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x009EF920 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _Sub { int pad[20]; int m50; }; struct _S { int pad[15]; _Sub* m3c; }; int __stdcall Sub_009ef920(_S* s) { _Sub* sub = s->m3c; if (sub) return sub->m50; return 0; }

// ----------------------------------------------------------------------------
// Address: 0x009EF940 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_009EF940(void* this_ptr, void* _edx, void* a1, void* a2) {
    unsigned char* self = reinterpret_cast<unsigned char*>(this_ptr);
    if (self[0x48] & 1) {
        char* p1 = reinterpret_cast<char*>(a1);
        char* p2 = reinterpret_cast<char*>(a2);
        __m128 v = _mm_load_ss(reinterpret_cast<const float*>(reinterpret_cast<BYTE*>(p2) + 0x54));
        v = _mm_add_ss(v, *reinterpret_cast<const __m128*>(reinterpret_cast<BYTE*>(p1) + 0x7c));
        __m128 lim = _mm_load_ss(reinterpret_cast<const float*>(0x01654394));
        if (_mm_comilt_ss(lim, v)) v = lim;
        _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<BYTE*>(p1) + 0x7c), v);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009EFC30 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dd920(...);
extern int __cdecl Sub_009e2d50(...);
extern int g_GlobalObj_01aad8d8;

int __cdecl Sub_009EFC30(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aad8d8 == 0) {
            g_GlobalObj_01aad8d8 = Sub_009dd920(L"Engine");
            Sub_009e2d50();
            if (g_GlobalObj_01aad8d8 == 0) {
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
            if (local_8 == g_GlobalObj_01aad8d8) {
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
// Address: 0x009EFC90 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0073b880(...);
extern int __cdecl Sub_00732ea0(...);
extern int g_GlobalObj_01aa5b20;

int __cdecl Sub_009EFC90(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aa5b20 == 0) {
            g_GlobalObj_01aa5b20 = Sub_0073b880(L"Engine");
            Sub_00732ea0();
            if (g_GlobalObj_01aa5b20 == 0) {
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
            if (local_8 == g_GlobalObj_01aa5b20) {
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
// Address: 0x009EFD90 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_009EFD90(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1732b48;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009EFDB0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_009EFDB0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1732ca8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009EFDD0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_009EFDD0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1732e08;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009EFDF0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_009EFDF0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1732f68;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009EFE10 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_009EFE10(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17330c8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009EFE30 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_009EFE30(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1733228;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009EFE50 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_009EFE50(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1733388;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009F4E50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb3c;
extern void* g_Dword_1aadb40;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9ef010(...);
extern int __cdecl Sub_9eda80(...);
extern int __cdecl Sub_453830(...);
void Sub_009F4E50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb3c) {
        g_Dword_1aadb3c = reinterpret_cast<void*>(Sub_9ef010(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9eda80();
    }
    Sub_453830(g_Dword_1aadb3c, g_Dword_1aadb40, core);
}

// ----------------------------------------------------------------------------
// Address: 0x009F4EB0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_009ef010(...);
extern int __cdecl Sub_009eda80(...);
int __fastcall Sub_009F4EB0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aadb3c) == 0) {
        int res = Sub_009ef010(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aadb3c) = res;
        Sub_009eda80();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aadb3c);
}

// ----------------------------------------------------------------------------
// Address: 0x009F5030 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb38;
extern void* g_Dword_1aadb54;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9eef50(...);
extern int __cdecl Sub_9eda20(...);
extern int __cdecl Sub_453830(...);
void Sub_009F5030() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb38) {
        g_Dword_1aadb38 = reinterpret_cast<void*>(Sub_9eef50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9eda20();
    }
    Sub_453830(g_Dword_1aadb38, g_Dword_1aadb54, core);
}

// ----------------------------------------------------------------------------
// Address: 0x009F5150 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb38;
extern void* g_Dword_1aadb5c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9eef50(...);
extern int __cdecl Sub_9eda20(...);
extern int __cdecl Sub_453830(...);
void Sub_009F5150() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb38) {
        g_Dword_1aadb38 = reinterpret_cast<void*>(Sub_9eef50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9eda20();
    }
    Sub_453830(g_Dword_1aadb38, g_Dword_1aadb5c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x009F5270 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb38;
extern void* g_Dword_1aadb60;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9eef50(...);
extern int __cdecl Sub_9eda20(...);
extern int __cdecl Sub_453830(...);
void Sub_009F5270() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb38) {
        g_Dword_1aadb38 = reinterpret_cast<void*>(Sub_9eef50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9eda20();
    }
    Sub_453830(g_Dword_1aadb38, g_Dword_1aadb60, core);
}

// ----------------------------------------------------------------------------
// Address: 0x009F52D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb38;
extern void* g_Dword_1aadb64;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9eef50(...);
extern int __cdecl Sub_9eda20(...);
extern int __cdecl Sub_453830(...);
void Sub_009F52D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb38) {
        g_Dword_1aadb38 = reinterpret_cast<void*>(Sub_9eef50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9eda20();
    }
    Sub_453830(g_Dword_1aadb38, g_Dword_1aadb64, core);
}

// ----------------------------------------------------------------------------
// Address: 0x009F54D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb38;
extern void* g_Dword_1aadb68;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9eef50(...);
extern int __cdecl Sub_9eda20(...);
extern int __cdecl Sub_453830(...);
void Sub_009F54D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb38) {
        g_Dword_1aadb38 = reinterpret_cast<void*>(Sub_9eef50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9eda20();
    }
    Sub_453830(g_Dword_1aadb38, g_Dword_1aadb68, core);
}

// ----------------------------------------------------------------------------
// Address: 0x009F5530 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb38;
extern void* g_Dword_1aadb6c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9eef50(...);
extern int __cdecl Sub_9eda20(...);
extern int __cdecl Sub_453830(...);
void Sub_009F5530() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb38) {
        g_Dword_1aadb38 = reinterpret_cast<void*>(Sub_9eef50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9eda20();
    }
    Sub_453830(g_Dword_1aadb38, g_Dword_1aadb6c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x009F5610 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb38;
extern void* g_Dword_1aadb70;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_009eef50(...);
extern int __cdecl Sub_009eda20(...);
extern int __cdecl Sub_00453830(...);
void Sub_009F5610() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb38) {
        g_Dword_1aadb38 = reinterpret_cast<void*>(Sub_009eef50(L"Engine"));
        Sub_009eda20();
    }
    Sub_00453830(g_Dword_1aadb38, g_Dword_1aadb70, core);
}

// ----------------------------------------------------------------------------
// Address: 0x009F5730 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb38;
extern void* g_Dword_1aadb74;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9eef50(...);
extern int __cdecl Sub_9eda20(...);
extern int __cdecl Sub_453830(...);
void Sub_009F5730() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb38) {
        g_Dword_1aadb38 = reinterpret_cast<void*>(Sub_9eef50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9eda20();
    }
    Sub_453830(g_Dword_1aadb38, g_Dword_1aadb74, core);
}

// ----------------------------------------------------------------------------
// Address: 0x009F5790 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb38;
extern void* g_Dword_1aadb78;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9eef50(...);
extern int __cdecl Sub_9eda20(...);
extern int __cdecl Sub_453830(...);
void Sub_009F5790() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb38) {
        g_Dword_1aadb38 = reinterpret_cast<void*>(Sub_9eef50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9eda20();
    }
    Sub_453830(g_Dword_1aadb38, g_Dword_1aadb78, core);
}

// ----------------------------------------------------------------------------
// Address: 0x009F57F0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_009eef50(...);
extern int __cdecl Sub_009eda20(...);
int __fastcall Sub_009F57F0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aadb38) == 0) {
        int res = Sub_009eef50(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aadb38) = res;
        Sub_009eda20();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aadb38);
}

// ----------------------------------------------------------------------------
// Address: 0x009F60A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb38;
extern void* g_Dword_1aadb88;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9eef50(...);
extern int __cdecl Sub_9eda20(...);
extern int __cdecl Sub_453830(...);
void Sub_009F60A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb38) {
        g_Dword_1aadb38 = reinterpret_cast<void*>(Sub_9eef50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9eda20();
    }
    Sub_453830(g_Dword_1aadb38, g_Dword_1aadb88, core);
}

// ----------------------------------------------------------------------------
// Address: 0x009F61C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb38;
extern void* g_Dword_1aadb8c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9eef50(...);
extern int __cdecl Sub_9eda20(...);
extern int __cdecl Sub_453830(...);
void Sub_009F61C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb38) {
        g_Dword_1aadb38 = reinterpret_cast<void*>(Sub_9eef50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9eda20();
    }
    Sub_453830(g_Dword_1aadb38, g_Dword_1aadb8c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00A01D10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb64;
extern void* g_Dword_1aadb84;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9ef470(...);
extern int __cdecl Sub_9f52d0(...);
extern int __cdecl Sub_453830(...);
void Sub_00A01D10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb64) {
        g_Dword_1aadb64 = reinterpret_cast<void*>(Sub_9ef470(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9f52d0();
    }
    Sub_453830(g_Dword_1aadb64, g_Dword_1aadb84, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00A01D70 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_009ef470(...);
extern int __cdecl Sub_009f52d0(...);
int __fastcall Sub_00A01D70(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aadb64) == 0) {
        int res = Sub_009ef470(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aadb64) = res;
        Sub_009f52d0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aadb64);
}

// ----------------------------------------------------------------------------
// Address: 0x00A02A90 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_00A02A90(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1733944));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00A0D9B0 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_00a0d810(int, int, int, float, float);
extern int __cdecl Sub_00a0d810();

struct B_00A0D9B0 { char pad[0x50]; int m50; };
struct A_00A0D9B0 { char pad[0x3c]; B_00A0D9B0* m3c; };
struct Sub_00A0D9B0 {
    char pad[0x3c];
    int m3c, m40;
    void __thiscall f(A_00A0D9B0* a);
};
void __thiscall Sub_00A0D9B0::f(A_00A0D9B0* a) {
    Sub_00a0d810(a->m3c->m50, m3c, m40, 0.0f, 0.0f);
}

// ----------------------------------------------------------------------------
// Address: 0x00A0D9F0 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00A0D810();

struct C { char pad[0x50]; int f50; };
struct A { char pad[0x3c]; C* f3c; };
void __cdecl Sub_00A0D810(int f50, int f44, int f48, float a2, float a3);
struct S {
    char pad[0x44];
    int f44, f48;
    void __thiscall Target(A* a1, float a2, int a3, float a4);
};
void __thiscall S::Target(A* a1, float a2, int a3, float a4) {
    Sub_00A0D810(a1->f3c->f50, f44, f48, a2, a4);
}

// ----------------------------------------------------------------------------
// Address: 0x00A0F0B0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00A0F020(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_00A0F0B0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00A0F020(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x54);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00A0F170 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00A0F0E0(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_00A0F170(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00A0F0E0(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x60);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00A0F1A0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_00A0F1A0(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1733E24));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00A0F260 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00A0F1D0(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_00A0F260(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00A0F1D0(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x48);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00A0F290 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_00A0F290(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1733F9C));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00A0F380 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

extern "C" {
    void __fastcall Sub_00a0f2c0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00A0F380(void* this_ptr, void* _edx, uint8_t a1)
{
    Sub_00a0f2c0(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 144);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00A0F480 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00A0F480(void* self, void* _edx, int a1, int a2, int a3) {
    (*reinterpret_cast<void(__thiscall***)(void*, int, int)>(self))[0x16c / 4](self, a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00A0F740 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00A0F6E0(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00A0F740(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00A0F6E0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x104);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00A0F7D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00a0f770(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00A0F7D0(void* this_ptr, void* _edx, unsigned int a1)
{
    void* esi = this_ptr;
    Sub_00a0f770(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x128);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00A0F860 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00a0f800(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00A0F860(void* this_ptr, void* _edx, unsigned int a1)
{
    void* esi = this_ptr;
    Sub_00a0f800(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x138);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00A0F980 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

extern "C" {
    void __fastcall Sub_00a0f920(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00A0F980(void* this_ptr, void* _edx, uint32_t a1)
{
    void* esi = this_ptr;
    Sub_00a0f920(esi, _edx);
    if ((static_cast<uint8_t>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xe0);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00A0FA10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

extern "C" {
    void __fastcall Sub_00a0f9b0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00A0FA10(void* this_ptr, void* _edx, uint32_t a1)
{
    void* esi = this_ptr;
    Sub_00a0f9b0(esi, _edx);
    if ((static_cast<uint8_t>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xe4);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00A0FAA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

extern "C" {
    void __fastcall Sub_00a0fa40(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00A0FAA0(void* this_ptr, void* _edx, uint32_t a1)
{
    void* esi = this_ptr;
    Sub_00a0fa40(esi, _edx);
    if ((static_cast<uint8_t>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xb0);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00A10850 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00A10850(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1733a18;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00A10870 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00A10870(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1733b70;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00A10890 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00A10890(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1733cc8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00A108B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00A108B0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1733e38;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00A108D0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00A108D0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1733fb0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00A108F0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00A108F0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1734140;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00A10910 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00A10910(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17342d0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00A10930 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00A10930(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1734460;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00A10950 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00A10950(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17345f0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00A10970 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00A10970(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1734780;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00A10990 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00A10990(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1734910;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00A109B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00A109B0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1734aa8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00A109D0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00A109D0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1734c38;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00A109F0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00A109F0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1734dc8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00A10A10 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00A10A10(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1734f58;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00A10A30 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00A10A30(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17350e8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00A119D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb00;
extern void* g_Dword_1aadb04;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_a10a50(...);
extern int __cdecl Sub_9ee4a0(...);
extern int __cdecl Sub_453830(...);
void Sub_00A119D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb00) {
        g_Dword_1aadb00 = reinterpret_cast<void*>(Sub_a10a50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9ee4a0();
    }
    Sub_453830(g_Dword_1aadb00, g_Dword_1aadb04, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00A11A30 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb00;
extern void* g_Dword_1aadb08;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_a10a50(...);
extern int __cdecl Sub_9ee4a0(...);
extern int __cdecl Sub_453830(...);
void Sub_00A11A30() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb00) {
        g_Dword_1aadb00 = reinterpret_cast<void*>(Sub_a10a50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9ee4a0();
    }
    Sub_453830(g_Dword_1aadb00, g_Dword_1aadb08, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00A11A90 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb00;
extern void* g_Dword_1aadb0c;
extern void* g_Dword_1aadb38;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00a10a50(...);
extern int __cdecl Sub_009ee4a0(...);
extern int __cdecl Sub_00453830(...);
void Sub_00A11A90() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb00) {
        g_Dword_1aadb00 = reinterpret_cast<void*>(Sub_00a10a50(L"Engine"));
        Sub_009ee4a0();
    }
    Sub_00453830(g_Dword_1aadb00, g_Dword_1aadb0c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00A11AF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb00;
extern void* g_Dword_1aadb10;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_a10a50(...);
extern int __cdecl Sub_9ee4a0(...);
extern int __cdecl Sub_453830(...);
void Sub_00A11AF0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb00) {
        g_Dword_1aadb00 = reinterpret_cast<void*>(Sub_a10a50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9ee4a0();
    }
    Sub_453830(g_Dword_1aadb00, g_Dword_1aadb10, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00A11B50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb00;
extern void* g_Dword_1aadb20;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_a10a50(...);
extern int __cdecl Sub_9ee4a0(...);
extern int __cdecl Sub_453830(...);
void Sub_00A11B50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb00) {
        g_Dword_1aadb00 = reinterpret_cast<void*>(Sub_a10a50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9ee4a0();
    }
    Sub_453830(g_Dword_1aadb00, g_Dword_1aadb20, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00A11BB0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00a10a50(...);
extern int __cdecl Sub_009ee4a0(...);
int __fastcall Sub_00A11BB0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aadb00) == 0) {
        int res = Sub_00a10a50(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aadb00) = res;
        Sub_009ee4a0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aadb00);
}

// ----------------------------------------------------------------------------
// Address: 0x00A11BF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb00;
extern void* g_Dword_1aadb24;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_a10a50(...);
extern int __cdecl Sub_9ee4a0(...);
extern int __cdecl Sub_453830(...);
void Sub_00A11BF0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb00) {
        g_Dword_1aadb00 = reinterpret_cast<void*>(Sub_a10a50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9ee4a0();
    }
    Sub_453830(g_Dword_1aadb00, g_Dword_1aadb24, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00A11C50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb00;
extern void* g_Dword_1aadb28;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_a10a50(...);
extern int __cdecl Sub_9ee4a0(...);
extern int __cdecl Sub_453830(...);
void Sub_00A11C50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb00) {
        g_Dword_1aadb00 = reinterpret_cast<void*>(Sub_a10a50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9ee4a0();
    }
    Sub_453830(g_Dword_1aadb00, g_Dword_1aadb28, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00A11CB0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb00;
extern void* g_Dword_1aadb2c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_a10a50(...);
extern int __cdecl Sub_9ee4a0(...);
extern int __cdecl Sub_453830(...);
void Sub_00A11CB0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb00) {
        g_Dword_1aadb00 = reinterpret_cast<void*>(Sub_a10a50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9ee4a0();
    }
    Sub_453830(g_Dword_1aadb00, g_Dword_1aadb2c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00A11D10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb40;
extern void* g_Dword_1aadb44;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_a11350(...);
extern int __cdecl Sub_9f4e50(...);
extern int __cdecl Sub_453830(...);
void Sub_00A11D10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb40) {
        g_Dword_1aadb40 = reinterpret_cast<void*>(Sub_a11350(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9f4e50();
    }
    Sub_453830(g_Dword_1aadb40, g_Dword_1aadb44, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00A11D70 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00a11350(...);
extern int __cdecl Sub_009f4e50(...);
extern int __cdecl Sub_006b7630(...);
extern int __cdecl Sub_006a8360(...);
int __fastcall Sub_00A11D70(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aadb40) == 0) {
        int res = Sub_00a11350(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aadb40) = res;
        Sub_009f4e50();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aadb40);
}

// ----------------------------------------------------------------------------
// Address: 0x00A11FD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb10;
extern void* g_Dword_1aadb14;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00a10d50(...);
extern int __cdecl Sub_00a11af0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00A11FD0()
{
    if (!g_Dword_1a82ba0)
    {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb10)
    {
        g_Dword_1aadb10 = reinterpret_cast<void*>(Sub_00a10d50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_00a11af0();
    }
    Sub_00453830(g_Dword_1aadb10, g_Dword_1aadb14, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00A12030 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb04;
extern void* g_Dword_1aadb18;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00a10b10(...);
extern int __cdecl Sub_00a119d0(...);
extern int __cdecl Sub_00453830(...);
void Sub_00A12030() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb04) {
        g_Dword_1aadb04 = reinterpret_cast<void*>(Sub_00a10b10(L"Engine"));
        Sub_00a119d0();
    }
    Sub_00453830(g_Dword_1aadb04, g_Dword_1aadb18, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00A12090 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb04;
extern void* g_Dword_1aadb1c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_a10b10(...);
extern int __cdecl Sub_a119d0(...);
extern int __cdecl Sub_453830(...);
void Sub_00A12090() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb04) {
        g_Dword_1aadb04 = reinterpret_cast<void*>(Sub_a10b10(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_a119d0();
    }
    Sub_453830(g_Dword_1aadb04, g_Dword_1aadb1c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00A125D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

extern "C" {
    void __fastcall Sub_00a123f0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00A125D0(void* this_ptr, void* _edx, uint32_t a1)
{
    void* esi = this_ptr;
    Sub_00a123f0(esi, _edx);
    if ((static_cast<uint8_t>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x104);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00A12890 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00A12890(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1735550;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00A14E40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

extern "C" {
    void __fastcall Sub_00a14c20(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00A14E40(void* this_ptr, void* _edx, uint32_t a1)
{
    void* esi = this_ptr;
    Sub_00a14c20(esi, _edx);
    if ((static_cast<uint8_t>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x11c);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00A150F0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00A14AC0(void* this_ptr);
}

void __cdecl Sub_00A150F0(void* a1) {
    if (a1 != 0) {
        Sub_00A14AC0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00A15140 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00A14B70(void* this_ptr);
}

void __cdecl Sub_00A15140(void* a1) {
    if (a1 != 0) {
        Sub_00A14B70(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00A158E0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00A158E0(...);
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
UObject_00942060* __cdecl Sub_00A158E0(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00A15940 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a156a0(...);
int __fastcall Sub_00a15940(void* this_ptr, void* _edx) {
    DWORD field = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x28);
    return Sub_00a156a0(field);
}

// ----------------------------------------------------------------------------
// Address: 0x00A19900 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H5d73f0 { void __thiscall Sub_00A19900(void*); };

int __fastcall Sub_00A19900(void* this_ptr, void* _edx) {
    DWORD field8 = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x8);
    void* newThis = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x4);
    void* vtable = *reinterpret_cast<void**>(newThis);
    void* funcPtr = *reinterpret_cast<void**>((BYTE*)vtable + 0x98);
    reinterpret_cast<void(__thiscall*)(void*, DWORD)>(funcPtr)(newThis, field8);
    return 0xC;
}

// ----------------------------------------------------------------------------
// Address: 0x00A19920 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00A19920() { return 24339088; }

// ----------------------------------------------------------------------------
// Address: 0x00A19930 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00A19930(void* this_ptr, void* _edx) {
    int* eax = reinterpret_cast<int*>(reinterpret_cast<int*>(this_ptr) + 0x88);
    return *eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00A19940 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00A19940(void* this_ptr, void* _edx) {
    DWORD field8 = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x8);
    void* newThis = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x4);
    void* vtable = *reinterpret_cast<void**>(newThis);
    void* funcPtr = *reinterpret_cast<void**>((BYTE*)vtable + 0x94);
    reinterpret_cast<void(__thiscall*)(void*, DWORD)>(funcPtr)(newThis, field8);
    return 0xC;
}

// ----------------------------------------------------------------------------
// Address: 0x00A19960 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00A19960() { return 24339152; }

// ----------------------------------------------------------------------------
// Address: 0x00A1A530 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006a84e0(...);
int __fastcall Sub_00A1A530(void* this_ptr, void* _edx)
{
    if (*(int*)((char*)this_ptr + 0x220) != 0)
    {
        int result = Sub_006a84e0();
        if (result != 0)
        {
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00A1A630 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __fastcall Sub_006b7fb0(void*);
int __fastcall Sub_00A1A630(void* self, void* _edx, DWORD a1) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x3f4) = a1;
    return Sub_006b7fb0(self);
}

// ----------------------------------------------------------------------------
// Address: 0x00A1AA70 | Size: 100 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00B0AFA0(...);

struct FFrame_00A1AA70 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00A1AA70 {
    void Sub_00A1AA70(FFrame_00A1AA70* Stack, void* Result);
    void Sub_00B0AFA0(unsigned int a, unsigned int b);
};
void Target_00A1AA70::Sub_00A1AA70(FFrame_00A1AA70* Stack, void* Result) {
    unsigned int a = 0;
    Stack->Step(Stack->Object, &a);
    unsigned char b = 0;
    Stack->Step(Stack->Object, &b);
    Stack->Code++;
    if (*Stack->Code == 0x41) Stack->Step(Stack->Object, 0);
    Sub_00B0AFA0(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x00A1AAE0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b0b130(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO00A1AAE0 { void Sub_b0b130(unsigned long); };
void __fastcall Sub_00A1AAE0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO00A1AAE0*>(self)->Sub_b0b130(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00A1AB30 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_afdf70(...);

struct FFrame_00A1AB30 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00A1AB30 {
    void Sub_00A1AB30(FFrame_00A1AB30& Stack, unsigned int* Result);
    unsigned int Sub_afdf70(unsigned long v);
};
void Target_00A1AB30::Sub_00A1AB30(FFrame_00A1AB30& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_afdf70(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00A1AE40 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00A1AE40() { return 24339236; }

// ----------------------------------------------------------------------------
// Address: 0x00A1AE50 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _BF00A1AE50 { DWORD b0 : 1; DWORD b1 : 1; DWORD b2 : 1; DWORD b3 : 1; DWORD b4 : 1; DWORD b5 : 1; DWORD b6 : 1; DWORD b7 : 1; DWORD b8 : 1; DWORD b9 : 1; DWORD b10 : 1; };
void __fastcall Sub_00A1AE50(BYTE* self, void* _edx, DWORD v) { reinterpret_cast<_BF00A1AE50*>(reinterpret_cast<BYTE*>(self) + 0x218)->b10 = v; }

// ----------------------------------------------------------------------------
// Address: 0x00A1AE70 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00A1AE70 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_00A1AE70 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5();

    virtual void vf(unsigned int v);
};
struct Target_00A1AE70 {
    unsigned char pad[0x21c];
    Holder_00A1AE70 holder;
    void Sub_00A1AE70(FFrame_00A1AE70& Stack, void* Result);
};
void Target_00A1AE70::Sub_00A1AE70(FFrame_00A1AE70& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00A1AEE0 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b7fb0();

struct _H { unsigned char pad[0x695]; unsigned char m695, m696; void __thiscall Sub_006b7fb0(); void __thiscall Sub_00a1aee0(unsigned char a, unsigned char b); }; void __thiscall _H::Sub_00a1aee0(unsigned char a, unsigned char b) { m695 = a; m696 = b; Sub_006b7fb0(); }

// ----------------------------------------------------------------------------
// Address: 0x00A1AFC0 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Tgt_014F64E0(int a1);
int __cdecl Sub_00A1AFC0(int a1) {
    return Tgt_014F64E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00A1AFE0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01aadc98;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00A1AFE0()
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
    Sub_00453830(iVar1, g_Dword_01aadc98, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00A1B6F0 | Size: 62 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006ADDA0();
extern int __cdecl Sub_006DBB60();

struct H {
    char pad0[0x434];
    unsigned int f434;
    char pad1[0x448 - 0x438];
    unsigned char f448;
};
struct S {
    char pad[0x190];
    H* f190;
    void __thiscall Sub_006DBB60(int a2);
    void __thiscall Sub_006ADDA0(int a1);
    void __thiscall Target(int a1, int a2);
};
void __thiscall S::Target(int a1, int a2) {
    Sub_006DBB60(a2);
    if (!a1 || (f190->f434 & 0x80000) || (f190->f448 & 1))
        Sub_006ADDA0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00A1B750 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00A1B750(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x190);
    DWORD value2 = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(value) + 0x220);
    if (value2) {
        return *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(value2) + 0x170);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00A1B820 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00643600();

struct V_00A1B820 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(int); };
struct Sub_00A1B820 {
    char pad[0xe8];
    V_00A1B820* mE8;
    void __thiscall Sub_00643600(int a);
    void __thiscall f(int a);
};
void __thiscall Sub_00A1B820::f(int a) {
    Sub_00643600(a);
    if (mE8) mE8->v18(a);
}

// ----------------------------------------------------------------------------
// Address: 0x00A1B880 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00A1B880() { return 24339304; }

// ----------------------------------------------------------------------------
// Address: 0x00A1BDC0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00721310(...);
extern int __cdecl Sub_006fa840(...);
extern int g_GlobalObj_01aa59b4;

int __cdecl Sub_00A1BDC0(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aa59b4 == 0) {
            g_GlobalObj_01aa59b4 = Sub_00721310(L"Engine");
            Sub_006fa840();
            if (g_GlobalObj_01aa59b4 == 0) {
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
            if (local_8 == g_GlobalObj_01aa59b4) {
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
// Address: 0x00A1BE70 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00A1BE70();

void __stdcall Sub_00A1BE70(char* a, char* b, int stride, int count, void(__thiscall *fn)(void*, char*)) {
    for (int i = count - 1; i >= 0; --i) {
        fn(a, b);
        a += stride;
        b += stride;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00A1C0F0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00A1C0F0 { int val; void Sub_00A1C0F0(); }; void T_00A1C0F0::Sub_00A1C0F0() { val = 24395868; }

// ----------------------------------------------------------------------------
// Address: 0x00A1C180 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999fc;
extern void* g_Dword_1aadc90;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_64a170(...);
extern int __cdecl Sub_64a230(...);
extern int __cdecl Sub_453830(...);
void Sub_00A1C180() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999fc) {
        g_Dword_1a999fc = reinterpret_cast<void*>(Sub_64a170(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_64a230();
    }
    Sub_453830(g_Dword_1a999fc, g_Dword_1aadc90, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00A1C3A0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00A1C3A0(void* this_ptr, void* _edx) {
    void* p = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x220);
    if (p) {
        return *reinterpret_cast<int*>((BYTE*)p + 0x5c);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00A1D030 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame {
    void* vtbl;
    unsigned char pad1[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};
struct Target_00A1D030 {
    unsigned char pad[0x648];
    void* field;
    int Sub_00A1D030(FFrame& Stack, int* Result);
};
int Target_00A1D030::Sub_00A1D030(FFrame& Stack, int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    if (!field) { *Result = 0; return 0; }
    return *Result = (*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(field) + 0x30) != 2);
}

// ----------------------------------------------------------------------------
// Address: 0x00A1D160 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1aadca0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006d7f30(...);
extern int __cdecl Sub_006a6a90(...);
extern int __cdecl Sub_00453830(...);
void Sub_00A1D160() {
    if (g_Dword_1a82ba0 == 0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (g_Dword_1a9fdd4 == 0) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_006d7f30(L"Engine"));
        Sub_006a6a90();
    }
    Sub_00453830(g_Dword_1a9fdd4, g_Dword_1aadca0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00A1D8E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00A1D8E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17363b8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00A22760 | Size: 124 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct ArrA22760 { int* Data; int Num; };
struct SubA22760 { unsigned char pad[0x40]; int m40; };
struct Me8 { void __thiscall fn_a623f0(int, int*, int); };
struct SA22760 {
    unsigned char pad[0x10];
    SubA22760* m10;
    unsigned char pad2[0xd4];
    Me8* me8;
    unsigned char pad3[0x28];
    int m114[1];
    void __thiscall fn_00A22760(ArrA22760* a, int i, int val);
};
void __thiscall SA22760::fn_00A22760(ArrA22760* a, int i, int val) {
    if (m114[i] != val) {
        m114[i] = val;
        if (me8) {
            if (i < 0) goto fail;
            {
                int n = *(volatile int*)&a->Num;
                if (i >= n && (i != 0 || n != 0)) {
                fail:
                    appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8);
                }
            }
            me8->fn_a623f0(a->Data[i], &m10->m40, val);
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00A240E0 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_a21000(...);

struct FFrame_00A240E0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00A240E0 {
    void Sub_00A240E0(FFrame_00A240E0& Stack, unsigned int* Result);
    unsigned int Sub_a21000(unsigned int a0, unsigned int a1);
};
void Target_00A240E0::Sub_00A240E0(FFrame_00A240E0& Stack, unsigned int* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_a21000(args[0], args[1]);
}

// ----------------------------------------------------------------------------
// Address: 0x00A24740 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_a21ce0(...);

struct Dispatcher_00A24740 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00A24740 {
    void Sub_a21ce0();
    void* Sub_00A24740(unsigned char flags);
};
void* Target_00A24740::Sub_00A24740(unsigned char flags) {
    Sub_a21ce0();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00A24740*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00A24780 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_00A24780(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x17365E0));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00A247B0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_a21e40(...);

struct Dispatcher_00A247B0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00A247B0 {
    void Sub_a21e40();
    void* Sub_00A247B0(unsigned char flags);
};
void* Target_00A247B0::Sub_00A247B0(unsigned char flags) {
    Sub_a21e40();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00A247B0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00A247F0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_00A247F0(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1736618));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00A2A470 | Size: 113 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_a2a390(...);

struct FFrame_00A2A470 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00A2A470 {
    unsigned int Sub_00A2A470(FFrame_00A2A470& Stack, void* Result);
    unsigned int Sub_a2a390(unsigned int a, unsigned int b);
};
unsigned int Target_00A2A470::Sub_00A2A470(FFrame_00A2A470& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    a = (a != 0);
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    return Sub_a2a390(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x00A2ABC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00DB8EA0();

struct Helper_00DB8EA0 { void __thiscall Sub_00DB8EA0(int* a); };
struct Sub_00A2ABC0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180(); virtual void v181(); virtual void v182(); virtual void v183(); virtual void v184(); virtual void v185(); virtual void v186(); virtual void v187(); virtual void v188(); virtual void v189(); virtual void v190(); virtual void v191(); virtual void v192(); virtual void v193(); virtual void v194(); virtual void v195(); virtual void v196(); virtual void v197(); virtual void v198(); virtual void v199(); virtual void v200(); virtual void v201(); virtual void v202(); virtual void v203(); virtual void v204(); virtual void v205(); virtual void v206(); virtual void v207(); virtual void v208(); virtual void v209(); virtual void v210(); virtual void v211(); virtual void v212(); virtual void v213(); virtual void v214(); virtual void v215(); virtual void v216(); virtual void v217(); virtual void v218(); virtual void v219(); virtual void v220(); virtual void v221(); virtual void v222(); virtual void v223(); virtual void v224(); virtual void v225(); virtual void v226(); virtual void v227(); virtual void v228(); virtual void v229(); virtual void v230(); virtual void v231(); virtual void v232(); virtual void v233(); virtual void v234(); virtual void v235(); virtual void v236(); virtual void v237(); virtual void v238(); virtual void v239(); virtual void v240(); virtual void v241(); virtual void v242(); virtual void v243(); virtual void v244(); virtual void v245(); virtual void v246(); virtual void v247(); virtual void v248(); virtual void v249(); virtual void v250(); virtual void v251(); virtual void v252(); virtual void v253(); virtual void v254(); virtual void v255(); virtual void v256(); virtual void v257(); virtual void v258(); virtual void v259(); virtual void v260(); virtual void v261(); virtual void v262(); virtual void v263(); virtual void v264(); virtual void v265(); virtual void v266(); virtual void v267(); virtual void v268(); virtual void v269(); virtual void v270(); virtual void v271();
    char pad[0x1b0];
    Helper_00DB8EA0 m1b4;
    void __thiscall f(int a);
};
void __thiscall Sub_00A2ABC0::f(int a) {
    m1b4.Sub_00DB8EA0(&a);
    v271();
}

// ----------------------------------------------------------------------------
// Address: 0x00A2B980 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008c1760();

struct _T00A2B980 { void __thiscall Sub_008c1760(int a); };
struct _H00A2B980 { void __thiscall Sub_00A2B980(int a); };
void __thiscall _H00A2B980::Sub_00A2B980(int a) {
    reinterpret_cast<_T00A2B980*>(reinterpret_cast<BYTE*>(this) + 0x24)->Sub_008c1760(a);
}

// ----------------------------------------------------------------------------
// Address: 0x00A2BB80 | Size: 70 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_004867b0(int, int, int, int);
struct Target_00A2BB80 { unsigned char pad[0x24]; unsigned short* Data; int Num; unsigned int Sub_00A2BB80(int i); };
unsigned int Target_00A2BB80::Sub_00A2BB80(int i) {
    if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
        Sub_004867b0(0x16540b8, 0x16540e4, 0x263, 0x1653dd8);
    }
    return Data[i];
}

// ----------------------------------------------------------------------------
// Address: 0x00A2BC20 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00487840();

struct _T00A2BC20 { void __thiscall Sub_00487840(int a); };
struct _H00A2BC20 { void __thiscall Sub_00A2BC20(int a); };
void __thiscall _H00A2BC20::Sub_00A2BC20(int a) {
    reinterpret_cast<_T00A2BC20*>(reinterpret_cast<BYTE*>(this) + 0x24)->Sub_00487840(a);
}

// ----------------------------------------------------------------------------
// Address: 0x00A2BF10 | Size: 93 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Arr_00A2BF10 { int* Data; int Num; };
struct S_00A2BF10 {
    unsigned char pre[0x24];
    Arr_00A2BF10 arr;
    int fn_00A2BF10(int i);
};
int S_00A2BF10::fn_00A2BF10(int i) {
    Arr_00A2BF10* a = &arr;
    if (i < 0 || (i >= a->Num && (i != 0 || a->Num != 0))) {
        appFailAssert((const char*)0x16540b8 /* str: "i>=0 && (i<ArrayNum||(i==0 && ArrayNum==0))" */, (const char*)0x16540e4 /* str: "f:\\bamboo-tamboti2-bl2-steam\\development\\src\\core\\inc\\Arra" */, 0x263, (const wchar_t*)0x1653dd8);
    }
    return a->Data[i];
}

// ----------------------------------------------------------------------------
// Address: 0x00A2BFC0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00670060();

struct _T00A2BFC0 { void __thiscall Sub_00670060(int a); };
struct _H00A2BFC0 { void __thiscall Sub_00A2BFC0(int a); };
void __thiscall _H00A2BFC0::Sub_00A2BFC0(int a) {
    reinterpret_cast<_T00A2BFC0*>(reinterpret_cast<BYTE*>(this) + 0x24)->Sub_00670060(a);
}

// ----------------------------------------------------------------------------
// Address: 0x00A2C030 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009ba8f0();

struct _T00A2C030 { void __thiscall Sub_009ba8f0(int a); };
struct _H00A2C030 { void __thiscall Sub_00A2C030(int a); };
void __thiscall _H00A2C030::Sub_00A2C030(int a) {
    reinterpret_cast<_T00A2C030*>(reinterpret_cast<BYTE*>(this) + 0x24)->Sub_009ba8f0(a);
}

// ----------------------------------------------------------------------------
// Address: 0x00A2C040 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01029150();

struct _T00A2C040 { void __thiscall Sub_01029150(int a); };
struct _H00A2C040 { void __thiscall Sub_00A2C040(int a); };
void __thiscall _H00A2C040::Sub_00A2C040(int a) {
    reinterpret_cast<_T00A2C040*>(reinterpret_cast<BYTE*>(this) + 0x24)->Sub_01029150(a);
}

// ----------------------------------------------------------------------------
// Address: 0x00A2C100 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00A2C100(void* this_ptr, void* _edx) {
    int* ecx = reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 8);
    int eax = *ecx;
    eax = (eax << 3) - eax;
    eax += eax;
    eax += eax;
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00A2C130 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00A2C130(void* this_ptr, void* _edx)
{
    int* ecx = reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 8);
    int eax = *ecx;
    eax = eax + (eax * 4);
    eax = eax + eax;
    eax = eax + eax;
    eax = eax + eax;
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00A2C160 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00A2C160(void* this_ptr, void* _edx) {
    int* ecx = reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 8);
    int eax = *ecx;
    eax = (eax << 4) - eax;
    eax += eax;
    eax += eax;
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00A31480 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00A31480 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5(int, int);
};

struct Target_00A31480 {
    DWORD pad;
    DWORD f4;
    DWORD f8;
    void __thiscall Sub_00A31480(V_00A31480* a1);
};

void __thiscall Target_00A31480::Sub_00A31480(V_00A31480* a1) {
    a1->v5(f4 * 0x1c, f8 * 0x1c);
}

// ----------------------------------------------------------------------------
// Address: 0x00A32B90 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00A32B90();

struct Base1_A { virtual void f1() {} };
struct Base2_A {
    int a, b, c, val;
    Base2_A(int x) : a(0), b(0), c(0), val(x) {}
    virtual void f2() {}
};
struct Sub_00A32B90 : Base1_A, Base2_A {
    __declspec(noinline) Sub_00A32B90(int x);
};
__declspec(noinline) Sub_00A32B90::Sub_00A32B90(int x) : Base2_A(x) {}

// ----------------------------------------------------------------------------
// Address: 0x00A365F0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00A365F0() { return 52; }

// ----------------------------------------------------------------------------
// Address: 0x00A36AD0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00A36AD0() { return 60; }

// ----------------------------------------------------------------------------
// Address: 0x00A37840 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_a2c050(...);

struct Dispatcher_00A37840 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00A37840 {
    void Sub_a2c050();
    void* Sub_00A37840(unsigned char flags);
};
void* Target_00A37840::Sub_00A37840(unsigned char flags) {
    Sub_a2c050();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00A37840*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00A38380 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Iface_FD { virtual void f(); };
struct Target_FD { unsigned char pad[0x48]; Iface_FD iface; };
struct Pair_FD {
    Target_FD* obj;
    Iface_FD* ifc;
    Pair_FD(Target_FD* p) : ifc(0) {
        obj = p;
        if (!p) ifc = 0;
        ifc = p ? &p->iface : 0;
    }
};
struct Obj_FD {
    unsigned char pad[0x154];
    Target_FD* tgt;
    __declspec(noinline) Pair_FD __thiscall Sub_00A38380();
};
__declspec(noinline) Pair_FD __thiscall Obj_FD::Sub_00A38380() {
    return Pair_FD(tgt);
}

// ----------------------------------------------------------------------------
// Address: 0x00A383B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00A381B0(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_00A383B0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00A381B0(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x1CC);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00A38590 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00a384a0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00A38590(void* this_ptr, void* _edx, int a1)
{
    Sub_00a384a0(this_ptr, _edx);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 484);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00A387B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00a386f0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00A387B0(void* this_ptr, void* _edx, int a1)
{
    Sub_00a386f0(this_ptr, _edx);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 472);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00A38870 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_a387e0(...);

struct FFrame_00A38870 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00A38870 {
    void Sub_00A38870(FFrame_00A38870& Stack, unsigned int* Result);
    unsigned int Sub_a387e0(unsigned int a0, unsigned int a1);
};
void Target_00A38870::Sub_00A38870(FFrame_00A38870& Stack, unsigned int* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_a387e0(args[0], args[1]);
}

