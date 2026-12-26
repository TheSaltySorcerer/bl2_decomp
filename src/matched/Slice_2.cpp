// Auto-exported verified 100% MSVC 2010 matches for Slice_2 (230 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x0042B0C0 | Size: 66 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00ABAB50

// ----------------------------------------------------------------------------
// Address: 0x0042B2C0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0042B2C0(void* this_ptr, void* _edx) {
    void** vtbl = reinterpret_cast<void**>(this_ptr);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this_ptr))[0x48 / 4](this_ptr);
    return (*reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x38) == 0);
}

// ----------------------------------------------------------------------------
// Address: 0x0042B460 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0042B460

// ----------------------------------------------------------------------------
// Address: 0x0042B4D0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void (__stdcall *g_fn_b4d0)(int) = 0;
void __stdcall Sub_0042B4D0(int a, int b, int c) {
    g_fn_b4d0(a);
}

// ----------------------------------------------------------------------------
// Address: 0x0042B4F0 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
bool __stdcall Sub_0042B4F0(int a, int b, int c) { return a != -1; }

// ----------------------------------------------------------------------------
// Address: 0x0042B500 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(int*, int); int __thiscall Sub_0042b500(int a); }; int __thiscall _H::Sub_0042b500(int a) { int r = 0; v3(&r, a); return r; }

// ----------------------------------------------------------------------------
// Address: 0x0042B530 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { virtual void v0(); virtual void v1(); virtual void v2(unsigned char*, int); unsigned char __thiscall Sub_0042b530(); }; unsigned char __thiscall _H::Sub_0042b530() { unsigned char c = 0; v2(&c, 1); return c; }

// ----------------------------------------------------------------------------
// Address: 0x0042B590 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0042B590(void* this_ptr, void* _edx) {
    int result = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x94);
    result += 7;
    result >>= 3;
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x0042B5A0 | Size: 4 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H014cd1a0 { int __thiscall Sub_0042B5A0(); };
int __thiscall _H014cd1a0::Sub_0042B5A0() {
    // field +8
    return *reinterpret_cast<int*>((BYTE*)this + 0x8);
}

