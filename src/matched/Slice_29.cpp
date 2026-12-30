// Auto-exported verified 100% MSVC 2010 matches for Slice_29 (145 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x0096FA30 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e91300(...);
extern int __cdecl Sub_00e6b0c0(...);
extern int DAT_01ac6468;

int __cdecl Sub_0096FA30(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ac6468 == 0) {
            DAT_01ac6468 = Sub_00e91300(L"GFxUI");
            Sub_00e6b0c0();
            if (DAT_01ac6468 == 0) {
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
            if (local_8 == DAT_01ac6468) {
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
// Address: 0x0096FA90 | Size: 66 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004abad0(...);
extern int __cdecl Sub_004ca5f0(...);
extern int g_Dword_019dff90;
int __cdecl Sub_0096FA90(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9) {
    int v1 = a2;
    if (v1 == -1) v1 = Sub_004abad0();
    return Sub_004ca5f0(a1, v1, a3, a4, a5, a6, a7, g_Dword_019dff90, a8, a9);
}

// ----------------------------------------------------------------------------
// Address: 0x0096FAE0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0064acb0(...);
extern int __cdecl Sub_0064ad70(...);
extern int g_GlobalObj_01a99a2c;

int __cdecl Sub_0096FAE0(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01a99a2c == 0) {
            g_GlobalObj_01a99a2c = Sub_0064acb0(L"Engine");
            Sub_0064ad70();
            if (g_GlobalObj_01a99a2c == 0) {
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
            if (local_8 == g_GlobalObj_01a99a2c) {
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
// Address: 0x0096FB40 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d9670(...);
extern int __cdecl Sub_006eb4c0(...);
extern int g_GlobalObj_01a9fe8c;

int __cdecl Sub_0096FB40(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01a9fe8c == 0) {
            g_GlobalObj_01a9fe8c = Sub_006d9670(L"Engine");
            Sub_006eb4c0();
            if (g_GlobalObj_01a9fe8c == 0) {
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
            if (local_8 == g_GlobalObj_01a9fe8c) {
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
// Address: 0x0096FCD0 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b73a0();

struct _H8747D0 { DWORD Sub_004b73a0(DWORD, DWORD, int, DWORD*, int); };
extern DWORD g_Dword_01aab248;
extern DWORD g_Dword_01aab24c;
DWORD __fastcall Sub_0096FCD0(BYTE* self, void* _edx, DWORD a1) {
    DWORD args[2];
    args[0] = a1;
    args[1] = 0;
    void** vtbl = *reinterpret_cast<void***>(self);
    DWORD r = reinterpret_cast<_H8747D0*>(self)->Sub_004b73a0(g_Dword_01aab248, g_Dword_01aab24c, 0, args, 0);
    reinterpret_cast<void(__thiscall*)(void*, DWORD)>(vtbl[0x10c / 4])(self, r);
    return args[1];
}

// ----------------------------------------------------------------------------
// Address: 0x0096FE60 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0096fe00(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_0096FE60(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_0096fe00(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x44);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0096FEF0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_0096FE90(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_0096FEF0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_0096FE90(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0x50);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00970010 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_0096FFB0(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_00970010(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_0096FFB0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0x58);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x009702E0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00970280(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_009702E0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00970280(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x4C);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00970370 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00970310(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_00970370(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00970310(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x58);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00970510 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007d2630(...);
extern int __cdecl Sub_00781940(...);
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00970510() {
    if (*reinterpret_cast<int*>(0x1aaa8dc) == 0) {
        int eax = Sub_007d2630(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1aaa8dc) = eax;
        Sub_00781940();
    }

    int esi = *reinterpret_cast<int*>(0x1aaa8dc);

    if (*reinterpret_cast<int*>(0x1a82ba0) == 0) {
        int eax = Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<int*>(0x1a82ba0) = eax;
        Sub_004abaf0();
    }

    int eax = *reinterpret_cast<int*>(0x1aad468);
    int ecx = *reinterpret_cast<int*>(0x1a82ba0);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00970790 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0096fa30();

int __cdecl Sub_0096fa30(int); struct _H { int pad[61]; int mf4; void __thiscall Sub_00970790(int a); }; void __thiscall _H::Sub_00970790(int a) { int r = Sub_0096fa30(a); if (r) mf4 = r; }

// ----------------------------------------------------------------------------
// Address: 0x00972A90 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_972910(...);

struct Base {};
struct FVec3 : Base { float X, Y, Z; };
struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00972A90 {
    FVec3* Sub_00972A90(FFrame& Stack, FVec3* Result);
    FVec3* Sub_972910(FVec3* tmp);
};
FVec3* Target_00972A90::Sub_00972A90(FFrame& Stack, FVec3* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    FVec3 tmp;
    FVec3* r = Sub_972910(&tmp);
    Result->X = r->X; Result->Y = r->Y; Result->Z = r->Z;
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x00972E80 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct A {
    char pad0[0x9c];
    unsigned char f9c;
    char pad1[0x1c4 - 0x9d];
    unsigned int f1c4;
};
struct H {
    char pad[0x1ec];
    int f1ec;
};
struct S {
    char pad0[0x54];
    int f54;
    int f58;
    H* f5c;
    int __thiscall Target(A* a1);
};
int __thiscall S::Target(A* a1) {
    if ((a1->f1c4 & 0x4000) || a1->f9c == 4 || a1->f9c == 0xa)
        return f5c->f1ec + f54;
    return 0x989680;
}

// ----------------------------------------------------------------------------
// Address: 0x00973510 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009726F0();

struct Inner_00973510 { char pad[0x1ec]; int m1ec; };
struct Sub_00973510 {
    char pad[0x54];
    int m54;
    int m58;
    Inner_00973510* m5c;
    int __thiscall Sub_009726F0(int a);
    int __thiscall f(int a);
};
int __thiscall Sub_00973510::f(int a) {
    if (Sub_009726F0(a)) return 0x989680;
    return m5c->m1ec + m54;
}

// ----------------------------------------------------------------------------
// Address: 0x00973540 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00972ec0();

struct _S { int pad[114]; unsigned char m1c8; }; int __stdcall Sub_00972ec0(_S*); int __stdcall Sub_00973540(_S* s) { if (!(s->m1c8 & 8)) return 0x989680; return Sub_00972ec0(s); }

// ----------------------------------------------------------------------------
// Address: 0x00973570 | Size: 51 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009726F0();

int __stdcall Sub_009726F0(char* a1);
struct S {
    char pad[0x54];
    int f54;
    int __thiscall Target(char* a1);
};
int __thiscall S::Target(char* a1) {
    if (!(a1[0x1c8] & 1)) return 0x989680;
    if (Sub_009726F0(a1)) return 0x989680;
    return f54;
}

// ----------------------------------------------------------------------------
// Address: 0x00973600 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __stdcall Sub_009726f0(void* a1);

int __fastcall Sub_00973600(void* this_ptr, void* _edx, void* a1) {
    if (!(*reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(a1) + 0x1c8) & 1)) {
        return 0x989680;
    }

    if (Sub_009726f0(a1) != 0) {
        return 0x989680;
    }

    unsigned char* esi = reinterpret_cast<unsigned char*>(this_ptr);
    unsigned char* base = *reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(esi) + 0x5c);
    int result = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(base) + 0x1ec);
    result += *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(esi) + 0x54);
    
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x00974BC0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00974BC0() { return 2048; }

// ----------------------------------------------------------------------------
// Address: 0x00975240 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fe5c;
extern void* g_Dword_1aad4c8;
extern void* g_Dword_1a82ba0_init;
extern void* g_Dword_1a9fe5c_init;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006d8e30(...);
extern int __cdecl Sub_006dcdd0(...);
extern int __cdecl Sub_00453830(...);
void Sub_00975240() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fe5c) {
        g_Dword_1a9fe5c = reinterpret_cast<void*>(Sub_006d8e30(L"Engine"));
        Sub_006dcdd0();
    }
    Sub_00453830(g_Dword_1a9fe5c, g_Dword_1aad4c8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00975770 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff70;
extern void* g_Dword_1aad4fc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6b7630(...);
extern int __cdecl Sub_6a8360(...);
extern int __cdecl Sub_453830(...);
void Sub_00975770() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff70) {
        g_Dword_1a9ff70 = reinterpret_cast<void*>(Sub_6b7630(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8360();
    }
    Sub_453830(g_Dword_1a9ff70, g_Dword_1aad4fc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x009757D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1aad514;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_009757D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1aad514, core);
}

// ----------------------------------------------------------------------------
// Address: 0x009761D0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_009761D0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1671b30;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009761F0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005686d0(...);
extern int __cdecl Sub_00545ad0(...);
extern int g_GlobalObj_01a94220;

int __cdecl Sub_009761F0(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01a94220 == 0) {
            g_GlobalObj_01a94220 = Sub_005686d0(L"Engine");
            Sub_00545ad0();
            if (g_GlobalObj_01a94220 == 0) {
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
            if (local_8 == g_GlobalObj_01a94220) {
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
// Address: 0x00976250 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00649a10(...);
extern int __cdecl Sub_00649ad0(...);
extern int g_GlobalObj_01a999dc;

int __cdecl Sub_00976250(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01a999dc == 0) {
            g_GlobalObj_01a999dc = Sub_00649a10(L"Engine");
            Sub_00649ad0();
            if (g_GlobalObj_01a999dc == 0) {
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
            if (local_8 == g_GlobalObj_01a999dc) {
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
// Address: 0x009762B0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00649ca0(...);
extern int __cdecl Sub_00649d60(...);
extern int g_GlobalObj_01a999e4;

int __cdecl Sub_009762B0(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01a999e4 == 0) {
            g_GlobalObj_01a999e4 = Sub_00649ca0(L"Engine");
            Sub_00649d60();
            if (g_GlobalObj_01a999e4 == 0) {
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
            if (local_8 == g_GlobalObj_01a999e4) {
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
// Address: 0x00976310 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009047d0(...);
extern int __cdecl Sub_008ded90(...);
extern int g_GlobalObj_01aace34;

int __cdecl Sub_00976310(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aace34 == 0) {
            g_GlobalObj_01aace34 = Sub_009047d0(L"Engine");
            Sub_008ded90();
            if (g_GlobalObj_01aace34 == 0) {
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
            if (local_8 == g_GlobalObj_01aace34) {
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
// Address: 0x00976370 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d3c870(...);
extern int __cdecl Sub_00d32f40(...);
extern int g_GlobalObj_01ac3e1c;

int __cdecl Sub_00976370(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01ac3e1c == 0) {
            g_GlobalObj_01ac3e1c = Sub_00d3c870(L"Engine");
            Sub_00d32f40();
            if (g_GlobalObj_01ac3e1c == 0) {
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
            if (local_8 == g_GlobalObj_01ac3e1c) {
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
// Address: 0x009763D0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_009763D0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x1653f48;
        *(volatile DWORD*)a1 = 0x1671e10;
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x1671e0c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00976400 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00976400(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1718108;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00976420 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00976420(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1718250;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00976440 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00976440(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1718398;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00976460 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00976460(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17184e8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00976480 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00976480(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1718630;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009764A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_009764A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1718778;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009764C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_009764C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17188c0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009764E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_009764E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1718a08;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00976500 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00976500(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1718b50;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00976520 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00976520(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1718ca8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00976540 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00976540(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1718e00;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00977250 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _Arr {
    void** Data; int Num; int Max;
    void*& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _H97 {
    int pad[32];
    _Arr Arr;
    void* __thiscall Sub_00977250(int idx);
};
void* __thiscall _H97::Sub_00977250(int idx) {
    if (idx >= 0 && idx < Arr.Num) return Arr(idx);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x009772B0 | Size: 113 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct Elem9772B0 {
    int a, b, c, d;
    float m10;
    float m14;
    unsigned int m18;
    int m1c;
};
struct S9772B0 {
    unsigned char pad[0x298];
    Elem9772B0* Data;
    int Num;
    void __thiscall fn_009772B0(int val);
};
void __thiscall S9772B0::fn_009772B0(int val) {
    for (int i = 0; i < Num; ++i) {
        if (i < 0) goto fail;
        {
            int n = *(volatile int*)&Num;
            if (i >= n && (i != 0 || n != 0)) {
            fail:
                appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
            }
        }
        Elem9772B0* e = &Data[i];
        if (e->m1c == val) {
            e->m18 |= 1;
            e->m14 = e->m10;
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0097A350 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_0097A1F0(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_0097A1F0(float); };
void __fastcall Sub_0097A350(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_0097A1F0(f);
}

// ----------------------------------------------------------------------------
// Address: 0x0097AF00 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_97a8e0(...);

struct Dispatcher_0097AF00 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_0097AF00 {
    void Sub_97a8e0();
    void* Sub_0097AF00(unsigned char flags);
};
void* Target_0097AF00::Sub_0097AF00(unsigned char flags) {
    Sub_97a8e0();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_0097AF00*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x0097AF40 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_97aa40(...);

struct Dispatcher_0097AF40 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_0097AF40 {
    void Sub_97aa40();
    void* Sub_0097AF40(unsigned char flags);
};
void* Target_0097AF40::Sub_0097AF40(unsigned char flags) {
    Sub_97aa40();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_0097AF40*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x0097AF80 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_97aba0(...);

struct Dispatcher_0097AF80 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_0097AF80 {
    void Sub_97aba0();
    void* Sub_0097AF80(unsigned char flags);
};
void* Target_0097AF80::Sub_0097AF80(unsigned char flags) {
    Sub_97aba0();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_0097AF80*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x0097AFC0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_97ad00(...);

struct Dispatcher_0097AFC0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_0097AFC0 {
    void Sub_97ad00();
    void* Sub_0097AFC0(unsigned char flags);
};
void* Target_0097AFC0::Sub_0097AFC0(unsigned char flags) {
    Sub_97ad00();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_0097AFC0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x0097B000 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_97ae60(...);

struct Dispatcher_0097B000 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_0097B000 {
    void Sub_97ae60();
    void* Sub_0097B000(unsigned char flags);
};
void* Target_0097B000::Sub_0097B000(unsigned char flags) {
    Sub_97ae60();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_0097B000*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x0097B150 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007d2630(...);
extern int __cdecl Sub_00781940(...);
extern int __cdecl Sub_00976560(...);
extern int __cdecl Sub_0096b690(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0097B150() {
    if (*reinterpret_cast<int*>(0x1aaa8dc) == 0) {
        int eax = Sub_007d2630(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1aaa8dc) = eax;
        Sub_00781940();
    }

    int esi = *reinterpret_cast<int*>(0x1aaa8dc);

    if (*reinterpret_cast<int*>(0x1aad440) == 0) {
        int eax = Sub_00976560(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1aad440) = eax;
        Sub_0096b690();
    }

    int eax = *reinterpret_cast<int*>(0x1aad444);
    int ecx = *reinterpret_cast<int*>(0x1aad440);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0097B5C0 | Size: 100 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();
extern int __cdecl Sub_014b65c0();
extern int __cdecl Sub_014b9670();

int __cdecl Sub_004867b0(int, int, int, int);
void __cdecl Sub_014b65c0(void*, void*, int);
struct _Arr {
    unsigned char* Data; int Num; int Max;
    unsigned char& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _S { int pad[3]; _Arr Arr; int pos; };
_S* __cdecl Sub_014b9670(int);
void __cdecl Sub_0097b5c0(int a, void* src, int len) {
    _S* s = Sub_014b9670(a);
    int p = s->pos;
    Sub_014b65c0(src, &s->Arr(p), len);
    s->pos += len;
}

// ----------------------------------------------------------------------------
// Address: 0x0097B780 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Tgt_014F64E0(int a1);
int __cdecl Sub_0097B780(int a1) {
    return Tgt_014F64E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x0097C040 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad4cc;
extern void* g_Dword_1aad4d0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_978660(...);
extern int __cdecl Sub_96e440(...);
extern int __cdecl Sub_453830(...);
void Sub_0097C040() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad4cc) {
        g_Dword_1aad4cc = reinterpret_cast<void*>(Sub_978660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_96e440();
    }
    Sub_453830(g_Dword_1aad4cc, g_Dword_1aad4d0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0097C0A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad4cc;
extern void* g_Dword_1aad4d4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_978660(...);
extern int __cdecl Sub_96e440(...);
extern int __cdecl Sub_453830(...);
void Sub_0097C0A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad4cc) {
        g_Dword_1aad4cc = reinterpret_cast<void*>(Sub_978660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_96e440();
    }
    Sub_453830(g_Dword_1aad4cc, g_Dword_1aad4d4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0097C100 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01aad4cc;
extern void* g_Dword_01aad4d8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00978660(...);
extern int __cdecl Sub_0096e440(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0097C100() {
    if (g_Dword_01a82ba0 == 0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    int iVar1 = reinterpret_cast<int>(g_Dword_01a82ba0);
    if (g_Dword_01aad4cc == 0) {
        g_Dword_01aad4cc = reinterpret_cast<void*>(Sub_00978660(L"Engine"));
        Sub_0096e440();
    }
    Sub_00453830(g_Dword_01aad4cc, g_Dword_01aad4d8, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x0097C160 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad4cc;
extern void* g_Dword_1aad4dc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_978660(...);
extern int __cdecl Sub_96e440(...);
extern int __cdecl Sub_453830(...);
void Sub_0097C160() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad4cc) {
        g_Dword_1aad4cc = reinterpret_cast<void*>(Sub_978660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_96e440();
    }
    Sub_453830(g_Dword_1aad4cc, g_Dword_1aad4dc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0097C1C0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00978660(...);
extern int __cdecl Sub_0096e440(...);
extern int __cdecl Sub_006d9370(...);
extern int __cdecl Sub_006dcf50(...);
extern int __cdecl Sub_008a95b0(...);
extern int __cdecl Sub_0089cc60(...);
int __fastcall Sub_0097C1C0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aad4cc) == 0) {
        int res = Sub_00978660(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aad4cc) = res;
        Sub_0096e440();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aad4cc);
}

// ----------------------------------------------------------------------------
// Address: 0x0097C200 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad4cc;
extern void* g_Dword_1aad4e0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_978660(...);
extern int __cdecl Sub_96e440(...);
extern int __cdecl Sub_453830(...);
void Sub_0097C200() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad4cc) {
        g_Dword_1aad4cc = reinterpret_cast<void*>(Sub_978660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_96e440();
    }
    Sub_453830(g_Dword_1aad4cc, g_Dword_1aad4e0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0097C260 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad4cc;
extern void* g_Dword_1aad4e4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_978660(...);
extern int __cdecl Sub_96e440(...);
extern int __cdecl Sub_453830(...);
void Sub_0097C260() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad4cc) {
        g_Dword_1aad4cc = reinterpret_cast<void*>(Sub_978660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_96e440();
    }
    Sub_453830(g_Dword_1aad4cc, g_Dword_1aad4e4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0097C2C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad4cc;
extern void* g_Dword_1aad4e8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_978660(...);
extern int __cdecl Sub_96e440(...);
extern int __cdecl Sub_453830(...);
void Sub_0097C2C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad4cc) {
        g_Dword_1aad4cc = reinterpret_cast<void*>(Sub_978660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_96e440();
    }
    Sub_453830(g_Dword_1aad4cc, g_Dword_1aad4e8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0097C320 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad4ec;
extern void* g_Dword_1aad4f0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00978c60(...);
extern int __cdecl Sub_0096e4a0(...);
extern int __cdecl Sub_00453830(...);
void Sub_0097C320() {
    if (g_Dword_1a82ba0 == nullptr) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    int iVar1 = reinterpret_cast<int>(g_Dword_1a82ba0);
    if (g_Dword_1aad4ec == nullptr) {
        g_Dword_1aad4ec = reinterpret_cast<void*>(Sub_00978c60(L"Engine"));
        Sub_0096e4a0();
    }
    Sub_00453830(g_Dword_1aad4ec, g_Dword_1aad4f0, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x0097C380 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00978c60(...);
extern int __cdecl Sub_0096e4a0(...);
int __fastcall Sub_0097C380(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aad4ec) == 0) {
        int res = Sub_00978c60(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aad4ec) = res;
        Sub_0096e4a0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aad4ec);
}

// ----------------------------------------------------------------------------
// Address: 0x0097C3C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad4ec;
extern void* g_Dword_1aad4f4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_978c60(...);
extern int __cdecl Sub_96e4a0(...);
extern int __cdecl Sub_453830(...);
void Sub_0097C3C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad4ec) {
        g_Dword_1aad4ec = reinterpret_cast<void*>(Sub_978c60(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_96e4a0();
    }
    Sub_453830(g_Dword_1aad4ec, g_Dword_1aad4f4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0097F710 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0097f390(...);

struct _H0097f390 { DWORD __thiscall Sub_0097f390(); };

int __fastcall Sub_0097F710(void* this_ptr, void* _edx) {
    reinterpret_cast<_H0097f390*>(this_ptr)->Sub_0097f390();
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0097F8C0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0097f800(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_0097F8C0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_0097f800(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x5c);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x009804B0 | Size: 4 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_009804B0 { unsigned char pad[84]; float val; float Sub_009804B0(); }; float T_009804B0::Sub_009804B0() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x009809D0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_980310(...);

struct Dispatcher_009809D0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_009809D0 {
    void Sub_980310();
    void* Sub_009809D0(unsigned char flags);
};
void* Target_009809D0::Sub_009809D0(unsigned char flags) {
    Sub_980310();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_009809D0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00980AB0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00980AB0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x166bf28;
        *(volatile DWORD*)a1 = 0x1719800;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x17197cc;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00980C20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

extern "C" {
    void __fastcall Sub_00980bc0(void* this_ptr);
}

int __fastcall Sub_00980c20(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;
    Sub_00980bc0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xb8);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00980E00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00980da0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00980E00(void* this_ptr, void* _edx, int a1)
{
    Sub_00980da0(this_ptr, _edx);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 156);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x009826B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_009826B0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1719628;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009866F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00986680(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_009866F0(void* this_ptr, void* _edx, int a1)
{
    Sub_00986680(this_ptr, _edx);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x248);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x009867C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00986720(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_009867C0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00986720(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x18c);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009867F0 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_009867F0(void* this_ptr, void* _edx)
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
    p[0x00 / 4] = 0x171a938;
    p[0x3C / 4] = 0x171a900;
    p[0x40 / 4] = 0x171a8f8;
    p[0x44 / 4] = 0x171a8d4;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00986900 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00986890(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_00986900(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00986890(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x190);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00986AA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00986a00(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00986AA0(void* this_ptr, void* _edx, int a1)
{
    Sub_00986a00(this_ptr, _edx);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 404);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00986AD0 | Size: 110 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Base_012B2460 {
    unsigned char pad0[56];
    virtual void V0() {}
    ~Base_012B2460();
};
struct I1_012B2460 {
    virtual void V1() {}
};
struct I2_012B2460 {
    virtual void V2() {}
};
struct I3_012B2460 {
    virtual void V3() {}
};
struct Sub_00986AD0 : public Base_012B2460, public I1_012B2460, public I2_012B2460, public I3_012B2460 {
    void Inner();
    ~Sub_00986AD0();
};
Sub_00986AD0::~Sub_00986AD0() { Inner(); }

// ----------------------------------------------------------------------------
// Address: 0x00986C40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00986bd0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00986C40(void* this_ptr, void* _edx, int a1)
{
    Sub_00986bd0(this_ptr, _edx);

    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x1A8);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00986CD0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00986CD0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x166bf28;
        *(volatile DWORD*)a1 = 0x1719c50;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x1719c18;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00986D00 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00986D00(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x166bf28;
        *(volatile DWORD*)a1 = 0x1719e28;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x1719df0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00986D30 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00986D30(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x166bf28;
        *(volatile DWORD*)a1 = 0x171a000;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x1719fc8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00986D60 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00986D60(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x166bf28;
        *(volatile DWORD*)a1 = 0x171a1d8;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x171a1a0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00986E20 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00986d90(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_00986E20(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00986d90(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x48);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00986F20 | Size: 11 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00986F20(...);
struct _T00B257C0 { void* __fastcall Sub_00986F20(void* _edx); };
void* __fastcall Sub_00986F20(void* this_ptr, void* _edx) {
    return reinterpret_cast<_T00B257C0*>(reinterpret_cast<BYTE*>(this_ptr) + 0xcc)->Sub_00986F20(_edx);
}

// ----------------------------------------------------------------------------
// Address: 0x00988870 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad4fc;
extern void* g_Dword_1aad500;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_982790(...);
extern int __cdecl Sub_975770(...);
extern int __cdecl Sub_453830(...);
void Sub_00988870() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad4fc) {
        g_Dword_1aad4fc = reinterpret_cast<void*>(Sub_982790(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_975770();
    }
    Sub_453830(g_Dword_1aad4fc, g_Dword_1aad500, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00988990 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad4fc;
extern void* g_Dword_1aad504;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_982790(...);
extern int __cdecl Sub_975770(...);
extern int __cdecl Sub_453830(...);
void Sub_00988990() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad4fc) {
        g_Dword_1aad4fc = reinterpret_cast<void*>(Sub_982790(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_975770();
    }
    Sub_453830(g_Dword_1aad4fc, g_Dword_1aad504, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00988AB0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad4fc;
extern void* g_Dword_1aad508;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00982790(...);
extern int __cdecl Sub_00975770(...);
extern int __cdecl Sub_00453830(...);
void Sub_00988AB0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad4fc) {
        g_Dword_1aad4fc = reinterpret_cast<void*>(Sub_00982790(L"Engine"));
        Sub_00975770();
    }
    Sub_00453830(g_Dword_1aad4fc, g_Dword_1aad508, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00988BD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad4fc;
extern void* g_Dword_1aad50c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_982790(...);
extern int __cdecl Sub_975770(...);
extern int __cdecl Sub_453830(...);
void Sub_00988BD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad4fc) {
        g_Dword_1aad4fc = reinterpret_cast<void*>(Sub_982790(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_975770();
    }
    Sub_453830(g_Dword_1aad4fc, g_Dword_1aad50c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00988C30 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00982790(...);
extern int __cdecl Sub_00975770(...);
int __fastcall Sub_00988C30(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aad4fc) == 0) {
        int res = Sub_00982790(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aad4fc) = res;
        Sub_00975770();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aad4fc);
}

// ----------------------------------------------------------------------------
// Address: 0x00988D30 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad4fc;
extern void* g_Dword_1aad510;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_982790(...);
extern int __cdecl Sub_975770(...);
extern int __cdecl Sub_453830(...);
void Sub_00988D30() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad4fc) {
        g_Dword_1aad4fc = reinterpret_cast<void*>(Sub_982790(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_975770();
    }
    Sub_453830(g_Dword_1aad4fc, g_Dword_1aad510, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00988E40 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl GMalloc_Init();
extern void*** g_GMalloc;
struct Target_010FC1F0 {
    void BaseDtor();
    Target_010FC1F0* Sub_00988E40(char flags);
};
Target_010FC1F0* Target_010FC1F0::Sub_00988E40(char flags) {
    BaseDtor();
    if (flags & 1) {
        if (!g_GMalloc) GMalloc_Init();
        typedef void (__thiscall *tFree_010FC1F0)(void*, void*);
        ((tFree_010FC1F0)(*g_GMalloc)[3])(g_GMalloc, this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00988F30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00988eb0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00988F30(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00988eb0(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x2b0);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00989400 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6ca950(...);

struct Target_00989400 {
    void Sub_6ca950();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00989400(Target_00989400* a1) {
    if (a1) {
        a1->Sub_6ca950();
        a1->vtbl = 0x171a450;
        a1->f_3c = 0x171a418;
        a1->f_40 = 0x171a410;
        a1->f_44 = 0x171a3ec;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00989450 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_9867f0(...);

struct Target_00989450 {
    void Sub_9867f0();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00989450(Target_00989450* a1) {
    if (a1) {
        a1->Sub_9867f0();
        a1->vtbl = 0x171add8;
        a1->f_3c = 0x171ada4;
        a1->f_40 = 0x171ad9c;
        a1->f_44 = 0x171ad78;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009894E0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_9867f0(...);

struct Target_009894E0 {
    void Sub_9867f0();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_009894E0(Target_009894E0* a1) {
    if (a1) {
        a1->Sub_9867f0();
        a1->vtbl = 0x171bbc8;
        a1->f_3c = 0x171bb90;
        a1->f_40 = 0x171bb88;
        a1->f_44 = 0x171bb64;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00989510 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_9867f0(...);

struct Target_00989510 {
    void Sub_9867f0();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00989510(Target_00989510* a1) {
    if (a1) {
        a1->Sub_9867f0();
        a1->vtbl = 0x171c070;
        a1->f_3c = 0x171c038;
        a1->f_40 = 0x171c030;
        a1->f_44 = 0x171c00c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00989540 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009887b0(...);
extern int __cdecl Sub_00988870(...);
extern int g_GlobalObj_01aad500;

int __cdecl Sub_00989540(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aad500 == 0) {
            g_GlobalObj_01aad500 = Sub_009887b0(L"Engine");
            Sub_00988870();
            if (g_GlobalObj_01aad500 == 0) {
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
            if (local_8 == g_GlobalObj_01aad500) {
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
// Address: 0x009895A0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009889f0(...);
extern int __cdecl Sub_00988ab0(...);
extern int g_GlobalObj_01aad508;

int __cdecl Sub_009895A0(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aad508 == 0) {
            g_GlobalObj_01aad508 = Sub_009889f0(L"Engine");
            Sub_00988ab0();
            if (g_GlobalObj_01aad508 == 0) {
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
            if (local_8 == g_GlobalObj_01aad508) {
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
// Address: 0x00989600 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00988b10(...);
extern int __cdecl Sub_00988bd0(...);
extern int g_GlobalObj_01aad50c;

int __cdecl Sub_00989600(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aad50c == 0) {
            g_GlobalObj_01aad50c = Sub_00988b10(L"Engine");
            Sub_00988bd0();
            if (g_GlobalObj_01aad50c == 0) {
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
            if (local_8 == g_GlobalObj_01aad50c) {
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
// Address: 0x00989660 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00988c70(...);
extern int __cdecl Sub_00988d30(...);
extern int g_GlobalObj_01aad510;

int __cdecl Sub_00989660(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aad510 == 0) {
            g_GlobalObj_01aad510 = Sub_00988c70(L"Engine");
            Sub_00988d30();
            if (g_GlobalObj_01aad510 == 0) {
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
            if (local_8 == g_GlobalObj_01aad510) {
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
// Address: 0x009896C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_009896C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x171c4b8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00989750 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009896e0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_00989750(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_009896e0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x48);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00989870 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00989810(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_00989870(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00989810(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x78);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0098BAE0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0098BAE0(...);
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
UObject_00942060* __cdecl Sub_0098BAE0(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0098BB50 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b30800(...);

struct FBaseHelper_00b30800 {
    void Sub_00b30800();
};

void __cdecl Sub_0098BB50(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_00b30800*>(a1)->Sub_00b30800();
        *reinterpret_cast<unsigned long*>(a1) = 0x171CEC0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0098F7F0 | Size: 107 bytes | Match: 100.0%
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
    void __thiscall fn_cf3b40(int a, int b);
};
void __cdecl fn_988f60(SetObj*, SetObj*);
SetObj* __cdecl Sub_0098F7F0(SetObj* dst, SetObj* src) {
    fn_988f60(dst, src);
    if (dst->m14) {
        if (src->Hash.Secondary) {
            src->Hash.Resize(0);
        }
        src->m38 = 0;
        src->fn_cf3b40(src->m4 - src->m2c, 0);
    }
    return dst;
}

// ----------------------------------------------------------------------------
// Address: 0x0098F860 | Size: 107 bytes | Match: 100.0%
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
    void __thiscall fn_cf3b40(int a, int b);
};
void __cdecl fn_989180(SetObj*, SetObj*);
SetObj* __cdecl Sub_0098F860(SetObj* dst, SetObj* src) {
    fn_989180(dst, src);
    if (dst->m14) {
        if (src->Hash.Secondary) {
            src->Hash.Resize(0);
        }
        src->m38 = 0;
        src->fn_cf3b40(src->m4 - src->m2c, 0);
    }
    return dst;
}

// ----------------------------------------------------------------------------
// Address: 0x0098F8D0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00989fd0(...);
extern int __cdecl Sub_0096baa0(...);
extern int g_GlobalObj_01aad4ac;

int __cdecl Sub_0098F8D0(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aad4ac == 0) {
            g_GlobalObj_01aad4ac = Sub_00989fd0(L"Engine");
            Sub_0096baa0();
            if (g_GlobalObj_01aad4ac == 0) {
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
            if (local_8 == g_GlobalObj_01aad4ac) {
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
// Address: 0x0098FC20 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0098bc30(...);
extern int __cdecl Sub_009ba8f0(...);

struct _H1 { void __thiscall Sub_009ba8f0(int a, int b); };
struct _H2 { void __thiscall Sub_0098bc30(); };
int __fastcall Sub_0098FC20(void* this_ptr, void* _edx, int a1) {
    if (a1 < 0 || a1 >= *reinterpret_cast<int*>(reinterpret_cast<char*>(this_ptr) + 0x84)) return 0;
    reinterpret_cast<_H1*>(reinterpret_cast<char*>(this_ptr) + 0x80)->Sub_009ba8f0(a1, 1);
    reinterpret_cast<_H2*>(this_ptr)->Sub_0098bc30();
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00990790 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_0098FA60(void* this_ptr);
}

void __cdecl Sub_00990790(void* a1) {
    if (a1 != 0) {
        Sub_0098FA60(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009907B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009905b0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_009907B0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_009905b0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x11c);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00990A50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009909f0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00990A50(void* this_ptr, void* _edx, int a1)
{
    Sub_009909f0(this_ptr, _edx);
    
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xEC);
    }
    
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00990AE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00990a80(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00990AE0(void* this_ptr, void* _edx, int a1)
{
    Sub_00990a80(this_ptr, _edx);
    
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xE8);
    }
    
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00991570 | Size: 51 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004B6BC0();
extern int __cdecl Sub_0098F7F0();
extern int __cdecl Sub_0098F860();

void __cdecl Sub_0098F7F0(void* a1, void* p);
void __cdecl Sub_0098F860(void* a1, void* p);
struct S {
    char pad0[0x190];
    char f190[0x7c];
    char f20c[4];
    void __thiscall Sub_004B6BC0(void* a1);
    void __thiscall Target(void* a1);
};
void __thiscall S::Target(void* a1) {
    Sub_004B6BC0(a1);
    Sub_0098F7F0(a1, f190);
    Sub_0098F860(a1, f20c);
}

// ----------------------------------------------------------------------------
// Address: 0x00991D20 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00991D20(void* this_ptr, void* _edx) {
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(static_cast<BYTE*>(this_ptr) + 0x1F0);
    return static_cast<int>((value >> 3) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00991D30 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00991D30(void* this_ptr, void* _edx) {
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(static_cast<BYTE*>(this_ptr) + 0x1F0);
    return static_cast<int>((value >> 2) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00991D40 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int pad[4]; int m10; }; struct _H { int pad[15]; int mf; void __thiscall Sub_00991d40(_S* s); }; void __thiscall _H::Sub_00991d40(_S* s) { if (s) mf = s->m10; else mf = -1; }

// ----------------------------------------------------------------------------
// Address: 0x00991D60 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b7f420(...);
int __stdcall Sub_00991D60(DWORD a1) {
    return Sub_00b7f420(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00992660 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0098a510(...);
extern int __cdecl Sub_00991800(...);
extern int g_GlobalObj_01aad528;

int __cdecl Sub_00992660(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aad528 == 0) {
            g_GlobalObj_01aad528 = Sub_0098a510(L"Engine");
            Sub_00991800();
            if (g_GlobalObj_01aad528 == 0) {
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
            if (local_8 == g_GlobalObj_01aad528) {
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
// Address: 0x00992810 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00990BD0(void* this_ptr);
}

void __cdecl Sub_00992810(void* a1) {
    if (a1 != 0) {
        Sub_00990BD0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00992830 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009926c0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00992830(void* this_ptr, void* _edx, int a1)
{
    Sub_009926c0(this_ptr, _edx);

    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x340);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00992860 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00992860(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x171d628;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00992880 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00992880(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x171d828;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00992960 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00990b10(...);
extern int __cdecl Sub_00970510(...);
extern int __cdecl Sub_00b32b10(...);
extern int __cdecl Sub_00b1c720(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00992960() {
    if (*reinterpret_cast<int*>(0x1aad468) == 0) {
        int eax = Sub_00990b10(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1aad468) = eax;
        Sub_00970510();
    }

    int esi = *reinterpret_cast<int*>(0x1aad468);

    if (*reinterpret_cast<int*>(0x1aae570) == 0) {
        int eax = Sub_00b32b10(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1aae570) = eax;
        Sub_00b1c720();
    }

    int eax = *reinterpret_cast<int*>(0x1aad46c);
    int ecx = *reinterpret_cast<int*>(0x1aae570);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009994E0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00996810(void* this_ptr);
}

void __cdecl Sub_009994E0(void* a1) {
    if (a1 != 0) {
        Sub_00996810(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00999500 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00999330(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00999500(void* this_ptr, void* _edx, int a1)
{
    Sub_00999330(this_ptr, _edx);
    
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x248);
    }
    
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0099B4A0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00480840(...);
extern int __cdecl Sub_004800d0(...);
void __cdecl Sub_0099B4A0() {
    const wchar_t* str = L"simmobile";
    int result = Sub_00480840(str);
    Sub_004800d0(result);
}

// ----------------------------------------------------------------------------
// Address: 0x0099B4C0 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ab9b50(...);
struct _Sub { int __thiscall Sub_00ab9b50(int); };
int __fastcall Sub_0099B4C0(void* this_ptr, void* _edx) {
    return reinterpret_cast<_Sub*>(*reinterpret_cast<void**>(0x1aae044))->Sub_00ab9b50(0);
}

// ----------------------------------------------------------------------------
// Address: 0x0099B4D0 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj { char pad[0x2c8]; Obj* f2c8; };
struct S {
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
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual void v135();
    virtual void v136();
    virtual void v137();
    virtual void v138();
    virtual void v139();
    virtual void v140();
    virtual void v141();
    virtual void v142();
    virtual void v143();
    virtual void v144();
    virtual void v145();
    virtual void v146();
    virtual void v147();
    virtual void v148();
    virtual void v149();
    virtual void v150();
    virtual void v151();
    virtual void v152();
    virtual void v153();
    virtual void v154();
    virtual void v155();
    virtual void v156();
    virtual void v157();
    virtual void v158();
    virtual void v159();
    virtual void v160();
    virtual void v161();
    virtual void v162();
    virtual void v163();
    virtual void v164();
    virtual void v165();
    virtual void v166();
    virtual void v167();
    virtual void v168();
    virtual void v169();
    virtual void v170();
    virtual void v171();
    virtual void v172();
    virtual void v173();
    virtual void v174();
    virtual void v175();
    virtual void v176();
    virtual void v177();
    virtual void v178();
    virtual void v179();
    virtual void v180();
    virtual void v181();
    virtual void v182();
    virtual void v183();
    virtual void v184();
    virtual void v185();
    virtual void v186();
    virtual void v187();
    virtual void v188();
    virtual void v189();
    virtual void v190();
    virtual void v191();
    virtual void v192();
    virtual void v193();
    virtual void v194();
    virtual void v195();
    virtual void v196();
    virtual void v197();
    virtual void v198();
    virtual void v199();
    virtual void v200();
    virtual void v201();
    virtual void v202();
    virtual void v203();
    virtual void v204();
    virtual void v205();
    virtual void v206();
    virtual void v207();
    virtual void v208();
    virtual void v209();
    virtual void v210();
    virtual void v211();
    virtual void v212();
    virtual void v213();
    virtual void v214();
    virtual void v215();
    virtual void v216();
    virtual void v217();
    virtual void v218();
    virtual void v219();
    virtual void v220();
    virtual void v221();
    virtual void v222();
    virtual void v223();
    virtual void v224();
    virtual void v225();
    virtual void v226();
    virtual void v227();
    virtual void v228();
    virtual void v229();
    virtual void v230();
    virtual void v231();
    virtual void v232();
    virtual void v233();
    virtual void v234();
    virtual void v235();
    virtual void v236();
    virtual void v237();
    virtual void v238();
    virtual void v239();
    virtual void v240();
    virtual void v241();
    virtual void v242();
    virtual void v243();
    virtual void v244();
    virtual void v245();
    virtual void v246();
    virtual void v247();
    virtual void v248();
    virtual void v249();
    virtual void v250();
    virtual void v251();
    virtual void v252();
    virtual void v253();
    virtual void v254();
    virtual void v255();
    virtual void v256();
    virtual void v257();
    virtual void v258();
    virtual void v259();
    virtual void v260();
    virtual void v261();
    virtual void v262();
    virtual void v263();
    virtual void v264();
    virtual void v265();
    virtual void v266();
    virtual void v267();
    virtual void v268();
    virtual void v269();
    virtual void v270();
    virtual void v271();
    virtual void v272();
    virtual void v273();
    virtual void v274();
    virtual void v275();
    virtual void v276();
    virtual void v277();
    virtual void v458(Obj* o);
    char pad[0x3c4 - 4];
    Obj* f3c4;
    int __thiscall Target(Obj* o);
};
int __thiscall S::Target(Obj* o) {
    if (o && !o->f2c8) {
        v458(o);
        o->f2c8 = f3c4;
        f3c4 = o;
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0099B5E0 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_0099B5E0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180(); virtual void v181(); virtual void v182(); virtual void v183(); virtual void v184(); virtual void v185(); virtual void v186(); virtual void v187(); virtual void v188(); virtual void v189(); virtual void v190(); virtual void v191(); virtual void v192(); virtual void v193(); virtual void v194(); virtual void v195(); virtual void v196(); virtual void v197(); virtual void v198(); virtual void v199(); virtual void v200(); virtual void v201(); virtual void v202(); virtual void v203(); virtual void v204(); virtual void v205(); virtual void v206(); virtual void v207(); virtual void v208(); virtual void v209(); virtual void v210(); virtual void v211(); virtual void v212(); virtual void v213(); virtual void v214(); virtual void v215(); virtual void v216(); virtual void v217(); virtual void v218(); virtual void v219(); virtual void v220(); virtual void v221(); virtual void v222(); virtual void v223(); virtual void v224(); virtual void v225(); virtual void v226(); virtual void v227(); virtual void v228(); virtual void v229(); virtual void v230(); virtual void v231(); virtual void v232(); virtual void v233(); virtual void v234(); virtual void v235(); virtual void v236(); virtual void v237(); virtual void v238(); virtual void v239(); virtual void v240(); virtual void v241(); virtual void v242(); virtual void v243(); virtual void v244(); virtual void v245(); virtual void v246(); virtual void v247(); virtual void v248(); virtual void v249(); virtual void v250(); virtual void v251(); virtual void v252(); virtual void v253(); virtual void v254(); virtual void v255(); virtual void v256(); virtual void v257(); virtual void v258(); virtual void v259(); virtual void v260(); virtual void v261(); virtual void v262(); virtual void v263(); virtual void v264(); virtual void v265(); virtual void v266(); virtual void v267(); virtual void v268(); virtual void v269(); virtual void v270(); virtual void v271(); virtual void v272(); virtual void v273(int);
    char pad[0x2c4];
    V_0099B5E0* m2c8;
};
struct Sub_0099B5E0 {
    char pad[0x3c4];
    V_0099B5E0* m3c4;
    void __thiscall f(int a);
};
void __thiscall Sub_0099B5E0::f(int a) {
    for (V_0099B5E0* p = m3c4; p; p = p->m2c8)
        p->v273(a);
}

// ----------------------------------------------------------------------------
// Address: 0x0099B610 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _Sub { int pad[12]; unsigned short m30; }; struct _H { int pad[5]; _Sub* m14; int pad2[57]; float mfc; void __thiscall Sub_0099b610(float f); }; void __thiscall _H::Sub_0099b610(float f) { m14->m30 = 0x180; mfc = f; }

// ----------------------------------------------------------------------------
// Address: 0x0099B630 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_0099B630(BYTE* self, void* _edx, DWORD unused, float* p) {
    float dt = *p;
    float x = *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(self) + 0xfc) - dt;
    *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(self) + 0xfc) = x;
    if (static_cast<double>(dt) * *reinterpret_cast<const double*>(0x166bf08) > static_cast<double>(x))
        *reinterpret_cast<WORD*>(*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(self) + 0x14) + 0x30) = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0099B740 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00886a70();

struct _S { int __thiscall Sub_00886a70(void*, int*, int, int, int); }; struct _H { int __thiscall Sub_0099b740(int a, int b, int c); }; int __thiscall _H::Sub_0099b740(int a, int b, int c) { return (*(_S**)0x1aae044)->Sub_00886a70(this, &a, 0, 0, 0); }

// ----------------------------------------------------------------------------
// Address: 0x0099B760 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0099B760 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0099B760 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111(); virtual void d112();
    virtual void d113(); virtual void d114(); virtual void d115(); virtual void d116(); virtual void d117(); virtual void d118(); virtual void d119(); virtual void d120(); virtual void d121(); virtual void d122(); virtual void d123(); virtual void d124(); virtual void d125(); virtual void d126(); virtual void d127(); virtual void d128();
    virtual void d129(); virtual void d130(); virtual void d131(); virtual void d132(); virtual void d133(); virtual void d134(); virtual void d135(); virtual void d136(); virtual void d137(); virtual void d138(); virtual void d139(); virtual void d140(); virtual void d141(); virtual void d142(); virtual void d143(); virtual void d144();
    virtual void d145(); virtual void d146(); virtual void d147(); virtual void d148(); virtual void d149(); virtual void d150(); virtual void d151(); virtual void d152(); virtual void d153(); virtual void d154(); virtual void d155();
    virtual void vf(unsigned int a, unsigned int b);
    void Sub_0099B760(FFrame_0099B760& Stack, void* Result);
};
void Target_0099B760::Sub_0099B760(FFrame_0099B760& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(0, v);
}

// ----------------------------------------------------------------------------
// Address: 0x0099B9F0 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int pad[23]; float m5c; }; void __stdcall Sub_0099b9f0(float f) { (*(_S**)0x19dffb0)->m5c = f; }

// ----------------------------------------------------------------------------
// Address: 0x0099BAE0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __stdcall Sub_0099BAE0(float* a) {
    *a = (float)((double)*a * *(double*)0x019E7FE0 * *(double*)0x01654BF0);
}

// ----------------------------------------------------------------------------
// Address: 0x0099BB80 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _FVec3 { float x, y, z; };
struct _H0099BB80 { _FVec3 __thiscall Sub_0099BB80(); };
_FVec3 __thiscall _H0099BB80::Sub_0099BB80() {
    return *reinterpret_cast<_FVec3*>(reinterpret_cast<BYTE*>(this) + 0x24);
}

// ----------------------------------------------------------------------------
// Address: 0x0099BBA0 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _FVec3 { float x, y, z; };
struct _H0099BBA0 { _FVec3 __thiscall Sub_0099BBA0(); };
_FVec3 __thiscall _H0099BBA0::Sub_0099BBA0() {
    return *reinterpret_cast<_FVec3*>(reinterpret_cast<BYTE*>(this) + 0x30);
}

// ----------------------------------------------------------------------------
// Address: 0x0099BBE0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01aad72c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0099BBE0()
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
    Sub_00453830(iVar1, g_Dword_01aad72c, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0099D310 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __stdcall Sub_0099D310(unsigned long* out, unsigned long unused) {
    *out = 0xff000000;
}

// ----------------------------------------------------------------------------
// Address: 0x0099F9B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1aad728;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_0099F9B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1aad728, core);
}

// ----------------------------------------------------------------------------
// Address: 0x009A2250 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_009A2250(void* this_ptr, void* _edx)
{
    void** obj = static_cast<void**>(this_ptr);
    void* ptr = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0xc);

    if (ptr)
    {
        void** global_obj = *reinterpret_cast<void***>(0x19f29a4);
        if (!global_obj)
        {
            Init_004050f0();
            global_obj = *reinterpret_cast<void***>(0x19f29a4);
        }
        void* vtbl_ptr = *reinterpret_cast<void***>(global_obj);
        void* func = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(vtbl_ptr) + 0xc);
        reinterpret_cast<void(__thiscall*)(void*, void*)>(func)(global_obj, ptr);
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(obj) + 0xc) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009A24F0 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD __cdecl Sub_004d5c30(...);

struct _H009a24f0 {
    DWORD __thiscall Sub_009a24f0(DWORD a0);
};

DWORD __thiscall _H009a24f0::Sub_009a24f0(DWORD a0) {
    volatile int f = 0;
    Sub_004d5c30(a0);
    return a0;
}

// ----------------------------------------------------------------------------
// Address: 0x009A6B00 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Iface_6BB { virtual void f(); };
struct Target_6BB {
    unsigned char pad[0x3c];
    Iface_6BB iface;
    Target_6BB* self_ptr() { return this; }
};
struct Pair_6BB {
    Target_6BB* obj;
    Iface_6BB* ifc;
    Pair_6BB(Target_6BB* p) : ifc(0) {
        obj = p;
        if (!p) ifc = 0;
        ifc = p ? &p->iface : 0;
    }
};
struct Holder_6BB {
    unsigned char pad[0x3c];
    __declspec(noinline) Pair_6BB __thiscall Sub_009A6B00();
};
__declspec(noinline) Pair_6BB __thiscall Holder_6BB::Sub_009A6B00() {
    Target_6BB* p = (Target_6BB*)((char*)this - 0x3c);
    return Pair_6BB(p);
}

// ----------------------------------------------------------------------------
// Address: 0x009A7370 | Size: 67 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FStr { int a, b, c; ~FStr(); };
extern "C" void __cdecl fn_489360(FStr*, void*, int, int, int, double, int);
FStr __cdecl Target(void* fmt, int a, int b, int c, float d, int e) {
    FStr s;
    fn_489360(&s, fmt, a, b, c, (double)d, e);
    return s;
}

// ----------------------------------------------------------------------------
// Address: 0x009A7610 | Size: 110 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
extern "C" void __cdecl fn_5f20d0(void*, const wchar_t*, const wchar_t*, int);
struct S9A7610 {
    unsigned char pad[0xec];
    const wchar_t* Data;
    int Num;
    int m_f4;
    int mf8;
};
void* __stdcall fn_009A7610(void* out) {
    volatile int z = 0;
    S9A7610* s = *(S9A7610**)0x1aae044;
    const wchar_t* p = s->Num ? (s->Num > 0 ? s->Data : (appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8), s->Data)) : (const wchar_t*)0x1653dd8;
    fn_5f20d0(out, (const wchar_t*)0x1720318, p, (*(S9A7610**)0x1aae044)->mf8);
    return out;
}