// ----------------------------------------------------------------------------
// Address: 0x0042B600 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0042B600(void* this_ptr, void* _edx) {
    (void)_edx;
    return (*reinterpret_cast<int*>(static_cast<unsigned char*>(this_ptr) + 0x24) != 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0042B610 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0042B610(void* this_ptr, void* _edx)
{
    DWORD flags = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 4);
    return (int)((~(flags >> 5)) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x0042B6C0 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _Item { virtual void v0(); virtual int v1(char*, int); }; int __stdcall Sub_0042b6c0(_Item* it, char* p, int off) { return it->v1(p + off, 1); }

// ----------------------------------------------------------------------------
// Address: 0x0042B6E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00401410();

struct _S { int __thiscall Sub_00401410(short*, int); }; int __stdcall Sub_0042b6e0(_S* s, short* p, int i) { return s->Sub_00401410(p + i, 2); }

// ----------------------------------------------------------------------------
// Address: 0x0042B720 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00476430(...);
extern int __cdecl Sub_00453ed0(...);
int __cdecl Sub_0042B720()
{
    int* const g_ptr = reinterpret_cast<int*>(0x19f7ebc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00476430(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *g_ptr = eax;
        Sub_00453ed0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0042B750 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00476670(...);
extern int __cdecl Sub_00454120(...);
int __cdecl Sub_0042B750()
{
    int* const g_ptr = reinterpret_cast<int*>(0x19f7ec8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00476670(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *g_ptr = eax;
        Sub_00454120();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0042B780 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00476aa0(...);
extern int __cdecl Sub_004539d0(...);
int __cdecl Sub_0042B780()
{
    int* const g_ptr = reinterpret_cast<int*>(0x19f7e90);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00476aa0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *g_ptr = eax;
        Sub_004539d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0042B7B0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004015D0

// ----------------------------------------------------------------------------
// Address: 0x0042B810 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_0042B810_T {
    void* __thiscall get_mgr();
    void __thiscall Sub_0042B810(int a, int b);
};
struct Sub_0042B810_M {
    void* __thiscall find(void* obj, int a);
};
struct Sub_0042B810_R {
    void __thiscall apply();
};
void __thiscall Sub_0042B810_T::Sub_0042B810(int a, int b) {
    Sub_0042B810_M* m = (Sub_0042B810_M*)get_mgr();
    Sub_0042B810_R* r = (Sub_0042B810_R*)m->find(this, a);
    r->apply();
}

// ----------------------------------------------------------------------------
// Address: 0x0042B840 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_0042B840_T {
    void* __thiscall get_mgr();
    void __thiscall Sub_0042B840(int a, int b);
};
struct Sub_0042B840_M {
    void* __thiscall find(void* obj, int a);
};
struct Sub_0042B840_R {
    void __thiscall apply();
};
void __thiscall Sub_0042B840_T::Sub_0042B840(int a, int b) {
    Sub_0042B840_M* m = (Sub_0042B840_M*)get_mgr();
    Sub_0042B840_R* r = (Sub_0042B840_R*)m->find(this, a);
    r->apply();
}

// ----------------------------------------------------------------------------
// Address: 0x0042B870 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0042B870

// ----------------------------------------------------------------------------
// Address: 0x0042B880 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0046D4E0

// ----------------------------------------------------------------------------
// Address: 0x0042B8B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00476b60(...);
extern int __cdecl Sub_004772c0(...);
int __cdecl Sub_0042B8B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x19f7e94);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00476b60(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *g_ptr = eax;
        Sub_004772c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0042B8E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00476c20(...);
extern int __cdecl Sub_00477800(...);
int __cdecl Sub_0042B8E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x19f7e98);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00476c20(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *g_ptr = eax;
        Sub_00477800();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0042B910 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00476130(...);
extern int __cdecl Sub_00478040(...);
int __cdecl Sub_0042B910()
{
    int* const g_ptr = reinterpret_cast<int*>(0x19f7ea4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00476130(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *g_ptr = eax;
        Sub_00478040();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0042B940 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00476ce0(...);
extern int __cdecl Sub_00477860(...);
int __cdecl Sub_0042B940()
{
    int* const g_ptr = reinterpret_cast<int*>(0x19f7e9c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00476ce0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *g_ptr = eax;
        Sub_00477860();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0042B970 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00476370(...);
extern int __cdecl Sub_00477960(...);
int __cdecl Sub_0042B970()
{
    int* const g_ptr = reinterpret_cast<int*>(0x19f7eb8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00476370(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *g_ptr = eax;
        Sub_00477960();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0042B9A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004761f0(...);
extern int __cdecl Sub_00477900(...);
int __cdecl Sub_0042B9A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x19f7ea8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_004761f0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *g_ptr = eax;
        Sub_00477900();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0042B9D0 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_019f7ec0;
extern DWORD __cdecl Sub_004764f0(DWORD);
extern void __cdecl Sub_00453ff0();
extern int __cdecl Sub_004b7500(DWORD, int, int, int);
int __cdecl Sub_0042B9D0(int a1, int a2, int a3) {
    if (!g_Dword_019f7ec0) {
        g_Dword_019f7ec0 = Sub_004764f0(0x1653c4c);
        Sub_00453ff0();
    }
    return Sub_004b7500(g_Dword_019f7ec0, a1, a2, a3);
}

// ----------------------------------------------------------------------------
// Address: 0x0042BA10 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0042BA10

// ----------------------------------------------------------------------------
// Address: 0x0042BA70 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void (__cdecl *g_fn_ba70)(void*, int, int) = 0;
void* __cdecl Sub_0042BA70(void* dst, int ch) {
    g_fn_ba70(dst, 0x100, ch);
    return dst;
}

// ----------------------------------------------------------------------------
// Address: 0x0042BB20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0042BB20

// ----------------------------------------------------------------------------
// Address: 0x0042BB50 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_019f7ec0;
extern DWORD __cdecl Sub_004764f0(DWORD);
extern void __cdecl Sub_00453ff0();
extern int __cdecl Sub_004b7500(DWORD, int, int, int);
int __cdecl Sub_0042BB50(int a1, int a2, int a3) {
    if (!g_Dword_019f7ec0) {
        g_Dword_019f7ec0 = Sub_004764f0(0x1653c4c);
        Sub_00453ff0();
    }
    return Sub_004b7500(g_Dword_019f7ec0, a1, a2, a3);
}

// ----------------------------------------------------------------------------
// Address: 0x0042BBB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004d3fd0(...);
extern int __cdecl Sub_004d4090(...);
int __cdecl Sub_0042BBB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a82d98);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_004d3fd0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *g_ptr = eax;
        Sub_004d4090();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0042BBE0 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00481130

// ----------------------------------------------------------------------------
// Address: 0x0042BC20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004d4210(...);
extern int __cdecl Sub_004d42d0(...);
int __cdecl Sub_0042BC20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a82da0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_004d4210(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *g_ptr = eax;
        Sub_004d42d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0042BC50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004d4330(...);
extern int __cdecl Sub_004d43f0(...);
int __cdecl Sub_0042BC50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a82da4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_004d4330(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *g_ptr = eax;
        Sub_004d43f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0042BC80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004d4690(...);
extern int __cdecl Sub_004d4750(...);
int __cdecl Sub_0042BC80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a82db4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_004d4690(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *g_ptr = eax;
        Sub_004d4750();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0042BCB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004d48b0(...);
extern int __cdecl Sub_004d8d20(...);
int __cdecl Sub_0042BCB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a82dbc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_004d48b0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *g_ptr = eax;
        Sub_004d8d20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0042BCE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004d47f0(...);
extern int __cdecl Sub_004d8a30(...);
int __cdecl Sub_0042BCE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a82db8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_004d47f0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *g_ptr = eax;
        Sub_004d8a30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0042BD10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004d4970(...);
extern int __cdecl Sub_004d4a30(...);
int __cdecl Sub_0042BD10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a82dc0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_004d4970(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *g_ptr = eax;
        Sub_004d4a30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0042BD40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004d4a90(...);
extern int __cdecl Sub_004d4b50(...);
int __cdecl Sub_0042BD40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a82dc4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_004d4a90(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *g_ptr = eax;
        Sub_004d4b50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0042BD70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004d4c40(...);
extern int __cdecl Sub_004d4d00(...);
int __cdecl Sub_0042BD70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a82dc8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_004d4c40(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *g_ptr = eax;
        Sub_004d4d00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0042BDA0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0042BDA0

// ----------------------------------------------------------------------------
// Address: 0x0042BE00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x0042BE30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004d4e50(...);
extern int __cdecl Sub_004d4f10(...);
int __cdecl Sub_0042BE30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a82dcc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_004d4e50(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *g_ptr = eax;
        Sub_004d4f10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0042BE60 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0042BDA0

// ----------------------------------------------------------------------------
// Address: 0x0042BEC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x0042BEF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004d4f70(...);
extern int __cdecl Sub_004d5030(...);
int __cdecl Sub_0042BEF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a82dd0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_004d4f70(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *g_ptr = eax;
        Sub_004d5030();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0042BF20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004d50a0(...);
extern int __cdecl Sub_004d5160(...);
int __cdecl Sub_0042BF20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a82dd4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_004d50a0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *g_ptr = eax;
        Sub_004d5160();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0042BF50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004d40f0(...);
extern int __cdecl Sub_004d41b0(...);
int __cdecl Sub_0042BF50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a82d9c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_004d40f0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *g_ptr = eax;
        Sub_004d41b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0042BFB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004bcf40(...);
extern int __cdecl Sub_004adfe0(...);
int __cdecl Sub_0042BFB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a82ba4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_004bcf40(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *g_ptr = eax;
        Sub_004adfe0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0042C040 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_0042C040(void* this_ptr, void* _edx)
{
    *reinterpret_cast<DWORD*>(this_ptr) = 0x1656c04;
    void* v1 = *reinterpret_cast<void**>(0x1a3867c);
    if (v1)
    {
        extern int __fastcall Sub_00d79eb0(void* self, void* _edx, int a1);
        Sub_00d79eb0(v1, _edx, reinterpret_cast<int>(this_ptr));
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0042D8A0 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004F3E80();

struct _V { float x, y, z; };
struct Helper_004F3E80 { void __thiscall Sub_004F3E80(float b); };
struct Sub_0042D8A0 {
    float x, y, z;
    Helper_004F3E80 mC;
    void __thiscall f(_V* a, float b);
};
void __thiscall Sub_0042D8A0::f(_V* a, float b) {
    x = a->x;
    y = a->y;
    z = a->z;
    mC.Sub_004F3E80(b);
}

// ----------------------------------------------------------------------------
// Address: 0x0042E040 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00D30540

// ----------------------------------------------------------------------------
// Address: 0x0042E0A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064CEA0

// ----------------------------------------------------------------------------
// Address: 0x0042E170 | Size: 67 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00EDABE0

// ----------------------------------------------------------------------------
// Address: 0x0042E2A0 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0042E2A0

// ----------------------------------------------------------------------------
// Address: 0x0042E5B0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_0042e5b0() {
    return *(int*)0x1a82c8c > 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0042ED00 | Size: 70 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl GCreateMalloc();
struct FMalloc {
    virtual void v0();
    virtual void v1();
    virtual void* __thiscall Realloc(void* Original, unsigned int Count, unsigned int Alignment);
};
struct Cls42ED00 {
    void* Data;
    int Num;
    int Max;
    void __thiscall fn_42ed00(int Number);
};
void __thiscall Cls42ED00::fn_42ed00(int Number) {
    if (Number > Max) {
        void* OldData = Data;
        Max = Number;
        if (OldData || Number) {
            FMalloc* m = *(FMalloc**)0x19f29a4;
            if (!m) {
                GCreateMalloc();
                m = *(FMalloc**)0x19f29a4;
            }
            Data = m->Realloc(OldData, Number, 8);
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0042ED50 | Size: 269 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b65c0();

void* __cdecl Sub_014b65c0(void*, const void*, unsigned int);
void __cdecl Init_004050f0();
struct _GM { virtual void v0(); virtual void v1(); virtual void* Realloc(void*, unsigned int, unsigned int); };
struct _HeapAlloc {
    void* Data;
    void ResizeAllocation(int Prev, int NewNum, int ElemBytes) {
        void* p = Data;
        if (p || NewNum) {
            _GM* gm = *reinterpret_cast<_GM**>(0x19f29a4);
            if (!gm) { Init_004050f0(); gm = *reinterpret_cast<_GM**>(0x19f29a4); }
            Data = gm->Realloc(p, NewNum * ElemBytes, 8);
        }
    }
};
struct _H0042ED50 {
    BYTE Inline[0x400];
    _HeapAlloc Secondary;
    void __thiscall Sub_0042ed50(int PrevNum, int NewNum, int ElemBytes);
};
void __thiscall _H0042ED50::Sub_0042ed50(int PrevNum, int NewNum, int ElemBytes) {
    const int prevBytes = PrevNum * ElemBytes;
    if ((unsigned int)NewNum <= 0x80) {
        if (Secondary.Data) {
            Sub_014b65c0(Inline, Secondary.Data, prevBytes);
            Secondary.ResizeAllocation(0, 0, ElemBytes);
        }
    } else {
        if (!Secondary.Data) {
            Secondary.ResizeAllocation(0, NewNum, ElemBytes);
            Sub_014b65c0(Secondary.Data, Inline, prevBytes);
        } else {
            Secondary.ResizeAllocation(PrevNum, NewNum, ElemBytes);
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0042EE60 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0042EE60

// ----------------------------------------------------------------------------
// Address: 0x0042EEC0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0042EEC0

// ----------------------------------------------------------------------------
// Address: 0x0042F1D0 | Size: 62 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00401490();

struct _H0042F1D0 { void Sub_00401490(); };
void* __fastcall Sub_0042F1D0(BYTE* self, void* _edx, DWORD a, DWORD b) {
    *reinterpret_cast<DWORD*>(self) = 0x16548e8;
    reinterpret_cast<_H0042F1D0*>(self)->Sub_00401490();
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x8c) = a;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x88) = 0;
    *reinterpret_cast<volatile DWORD*>(self) = 0x1656fa8;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x14) = 1;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x28) = b;
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x0042F250 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0042c580();

struct _H10042F250 { void Sub_0042c580(const BYTE*); };
struct _H20042F250 { void Sub_0042c580(const BYTE*); };
struct _H30042F250 { void Sub_0042c580(const BYTE*); };
void* __fastcall Sub_0042F250(BYTE* self, void* _edx, const BYTE* src) {
    reinterpret_cast<_H10042F250*>(self)->Sub_0042c580(src);
    reinterpret_cast<_H20042F250*>(reinterpret_cast<BYTE*>(self) + 0x30)->Sub_0042c580(src + 0xe);
    reinterpret_cast<_H30042F250*>(reinterpret_cast<BYTE*>(self) + 0x60)->Sub_0042c580(src + 0x1c);
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00430110 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_0019dff90;
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_00430110(DWORD a0, DWORD a1, DWORD a2) {
    Sub_00486610(g_0019dff90, reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x1657080));
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00430130 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_00430130(DWORD, DWORD, DWORD, DWORD) {
    DWORD eax = *reinterpret_cast<DWORD*>(0x19dff90);
    DWORD result = Sub_00486610(eax, 0x1654960, 0x16570ac);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x00430150 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_00430150(DWORD, DWORD, DWORD, DWORD, DWORD) {
    DWORD eax = *reinterpret_cast<DWORD*>(0x19dff90);
    return Sub_00486610(eax, 0x1654960, 0x16570e0);
}

// ----------------------------------------------------------------------------
// Address: 0x00430170 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_0019dff90;
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_00430170(DWORD a0, DWORD a1, DWORD a2, DWORD a3, DWORD a4) {
    Sub_00486610(g_0019dff90, reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x1657114));
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00430190 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_00430190(DWORD a0, DWORD a1) {
    DWORD val = *reinterpret_cast<DWORD*>(0x19dff90);
    Sub_00486610(val, reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x1657140));
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x004301B0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_004301B0(DWORD a0, DWORD a1) {
    DWORD val = *reinterpret_cast<DWORD*>(0x19dff90);
    Sub_00486610(val, reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x1657178));
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x004301D0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_004301D0(DWORD a0, DWORD a1) {
    DWORD val = *reinterpret_cast<DWORD*>(0x19dff90);
    Sub_00486610(val, reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x16571b0));
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x004301F0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_004301F0(DWORD a0, DWORD a1) {
    return Sub_00486610(*reinterpret_cast<DWORD*>(0x19dff90), reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x16571d8));
}

// ----------------------------------------------------------------------------
// Address: 0x004303F0 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct MyFName { int Index, Number; };
struct Cls4303F0 {
    MyFName* Data;
    int Num;
    int __thiscall fn_4303f0(const MyFName* val);
};
int __thiscall Cls4303F0::fn_4303f0(const MyFName* val) {
    MyFName* end = Data + Num;
    for (MyFName* p = Data; p < end; ++p) {
        if (p->Index == val->Index && p->Number == val->Number) {
            return (int)(p - Data);
        }
    }
    return -1;
}

// ----------------------------------------------------------------------------
// Address: 0x004307A0 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407F10();

struct H_00407F10 { void __thiscall Sub_00407F10(int a); };
struct Sub_004307A0 {
    int m0, m4, m8, mC;
    H_00407F10 m10;
    Sub_004307A0* __thiscall f(int a);
};
Sub_004307A0* __thiscall Sub_004307A0::f(int a) {
    m10.Sub_00407F10(a);
    m4 = 1; mC = 1; m8 = 0;
    m0 = 0x01657294;
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x004307E0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0040bdc0();

struct _H { int Sub_0040bdc0(int); };
int __fastcall Sub_004307E0(BYTE* self, void* _edx, int a1, int a2) {
    return reinterpret_cast<_H*>(reinterpret_cast<BYTE*>(self) + 0x10)->Sub_0040bdc0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00430800 | Size: 442 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x007BC050

// ----------------------------------------------------------------------------
// Address: 0x004309C0 | Size: 82 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00480ad0();
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _El { void __thiscall Sub_00480ad0(int, int); };
struct _Arr {
    _El** Data; int Num; int Max;
    _El*& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _H43 {
    int idx;
    void __thiscall Sub_004309c0(int a, int b);
};
void __thiscall _H43::Sub_004309c0(int a, int b) {
    (*(_Arr*)0x1a407f4)(idx)->Sub_00480ad0(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x00430B20 | Size: 82 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004309C0

// ----------------------------------------------------------------------------
// Address: 0x00430D70 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct MyStr {
    int pad[3];
    void __thiscall fn_407f10(const wchar_t* s);
};
struct Sub2c {
    void __thiscall fn_494c00(MyStr* out);
};
struct Cls430D70 {
    char pad0[0x20];
    int m20;
    char pad1[0x8];
    Sub2c m2c;
    MyStr* __thiscall fn_430d70(MyStr* out);
};
MyStr* __thiscall Cls430D70::fn_430d70(MyStr* out) {
    volatile int z = 0;
    if (!this) {
        out->fn_407f10((const wchar_t*)0x016572F4);
        return out;
    }
    if (m20 == -1) {
        out->fn_407f10((const wchar_t*)0x01653C68);
        return out;
    }
    m2c.fn_494c00(out);
    return out;
}

// ----------------------------------------------------------------------------
// Address: 0x00431B60 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004303F0

// ----------------------------------------------------------------------------
// Address: 0x00431C40 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00557960

// ----------------------------------------------------------------------------
// Address: 0x00431DE0 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10();

extern DWORD g_Dword_019dff90;
extern void __cdecl Sub_00486610(DWORD, DWORD, DWORD);
struct _H431DE0 { void Sub_00407f10(DWORD); };
void* __stdcall Sub_00431DE0(void* a1, int a2) {
    volatile int f = 0;
    Sub_00486610(g_Dword_019dff90, 0x1654960, 0x1657374);
    reinterpret_cast<_H431DE0*>(a1)->Sub_00407f10(0x1653dd8);
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00431E20 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10();

extern void __cdecl Sub_00486610(DWORD, void*, void*);
struct _S00431E20 { void __thiscall Sub_00407f10(void*); };
void* __stdcall Sub_00431E20(BYTE* s, int a0, int a1) {
    volatile int f = 0;
    Sub_00486610(*reinterpret_cast<DWORD*>(0x19dff90), reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x16573ac));
    reinterpret_cast<_S00431E20*>(s)->Sub_00407f10(reinterpret_cast<void*>(0x1653dd8));
    return s;
}

// ----------------------------------------------------------------------------
// Address: 0x00431E60 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10();

struct _S00431E60 { void __thiscall Sub_00407f10(void*); };
void* __stdcall Sub_00431E60(BYTE* s, int a0, int a1) {
    volatile int f = 0;
    reinterpret_cast<_S00431E60*>(s)->Sub_00407f10(reinterpret_cast<void*>(0x16573d8));
    return s;
}

// ----------------------------------------------------------------------------
// Address: 0x00431FF0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00431FF0

// ----------------------------------------------------------------------------
// Address: 0x00432130 | Size: 110 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
extern "C" void __cdecl fn_14b65c0(void*, void*, int);
struct Arr432130 { unsigned char* Data; int Num; };
struct S432130 {
    unsigned char pad[0x8c];
    Arr432130* m8c;
    int Pos;
    void __thiscall fn_00432130(void* dst, int len);
};
void __thiscall S432130::fn_00432130(void* dst, int len) {
    if (len) {
        Arr432130* a = m8c;
        int p = Pos;
        if (p < 0) goto fail;
        {
            int n = *(volatile int*)&a->Num;
            if (p >= n && (p != 0 || n != 0)) {
            fail:
                appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8);
            }
        }
        fn_14b65c0(dst, a->Data + p, len);
        Pos += len;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004321A0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004321A0

// ----------------------------------------------------------------------------
// Address: 0x004321D0 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl fn_489360(void* out, int a, double b, int c, int d, int e, int f, int g, int h, int i, int j, int k);
void* __cdecl fn_4321d0(void* out, int a, double b, int c, int d, int e, int f, int g, int h, int i, int j, int k) {
    volatile int z = 0;
    fn_489360(out, a, b, c, d, e, f, g, h, i, j, k);
    return out;
}

// ----------------------------------------------------------------------------
// Address: 0x004328C0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004328C0

// ----------------------------------------------------------------------------
// Address: 0x004328F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __fastcall Sub_004328F0(BYTE* self, void* _edx, void* a1) {
    volatile int f = 0;
    void* obj = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(self) + 0x88);
    (*reinterpret_cast<void(__thiscall***)(void*, void*)>(obj))[0x24 / 4](obj, a1);
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00433870 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00433870

// ----------------------------------------------------------------------------
// Address: 0x00433C70 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00433C70

// ----------------------------------------------------------------------------
// Address: 0x004356A0 | Size: 126 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct Chunk { unsigned char* Data; int Max; };
struct S {
    Chunk Inline[128];
    Chunk* Alloc;
    int Num;
    void* __thiscall fn_004356A0(int idx);
};
void* __thiscall S::fn_004356A0(int idx) {
    int b = idx / 0x2c8;
    int r = idx % 0x2c8;
    if (b < 0) goto fail;
    {
        int n = *(volatile int*)&Num;
        if (b >= n && (b != 0 || n != 0)) {
        fail:
            appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
        }
    }
    Chunk* a = Alloc;
    Chunk* p = (Chunk*)(((-(int)(a == 0)) & (unsigned int)Inline) | (unsigned int)a);
    return p[b].Data + r * 0x5c;
}

// ----------------------------------------------------------------------------
// Address: 0x00435720 | Size: 109 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl fn_4867b0(const char*, const char*, int, const char*);
struct Pair435 { int val; int ref; };

struct Cls435720 {
    Pair435 Inline[128];
    Pair435* Secondary;
    int Num;
    inline Pair435* Get() {
        Pair435* s = Secondary;
        unsigned int m = (unsigned int)(-(int)(s == 0));
        return (Pair435*)(((unsigned int)this & m) | (unsigned int)s);
    }
    Pair435* __thiscall Sub_00435720(int a);
};
Pair435* __thiscall Cls435720::Sub_00435720(int a) {
    int idx = a / 712;
    if (idx < 0 || (idx >= Num && (idx != 0 || Num != 0))) {
        fn_4867b0((const char*)0x016540B8, (const char*)0x016540E4, 0x25D, (const char*)0x01653DD8);
    }
    Pair435* p = &Get()[idx];
    p->ref++;
    return p;
}

// ----------------------------------------------------------------------------
// Address: 0x004358B0 | Size: 324 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x007B79D0

// ----------------------------------------------------------------------------
// Address: 0x00436260 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004682F0

// ----------------------------------------------------------------------------
// Address: 0x004364E0 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _Item { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual int v7(void*); }; struct _H { int pad[10]; int m28; int __thiscall Sub_004364e0(_Item* it); }; int __thiscall _H::Sub_004364e0(_Item* it) { return it->v7(&m28); }

// ----------------------------------------------------------------------------
// Address: 0x004365C0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00544580

// ----------------------------------------------------------------------------
// Address: 0x004393F0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0040BBF0

// ----------------------------------------------------------------------------
// Address: 0x00439870 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00439870

// ----------------------------------------------------------------------------
// Address: 0x0043A470 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00437d00();

struct _H0043A470 { void Sub_00437d00(); };
void __fastcall Sub_0043A470(BYTE* self, void* _edx, DWORD a, DWORD b) {
    if (b) reinterpret_cast<_H0043A470*>(self)->Sub_00437d00();
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x2c) = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0043B4E0 | Size: 5 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0043B4E0(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10) { return 0; }

// ----------------------------------------------------------------------------
// Address: 0x0043B5A0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043B5A0

// ----------------------------------------------------------------------------
// Address: 0x0043B650 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();

struct _S { int vptr; int pad[23]; int m60; void __thiscall Sub_004ac0c0(); }; void __cdecl Sub_0043b650(_S* s) { if (s) { s->Sub_004ac0c0(); s->m60 &= ~2; s->vptr = 0x1657e28; } }

// ----------------------------------------------------------------------------
// Address: 0x0043B670 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00401670

// ----------------------------------------------------------------------------
// Address: 0x0043B7A0 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x0043C230 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Iface43C {
    virtual void __thiscall v0() = 0;
    virtual void __thiscall v4() = 0;
    virtual void __thiscall v8() = 0;
    virtual void __thiscall vc() = 0;
    virtual void __thiscall v10() = 0;
    virtual void __thiscall v14() = 0;
    virtual void __thiscall v18() = 0;
    virtual void __thiscall v1c() = 0;
    virtual void __thiscall v20() = 0;
    virtual void __thiscall v24() = 0;
    virtual void __thiscall v28() = 0;
    virtual void __thiscall v2c() = 0;
    virtual void __thiscall v30(int) = 0;
};
struct Mgr43C {
    virtual void __thiscall v0() = 0;
    virtual Iface43C* __thiscall v4(int) = 0;
};
void __cdecl fn_439a90(int, float, int, int);
void __cdecl fn_43c230(int a, int b) {
    if (*(int*)0x01A82C8C) {
        Iface43C* p = (*(Mgr43C**)0x019F28C0)->v4(0);
        if (p) p->v30(3);
        fn_439a90(0, 0.0f, a, b);
        p->v30(0);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0043C440 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00415540

// ----------------------------------------------------------------------------
// Address: 0x0043C4E0 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00415540

// ----------------------------------------------------------------------------
// Address: 0x0043C680 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C680

// ----------------------------------------------------------------------------
// Address: 0x0043C6B0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C6B0

// ----------------------------------------------------------------------------
// Address: 0x0043C710 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x0043C740 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C740

// ----------------------------------------------------------------------------
// Address: 0x0043C8E0 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x0043D690 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043D690

// ----------------------------------------------------------------------------
// Address: 0x0043E1A0 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x004429F0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004429F0

// ----------------------------------------------------------------------------
// Address: 0x00442A20 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00442A20

// ----------------------------------------------------------------------------
// Address: 0x00444CB0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00444CB0

// ----------------------------------------------------------------------------
// Address: 0x0044DA50 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0044DA50

// ----------------------------------------------------------------------------
// Address: 0x0044DBB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004471C0();

struct Sub_0044DBB0 {
    virtual void v0();
    virtual void v1(int*, int);
    void __thiscall Sub_004471C0(int a);
    void* __thiscall f(int* a);
};
void* __thiscall Sub_0044DBB0::f(int* a) {
    Sub_004471C0(*a);
    v1(a, 4);
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x0044E400 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0044E400

// ----------------------------------------------------------------------------
// Address: 0x0044EFB0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl GMalloc_Init();
extern void*** g_GMalloc;
struct Target_010FC1F0 {
    void BaseDtor();
    Target_010FC1F0* Sub_010FC1F0(char flags);
};
Target_010FC1F0* Target_010FC1F0::Sub_010FC1F0(char flags) {
    BaseDtor();
    if (flags & 1) {
        if (!g_GMalloc) GMalloc_Init();
        typedef void (__thiscall *tFree_010FC1F0)(void*, void*);
        ((tFree_010FC1F0)(*g_GMalloc)[3])(g_GMalloc, this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x0044F010 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
char* __fastcall Sub_0044F010(char* this_ptr, void* _edx, char* item) {
    *(void**)(item + 0x3c) = *(void**)(this_ptr + 0x4c);
    *(void**)(this_ptr + 0x4c) = item;
    return item;
}

// ----------------------------------------------------------------------------
// Address: 0x0044F090 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj {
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
    virtual void v1cc(int a, int b, int d, int e);
    char pad[0x60 - 4];
    int f60;
    char pad2[0x78 - 0x64];
    Obj* f78;
};
struct S {
    char pad[0x78];
    Obj* f78;
    void __thiscall Target(int a, int b, int c, int d, int e);
};
void __thiscall S::Target(int a, int b, int c, int d, int e) {
    for (Obj* p = f78; p; p = p->f78) {
        p->v1cc(p->f60 + a, (b && p->f60 < c) ? p->f60 + b : 0, d, e);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0044F1B0 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004864b0();

int __cdecl Sub_004864b0(void*, int, int); struct _H { int __thiscall Sub_0044f1b0(int a, int b); }; int __thiscall _H::Sub_0044f1b0(int a, int b) { return Sub_004864b0(this, a, b); }

// ----------------------------------------------------------------------------
// Address: 0x0044F1F0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_0044f1f0() {
    *reinterpret_cast<DWORD*>(0x19f7ee0) = 0;
    *reinterpret_cast<DWORD*>(0x19f7ee4) = 0;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0044F3E0 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_0044F3E0(unsigned short ch) {
    if ((ch >= 0x41 && ch <= 0x5A)
        || (ch >= 0xC0 && ch <= 0xFF)
        || (ch >= 0x61 && ch <= 0x7A)
        || ch == 0x9F || ch == 0x8C || ch == 0x9C) {
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0044F440 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0044f3e0(unsigned short);
extern int __cdecl Sub_0044f3e0();

int __cdecl Sub_0044F440(unsigned short c) {
    if (Sub_0044f3e0(c) || (c >= L'0' && c <= L'9')) return 1;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0044F500 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int pad[6]; int m18; }; void __stdcall Sub_0044f500(_S* s, int b) { *(int*)0x19dffd0 = 0; --s->m18; }

// ----------------------------------------------------------------------------
// Address: 0x0044F520 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Out_0044F520 {
    unsigned char pad[24];
    int x;
};
struct Target_0044F520 { void Set_0044F520(Out_0044F520* o, int); };
void Target_0044F520::Set_0044F520(Out_0044F520* o, int) { o->x = 0; }

// ----------------------------------------------------------------------------
// Address: 0x0044F540 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Out_0044F540 {
    void* x;
};
struct Target_0044F540 { void Set_0044F540(int, Out_0044F540* o); };
void Target_0044F540::Set_0044F540(int, Out_0044F540* o) { o->x = this; }

// ----------------------------------------------------------------------------
// Address: 0x0044F550 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int pad[6]; unsigned char* m18; }; void __stdcall Sub_0044f550(_S* s, unsigned char* out) { *out = *s->m18++; }

// ----------------------------------------------------------------------------
// Address: 0x0044F570 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0044F570

// ----------------------------------------------------------------------------
// Address: 0x0044F580 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Out_0044F580 {
    int x;
};
struct Target_0044F580 { void Set_0044F580(int, Out_0044F580* o); };
void Target_0044F580::Set_0044F580(int, Out_0044F580* o) { o->x = 1; }

// ----------------------------------------------------------------------------
// Address: 0x0044F590 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int pad[6]; unsigned char* m18; }; void __stdcall Sub_0044f590(_S* s, unsigned int* out) { *out = *s->m18++; }

// ----------------------------------------------------------------------------
// Address: 0x0044F600 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __stdcall Sub_00583770(DWORD, BYTE*);
void __stdcall Sub_0044F600(BYTE* Stack, DWORD* Result) {
    BYTE b = 0;
    Sub_00583770(*reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(Stack) + 0x14), &b);
    *Result = b;
}

// ----------------------------------------------------------------------------
// Address: 0x0044F630 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0044F600

// ----------------------------------------------------------------------------
// Address: 0x0044F660 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0044F600

// ----------------------------------------------------------------------------
// Address: 0x0044F690 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __stdcall Sub_00583770(DWORD, DWORD*);
void __stdcall Sub_0044F690(BYTE* Stack, BYTE* Result) {
    DWORD v = 0;
    Sub_00583770(*reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(Stack) + 0x14), &v);
    *Result = (BYTE)v;
}

// ----------------------------------------------------------------------------
// Address: 0x0044F6C0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0044F690

// ----------------------------------------------------------------------------
// Address: 0x0044F6F0 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0044F690

// ----------------------------------------------------------------------------
// Address: 0x0044F720 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0044F690

// ----------------------------------------------------------------------------
// Address: 0x0044F750 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0044F690

// ----------------------------------------------------------------------------
// Address: 0x0044F840 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0044F690

// ----------------------------------------------------------------------------
// Address: 0x0044F8B0 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _Q8 { DWORD a, b; _Q8() : a(0), b(0) {} };
extern void __stdcall Sub_00583770(DWORD, _Q8*);
void __stdcall Sub_0044F8B0(BYTE* Stack, DWORD* Result) {
    _Q8 q;
    Sub_00583770(*reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(Stack) + 0x14), &q);
    *Result = q.a;
}

// ----------------------------------------------------------------------------
// Address: 0x0044F8E0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00791CE0

// ----------------------------------------------------------------------------
// Address: 0x0044F940 | Size: 133 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00791CE0

// ----------------------------------------------------------------------------
// Address: 0x0044F9D0 | Size: 133 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00791CE0

// ----------------------------------------------------------------------------
// Address: 0x0044FA60 | Size: 159 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00791CE0

// ----------------------------------------------------------------------------
// Address: 0x0044FB00 | Size: 128 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00791CE0

// ----------------------------------------------------------------------------
// Address: 0x0044FB80 | Size: 153 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00791CE0

// ----------------------------------------------------------------------------
// Address: 0x0044FF30 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0044FF30() { return 27230596; }

// ----------------------------------------------------------------------------
// Address: 0x00450140 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00791CE0

// ----------------------------------------------------------------------------
// Address: 0x00450190 | Size: 96 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00791CE0

// ----------------------------------------------------------------------------
// Address: 0x004501F0 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00791CE0

// ----------------------------------------------------------------------------
// Address: 0x00450240 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00791CE0

// ----------------------------------------------------------------------------
// Address: 0x004502A0 | Size: 141 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00791CE0

// ----------------------------------------------------------------------------
// Address: 0x00450330 | Size: 141 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00791CE0

// ----------------------------------------------------------------------------
// Address: 0x004503C0 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00791CE0

// ----------------------------------------------------------------------------
// Address: 0x00450420 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00791CE0

// ----------------------------------------------------------------------------
// Address: 0x00450480 | Size: 96 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00791CE0

// ----------------------------------------------------------------------------
// Address: 0x004504E0 | Size: 96 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00791CE0

// ----------------------------------------------------------------------------
// Address: 0x00450540 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00791CE0

// ----------------------------------------------------------------------------
// Address: 0x004505B0 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00791CE0

// ----------------------------------------------------------------------------
// Address: 0x00450620 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00791CE0

// ----------------------------------------------------------------------------
// Address: 0x00450690 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00791CE0

// ----------------------------------------------------------------------------
// Address: 0x00450700 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00791CE0

// ----------------------------------------------------------------------------
// Address: 0x00450770 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00791CE0

// ----------------------------------------------------------------------------
// Address: 0x004507E0 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00791CE0

// ----------------------------------------------------------------------------
// Address: 0x00450840 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00791CE0

// ----------------------------------------------------------------------------
// Address: 0x004508A0 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00791CE0

// ----------------------------------------------------------------------------
// Address: 0x00450D90 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00455290

// ----------------------------------------------------------------------------
// Address: 0x00450DF0 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00455290

// ----------------------------------------------------------------------------
// Address: 0x00450E60 | Size: 102 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00455290

// ----------------------------------------------------------------------------
// Address: 0x00450ED0 | Size: 139 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00455290

// ----------------------------------------------------------------------------
// Address: 0x00450F60 | Size: 179 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00455290

// ----------------------------------------------------------------------------
// Address: 0x00451020 | Size: 102 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00455290

// ----------------------------------------------------------------------------
// Address: 0x00451090 | Size: 102 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00455290

// ----------------------------------------------------------------------------
// Address: 0x00451100 | Size: 119 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00455290

// ----------------------------------------------------------------------------
// Address: 0x00451180 | Size: 119 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00455290

// ----------------------------------------------------------------------------
// Address: 0x00451200 | Size: 119 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00455290

// ----------------------------------------------------------------------------
// Address: 0x00451280 | Size: 119 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00455290

// ----------------------------------------------------------------------------
// Address: 0x00451350 | Size: 123 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00455290

// ----------------------------------------------------------------------------
// Address: 0x004513D0 | Size: 123 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00455290

// ----------------------------------------------------------------------------
// Address: 0x00451450 | Size: 143 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00455290

// ----------------------------------------------------------------------------
// Address: 0x00451790 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00455290

// ----------------------------------------------------------------------------
// Address: 0x004517F0 | Size: 79 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00455290

// ----------------------------------------------------------------------------
// Address: 0x00451840 | Size: 108 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00455290

// ----------------------------------------------------------------------------
// Address: 0x004518B0 | Size: 79 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00455290

// ----------------------------------------------------------------------------
// Address: 0x00451900 | Size: 108 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00455290

// ----------------------------------------------------------------------------
// Address: 0x00451970 | Size: 79 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00455290

// ----------------------------------------------------------------------------
// Address: 0x004519C0 | Size: 79 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00455290

// ----------------------------------------------------------------------------
// Address: 0x00451A10 | Size: 117 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00455290

// ----------------------------------------------------------------------------
// Address: 0x00451A90 | Size: 79 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00455290

// ----------------------------------------------------------------------------
// Address: 0x00451AE0 | Size: 79 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00455290

// ----------------------------------------------------------------------------
// Address: 0x00451B30 | Size: 148 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00455290

// ----------------------------------------------------------------------------
// Address: 0x00451BD0 | Size: 101 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00455290

// ----------------------------------------------------------------------------
// Address: 0x00451C40 | Size: 101 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00455290

// ----------------------------------------------------------------------------
// Address: 0x00451CB0 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00455290

// ----------------------------------------------------------------------------
// Address: 0x00451D20 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00797CB0

// ----------------------------------------------------------------------------
// Address: 0x00452250 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00452250

// ----------------------------------------------------------------------------
// Address: 0x00452280 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00452250

// ----------------------------------------------------------------------------
// Address: 0x004522B0 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00452250

// ----------------------------------------------------------------------------
// Address: 0x004522E0 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00452250

// ----------------------------------------------------------------------------
// Address: 0x00452310 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00452250

// ----------------------------------------------------------------------------
// Address: 0x00452340 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00452250

// ----------------------------------------------------------------------------
// Address: 0x00452370 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00452250

// ----------------------------------------------------------------------------
// Address: 0x004523A0 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00452250

// ----------------------------------------------------------------------------
// Address: 0x004523D0 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00452250

// ----------------------------------------------------------------------------
// Address: 0x00452400 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00452250

// ----------------------------------------------------------------------------
// Address: 0x00452430 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00452250

// ----------------------------------------------------------------------------
// Address: 0x00452460 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00452250

// ----------------------------------------------------------------------------
// Address: 0x00452490 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00452250

// ----------------------------------------------------------------------------
// Address: 0x004524C0 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00452250

// ----------------------------------------------------------------------------
// Address: 0x004524F0 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00452250

// ----------------------------------------------------------------------------
// Address: 0x00452520 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00452520 { unsigned char pad[24]; unsigned char* Code; };
extern void (__thiscall *GNatives_00452520[256])(void*, FFrame_00452520&, void*);
struct Target_00452520 { void Sub_00452520(FFrame_00452520& Stack, void* Result); };
void Target_00452520::Sub_00452520(FFrame_00452520& Stack, void* Result) {
    unsigned char B = *Stack.Code++;
    GNatives_00452520[B](this, Stack, Result);
}

// ----------------------------------------------------------------------------
// Address: 0x004525B0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00452750 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00791CE0

// ----------------------------------------------------------------------------
// Address: 0x004527B0 | Size: 64 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0047A560

// ----------------------------------------------------------------------------
// Address: 0x004527F0 | Size: 100 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770();

struct _HS { void Sub_00583770(void*, DWORD*); };
void __fastcall Sub_004527F0(BYTE* self, void* _edx, BYTE* Stack, DWORD* Result) {
    DWORD v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &v);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    DWORD tmp[2];
    DWORD* r = (*reinterpret_cast<DWORD*(__thiscall***)(void*, DWORD*, DWORD)>(self))[0x13c / 4](self, tmp, v);
    Result[0] = r[0];
    Result[1] = r[1];
}

// ----------------------------------------------------------------------------
// Address: 0x00452860 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x004528A0 | Size: 70 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00779980

// ----------------------------------------------------------------------------
// Address: 0x00452C00 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00797CB0

// ----------------------------------------------------------------------------
// Address: 0x00452C40 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00797CB0

// ----------------------------------------------------------------------------
// Address: 0x00452C80 | Size: 61 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00791CE0

// ----------------------------------------------------------------------------
// Address: 0x00452CC0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00452D20 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
bool __fastcall Sub_00452D20(void* self, void* _edx, void* a1) {
    return a1 == self;
}

// ----------------------------------------------------------------------------
// Address: 0x00452D80 | Size: 112 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00ED9A60

// ----------------------------------------------------------------------------
// Address: 0x00452DF0 | Size: 300 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00ED9A60

