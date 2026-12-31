// Auto-exported verified 100% MSVC 2010 matches for Slice_85 (310 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x012E1460 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012E0C40(...);
struct _HE2ED60 { void Sub_012E0C40(void*); };
void __fastcall Sub_012E1460(void* self, void* _edx, void* a1) {
    if (a1 != self) {
        (*reinterpret_cast<void(__thiscall***)(void*)>(self))[0xc / 4](self);
        reinterpret_cast<_HE2ED60*>(self)->Sub_012E0C40(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012E1490 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Tgt_014F64E0(int a1);
int __cdecl Sub_012E1490(int a1) {
    return Tgt_014F64E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x012E1550 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned char g_012E1550; unsigned char __stdcall Sub_012E1550() { return g_012E1550; }

// ----------------------------------------------------------------------------
// Address: 0x012E29D0 | Size: 67 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_019d374c;
extern unsigned int g_01ad3310;
extern int g_019d3890;
extern unsigned int __cdecl Fn_0132b4d0(unsigned int a, unsigned int b, unsigned int c, unsigned int d, unsigned int e);
int __cdecl Sub_012E29D0() {
    if (g_019d374c == -1) {
        unsigned int sz = g_01ad3310;
        if (sz <= 0x40) {
            sz = 0x1000000;
        }
        unsigned int id = Fn_0132b4d0(0, sz, 0x40, 1, 0);
        g_019d374c = id;
        g_019d3890 = id;
        if (id == -1) {
            return 0x34;
        }
    }
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x012E2A20 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0132b6b0(...);
void __cdecl Sub_012E2A20() {
    int a1 = *reinterpret_cast<int*>(0x19d374c);
    if (a1 != -1) {
        Sub_0132b6b0(a1);
        *reinterpret_cast<int*>(0x19d374c) = -1;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012E7010 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_012E7010(void* this_ptr, void* _edx)
{
    DWORD* v1 = reinterpret_cast<DWORD*>(this_ptr);
    DWORD v2 = v1[0x10 / 4];
    DWORD v3 = v1[0x0 / 4];
    DWORD v4 = v1[0x14 / 4];
    DWORD v5 = v3 + v2 * 8;
    DWORD v6 = *(DWORD*)(v5 + 4);
    if (v4 < v6)
    {
        DWORD v7 = v3 + v2 * 8;
        return *(DWORD*)v7 + v4;
    }
    DWORD v8 = v1[0x4 / 4];
    DWORD v9 = v8 - v3;
    DWORD v10 = v2 + 1;
    v1[0x14 / 4] = 0;
    if (v10 >= (int32_t)v9 >> 3)
    {
        v10 = 0;
    }
    v1[0x10 / 4] = v10;
    return *(DWORD*)(v3 + v10 * 8);
}

// ----------------------------------------------------------------------------
// Address: 0x012E7280 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_012E7280(void* this_ptr, void* _edx)
{
    unsigned int uVar = *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this_ptr) + 4);
    int iVar = 0;
    if (uVar != 0)
    {
        do
        {
            uVar &= (uVar - 1);
            iVar++;
        } while (uVar != 0);
    }
    return iVar;
}

// ----------------------------------------------------------------------------
// Address: 0x012E72A0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_012E72A0(void* this_ptr, void* _edx)
{
    int result = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0xec);
    if (result)
    {
        result = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(result) + 8);
    }
    else
    {
        result = 0;
    }
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x012EC060 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
int __fastcall Sub_012EC060(unsigned char* self, void* _edx) {
    *(volatile DWORD*)(self + 0x00) = 0;
    *(volatile DWORD*)(self + 0x04) = 0;
    *(volatile DWORD*)(self + 0x08) = 0;
    *(volatile DWORD*)(self + 0x0c) = 0;
    *(volatile DWORD*)(self + 0x10) = 0;
    *(volatile DWORD*)(self + 0x14) = 0;
    *(volatile DWORD*)(self + 0x18) = 0;
    *(volatile DWORD*)(self + 0x1c) = 0;
    *(volatile DWORD*)(self + 0x20) = 0;
    *(volatile DWORD*)(self + 0x24) = 0;
    *(volatile DWORD*)(self + 0x28) = 0;
    *(volatile DWORD*)(self + 0x2c) = 0;
    *(volatile DWORD*)(self + 0x30) = 0;
    *(volatile DWORD*)(self + 0x34) = 0;
    *(volatile DWORD*)(self + 0x38) = 0;
    *(volatile DWORD*)(self + 0x48) = 0;
    *(volatile unsigned char*)(self + 0x4c) = 0;
    *(volatile DWORD*)(self + 0x3c) = 0;
    *(volatile DWORD*)(self + 0x40) = 0;
    *(volatile DWORD*)(self + 0x44) = 0;
    *(volatile unsigned char*)(self + 0x40) = 0x0f;
    *(volatile unsigned char*)(self + 0x4d) = 0;
    return reinterpret_cast<int>(self);
}

// ----------------------------------------------------------------------------
// Address: 0x012ED050 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_012ED050() { return 20; }

// ----------------------------------------------------------------------------
// Address: 0x012ED060 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_012ED060() { return 16; }

// ----------------------------------------------------------------------------
// Address: 0x012ED070 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_012ED070() { return 56; }

// ----------------------------------------------------------------------------
// Address: 0x012EE370 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_01315db0(void* this_ptr);
extern void __fastcall Sub_012ed1a0(void* this_ptr);
extern void __fastcall Sub_012ed9e0(void* this_ptr);
extern void __fastcall Sub_012edac0(void* this_ptr);
extern void __fastcall Sub_012e7140(void* this_ptr);
extern void __fastcall Sub_012fd0f0(void* this_ptr);

void __fastcall Sub_012EE370(void* this_ptr, void* _edx) {
    Sub_01315db0(reinterpret_cast<char*>(this_ptr) + 0x90);
    Sub_012ed1a0(this_ptr);
    Sub_012ed9e0(this_ptr);
    Sub_012edac0(this_ptr);
    Sub_012e7140(reinterpret_cast<char*>(this_ptr) + 0x18);
    Sub_012fd0f0(reinterpret_cast<char*>(this_ptr) + 0x44);
    Sub_012fd0f0(reinterpret_cast<char*>(this_ptr) + 0x64);
}

// ----------------------------------------------------------------------------
// Address: 0x012F0B10 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_0130dbc0(void* _ecx);

void __fastcall Sub_012F0B10(void* this_ptr, void* _edx) {
    void* p = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(this_ptr) + 0xEC);
    if (p) {
        Sub_0130dbc0(p);
    }
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x8) = 2;
}

// ----------------------------------------------------------------------------
// Address: 0x012F9DE0 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012ece30(...);
extern int __cdecl Sub_012f9b70(...);
extern int __cdecl Sub_012f9cb0(...);
extern int __cdecl Sub_012f9d40(...);

extern unsigned int g_Dword_019d374c;
extern void __cdecl Fn_0132b240(unsigned int, void*);
struct H12f9cb0 { void __thiscall Sub_012f9cb0(unsigned int); };
struct H12ece30 { void __thiscall Sub_012ece30(); };
struct H12f9b70 { void __thiscall Sub_012f9b70(); };
struct H12f9d40 { void __thiscall Sub_012f9d40(void* p); };
void __fastcall Sub_012F9DE0(void* this_ptr, void* _edx) {
    char* s = reinterpret_cast<char*>(this_ptr);
    reinterpret_cast<H12f9cb0*>(this_ptr)->Sub_012f9cb0(0);
    void* pv = *reinterpret_cast<void**>(s);
    if (pv != 0) {
        *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(s) + 4) = pv;
        Fn_0132b240(g_Dword_019d374c, pv);
        *reinterpret_cast<void**>(s) = 0;
        *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(s) + 4) = 0;
        *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(s) + 8) = 0;
    }
    reinterpret_cast<H12ece30*>(reinterpret_cast<BYTE*>(s) + 0xc)->Sub_012ece30();
    reinterpret_cast<H12f9b70*>(reinterpret_cast<BYTE*>(s) + 0x2c)->Sub_012f9b70();
    reinterpret_cast<H12f9d40*>(this_ptr)->Sub_012f9d40(s + 0x64);
    reinterpret_cast<H12f9d40*>(this_ptr)->Sub_012f9d40(s + 0x70);
}

// ----------------------------------------------------------------------------
// Address: 0x012FBF50 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_012FBF50(void* this_ptr, void* _edx) {
    DWORD* p = reinterpret_cast<DWORD*>(this_ptr);
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[8] = 0;
    p[9] = 0;
    p[10] = 0;
    p[12] = 0xffffffff;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x012FEA40 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_0131e190(void* _ecx);

int __fastcall Sub_012FEA40(void* this_ptr, void* _edx)
{
    void* esi = this_ptr;
    Sub_0131e190(esi);
    Sub_0131e190(reinterpret_cast<void*>(reinterpret_cast<char*>(esi) + 0x14));
    Sub_0131e190(reinterpret_cast<void*>(reinterpret_cast<char*>(esi) + 0x28));
    Sub_0131e190(reinterpret_cast<void*>(reinterpret_cast<char*>(esi) + 0x3C));
    Sub_0131e190(reinterpret_cast<void*>(reinterpret_cast<char*>(esi) + 0x50));
    Sub_0131e190(reinterpret_cast<void*>(reinterpret_cast<char*>(esi) + 0x64));
    Sub_0131e190(reinterpret_cast<void*>(reinterpret_cast<char*>(esi) + 0x78));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x012FEBE0 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_0131e280(void* _ecx);

void __fastcall Sub_012FEBE0(void* this_ptr, void* _edx)
{
    void* esi = this_ptr;
    Sub_0131e280(reinterpret_cast<void*>(reinterpret_cast<char*>(esi) + 0x28));
    Sub_0131e280(reinterpret_cast<void*>(reinterpret_cast<char*>(esi) + 0x3c));
    Sub_0131e280(reinterpret_cast<void*>(reinterpret_cast<char*>(esi) + 0x50));
    Sub_0131e280(esi);
    Sub_0131e280(reinterpret_cast<void*>(reinterpret_cast<char*>(esi) + 0x14));
    Sub_0131e280(reinterpret_cast<void*>(reinterpret_cast<char*>(esi) + 0x64));
    Sub_0131e280(reinterpret_cast<void*>(reinterpret_cast<char*>(esi) + 0x78));
}

// ----------------------------------------------------------------------------
// Address: 0x01305300 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_01305300 { int val; void Sub_01305300(); }; void T_01305300::Sub_01305300() { val = 26018584; }

// ----------------------------------------------------------------------------
// Address: 0x01306740 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0132b170(...);
int __cdecl Sub_01306740()
{
    int* result = (int*)Sub_0132b170(*(int*)0x19d374c, 0x10);
    if (result)
    {
        *result = 0;
        *(result + 1) = 0;
        *(result + 2) = 0;
        *(result + 3) = 1;
    }
    else
    {
        return 0;
    }
    return (int)result;
}

// ----------------------------------------------------------------------------
// Address: 0x01306920 | Size: 5 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_01306920(int a0) { return 0; }

// ----------------------------------------------------------------------------
// Address: 0x01308290 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned char __fastcall Sub_01307DF0(void* this_ptr);
int __fastcall Sub_01308290(void* this_ptr, void* _edx) {
    unsigned char result = Sub_01307DF0(this_ptr);
    if (result) {
        int* ptr = *reinterpret_cast<int**>(reinterpret_cast<BYTE*>(this_ptr) + 0x1c);
        (*reinterpret_cast<unsigned short*>(reinterpret_cast<BYTE*>(ptr) + 0x24))++;
        return 1;
    }
    return 2;
}

// ----------------------------------------------------------------------------
// Address: 0x01308610 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void* g_19d374c;
extern int __cdecl Sub_0132b240(...);
void __fastcall Sub_01308610(void* this_ptr, void* _edx)
{
    DWORD* edi = reinterpret_cast<DWORD*>(this_ptr);
    DWORD* esi = reinterpret_cast<DWORD*>(*edi);
    if (esi != 0) {
        DWORD* eax_ptr = reinterpret_cast<DWORD*>(*esi);
        if (eax_ptr != 0) {
            esi[1] = reinterpret_cast<DWORD>(eax_ptr);
            Sub_0132b240(g_19d374c, eax_ptr);
            *esi = 0;
            esi[1] = 0;
            esi[2] = 0;
        }
        Sub_0132b240(g_19d374c, *reinterpret_cast<void**>(edi));
        *edi = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01308890 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_013082e0(void* _ecx);

void __fastcall Sub_01308890(void* this_ptr, void* _edx)
{
    void* node = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x10);
    while (node)
    {
        Sub_013082e0(node);
        node = *reinterpret_cast<void**>((BYTE*)node + 0x8);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0130A300 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0130A300(void* this_ptr, void* _edx) {
    (void)_edx;
    return (*reinterpret_cast<int*>(static_cast<unsigned char*>(this_ptr) + 0x1c) != 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0130A440 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0130A440(void* this_ptr, void* _edx) {
    void* p = *reinterpret_cast<void**>((BYTE*)this_ptr + 4);
    if (p) {
        return *reinterpret_cast<int*>((BYTE*)p + 0x48);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0130A450 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0130A450() { return 1024; }

// ----------------------------------------------------------------------------
// Address: 0x0130A540 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0130A540(void* this_ptr, void* _edx) {
    void* p = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x14);
    if (p) {
        return *reinterpret_cast<int*>((BYTE*)p + 0x48);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0130B7C0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0130B7C0(void* this_ptr, void* _edx) {
    return (this_ptr == *reinterpret_cast<void**>(0x1ad3a90)) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0130DD70 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0130DD70(void* this_ptr, void* _edx)
{
    int result = *reinterpret_cast<int*>(this_ptr);
    if (result)
    {
        result = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(result) + 0xc);
    }
    else
    {
        result = 0;
    }
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x0130F020 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_0130F020(void* this_ptr, void* _edx) {
    *reinterpret_cast<BYTE*>((BYTE*)this_ptr + 0xe4) &= 0xfe;
    *reinterpret_cast<BYTE*>((BYTE*)this_ptr + 0xe6) &= 0xfd;
}

// ----------------------------------------------------------------------------
// Address: 0x0130F3D0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0130F3D0(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x60);
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* fn = vtbl[0xD4 / 4];
    return reinterpret_cast<int (__thiscall *)(void*)>(fn)(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x01310500 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01310350(...);

void __fastcall Sub_01310350(void* this_ptr, void* _edx);

void __fastcall Sub_01310500(void* this_ptr, void* _edx) {
    if (!(reinterpret_cast<BYTE*>(this_ptr)[0xE4] & 1)) {
        Sub_01310350(this_ptr, _edx);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01311330 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01311330(void* this_ptr, void* _edx) {
    // Access the field at offset 0xe6
    BYTE fieldE6 = *reinterpret_cast<BYTE*>((BYTE*)this_ptr + 0xe6);
    
    // Check if the field is 0x10
    if (!(fieldE6 & 0x10)) {
        // Return the value at offset 0xdc
        return *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xdc);
    }
    
    // Return 0 if the field is not 0x10
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01312500 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_01312500 { int val; void Sub_01312500(); }; void T_01312500::Sub_01312500() { val = 26020140; }

// ----------------------------------------------------------------------------
// Address: 0x01312F40 | Size: 61 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012e7a60(...);
int __fastcall Sub_01312F40(void* this_ptr, void* _edx)
{
    int v1 = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x4);
    int v2 = 0;
    if (v1 != 0)
    {
        do
        {
            v2++;
            v1 = v1 & (v1 - 1);
        } while (v1 != 0);
    }
    int v3 = *reinterpret_cast<WORD*>((BYTE*)this_ptr + 0xc) * v2;
    int v4 = v3 + v3;
    int v5 = v4 + v4;
    Sub_012e7a60(v5, *reinterpret_cast<DWORD*>((BYTE*)this_ptr));
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr) = 0;
    *reinterpret_cast<WORD*>((BYTE*)this_ptr + 0xc) = 0;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01314170 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01314170(void* this_ptr, void* _edx) {
    *(DWORD*)((BYTE*)this_ptr + 0x0) = 0x18d0a60;
    *(BYTE*)((BYTE*)this_ptr + 0x8) = 0;
    *(DWORD*)((BYTE*)this_ptr + 0x4) = 0;
    return (int)(DWORD)this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x013183E0 | Size: 98 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_013183E0(void* this_ptr, void* _edx) {
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x7c) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x00) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x04) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x08) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x0c) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x10) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x14) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x18) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1c) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x20) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x24) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x28) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x2c) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x30) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x34) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x38) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x3c) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x40) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x44) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x48) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x4c) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x50) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x54) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x58) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x5c) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x60) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x64) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x68) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x6c) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x70) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x74) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x78) = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01318E50 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_01318E50(void* this_ptr, void* _edx)
{
    void** esi = *reinterpret_cast<void***>(reinterpret_cast<char*>(this_ptr) + 0x4c);
    void** edi_50 = *reinterpret_cast<void***>(reinterpret_cast<char*>(this_ptr) + 0x50);

    if (esi != edi_50)
    {
        do
        {
            void* ecx = *esi;
            void** vtable = *reinterpret_cast<void***>(ecx);
            reinterpret_cast<void(__thiscall*)(void*)>(vtable[0x98 / 4])(ecx);
            esi++;
            edi_50 = *reinterpret_cast<void***>(reinterpret_cast<char*>(this_ptr) + 0x50);
        } while (esi != edi_50);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0131D0B0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0131D0B0() { return 11; }

// ----------------------------------------------------------------------------
// Address: 0x0131D250 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0131D250() { return 10; }

// ----------------------------------------------------------------------------
// Address: 0x0131F710 | Size: 66 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0132B240(...);

void __cdecl Sub_0132B240(unsigned int pool, void* p);
struct S_0131F710 {
    char pad[0x2c];
    void* p2c;
    unsigned int f30;
    void* p34;
    unsigned int f38;
    void Sub_0131F710();
};
void S_0131F710::Sub_0131F710() {
    if (p2c != 0) {
        Sub_0132B240(*reinterpret_cast<unsigned int*>(0x019d374c), p2c);
        p2c = 0;
    }
    if (p34 != 0) {
        Sub_0132B240(*reinterpret_cast<unsigned int*>(0x019d374c), p34);
        p34 = 0;
    }
    f30 = 0;
    f38 = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0131FAC0 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012fa0d0(...);
extern int __cdecl Sub_013068a0(...);

extern void* g_Ptr_01ad32f0;
struct H12fa0d0 { void __thiscall Sub_012fa0d0(void*); };
struct H13068a0 { void __thiscall Sub_013068a0(); };
struct S { char pad[8]; void** f8; char pad2[4]; void* f10; };
void __fastcall Sub_0131FAC0(void* this_ptr, void* _edx) {
    S* s = reinterpret_cast<S*>(this_ptr);
    if (g_Ptr_01ad32f0 != 0 && *s->f8 != 0) {
        reinterpret_cast<H12fa0d0*>(g_Ptr_01ad32f0)->Sub_012fa0d0(*s->f8);
    }
    if (s->f10 != 0) {
        reinterpret_cast<H13068a0*>(s->f10)->Sub_013068a0();
        s->f10 = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x013214E0 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0132a2e0(...);

int __fastcall Sub_013214E0(void* this_ptr, void* _edx) {
    *reinterpret_cast<WORD*>((BYTE*)this_ptr + 0x134) = 0;
    return Sub_0132a2e0();
}

// ----------------------------------------------------------------------------
// Address: 0x013260E0 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __fastcall Sub_01314170(void* this_ptr, void* _edx);

int __fastcall Sub_013260E0(void* this_ptr, void* _edx)
{
    Sub_01314170(this_ptr, _edx);

    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x0) = 0x018D19F4;
    *reinterpret_cast<unsigned int*>(0x01AD3EF0) = 0;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x14) = 0;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x1C) = 0;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x18) = 0;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x20) = 0;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x24) = 0;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x28) = 0;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x10) = 0;
    *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x2E) = 0;

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x01328FF0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01328FF0(void* this_ptr, void* _edx) {
    *reinterpret_cast<DWORD*>(this_ptr) = 0x18d1f60;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x4) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x8) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0xc) = 0;
    return (int)this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x013290B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_013290B0(void* this_ptr, void* _edx) {
    int r = 0;
    int* ptr = reinterpret_cast<int*>(this_ptr);
    int* start = reinterpret_cast<int*>(ptr[1]);  // ptr + 4
    int* end = reinterpret_cast<int*>(ptr[2]);    // ptr + 8
    
    while (start != end) {
        r += start[1];  // start + 4
        start = reinterpret_cast<int*>(reinterpret_cast<BYTE*>(start) + 8);
    }
    
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x01329360 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_01329360 { int val; void Sub_01329360(); }; void T_01329360::Sub_01329360() { val = 26025932; }

// ----------------------------------------------------------------------------
// Address: 0x0132AFE0 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_0132AFE0(void* this_ptr, void* _edx) {
    DWORD* p = reinterpret_cast<DWORD*>(this_ptr);
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[7] = 1;
    p[15] = 0;
    p[16] = 0;
    p[17] = 0;
    p[18] = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0132B010 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned char g_0132B010; unsigned char __stdcall Sub_0132B010() { return g_0132B010; }

// ----------------------------------------------------------------------------
// Address: 0x0132BAB0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0132BAB0() { return 3180; }

// ----------------------------------------------------------------------------
// Address: 0x0132CBE0 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0132b240(...);
void __fastcall Sub_0132CBE0(void* this_ptr, void* _edx) {
    void* esi = this_ptr;
    int* ptr0 = reinterpret_cast<int*>(esi);
    int eax = *ptr0;

    if (eax != 0) {
        *reinterpret_cast<int*>(reinterpret_cast<char*>(esi) + 0x4) = eax;
        int* global_ptr = reinterpret_cast<int*>(0x019D374C);
        Sub_0132b240(reinterpret_cast<void*>(*global_ptr), reinterpret_cast<void*>(eax));
        *ptr0 = 0;
        *reinterpret_cast<int*>(reinterpret_cast<char*>(esi) + 0x4) = 0;
        *reinterpret_cast<int*>(reinterpret_cast<char*>(esi) + 0x8) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0132D010 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0132D010(void* this_ptr, void* _edx) {
    DWORD* field_0x164 = reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x164);
    DWORD result = *field_0x164;
    *field_0x164 = 0xffffffff;
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x0132DFA0 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0132DFA0(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x40);
    if (value) {
        if ((*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(value) + 0x36) & 1) != 0) {
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0132FC20 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_0132FC20 { int val; void Sub_0132FC20(); }; void T_0132FC20::Sub_0132FC20() { val = 26026776; }

// ----------------------------------------------------------------------------
// Address: 0x013304F0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_013304F0(void* this_ptr, void* _edx) {
    BYTE* base = reinterpret_cast<BYTE*>(this_ptr);
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(base) + 0x00) = 0x18d2374;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(base) + 0x10) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(base) + 0x14) = 0;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x01330510 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_01330510 { int val; void Sub_01330510(); }; void T_01330510::Sub_01330510() { val = 26026868; }

// ----------------------------------------------------------------------------
// Address: 0x01330520 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01330520(void* this_ptr, void* _edx) {
    unsigned int* p = reinterpret_cast<unsigned int*>(this_ptr);
    unsigned int v = 0;
    p[1] = v;
    p[2] = v;
    p[3] = v;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01330530 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01330530(void* this_ptr, void* _edx) {
    BYTE* this_ = (BYTE*)this_ptr;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_) + 0x10) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_) + 0x14) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_) + 0x00) = 0x18d238c;
    return (int)(DWORD)this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x01330EE0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01330EE0(void* this_ptr, void* _edx) {
    int result = 0;
    result = *reinterpret_cast<int*>((BYTE*)this_ptr + 0x74);
    int v2 = *reinterpret_cast<int*>((BYTE*)this_ptr + 0x70);
    result = *reinterpret_cast<int*>(result - 4);
    result = result - *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(v2) + 4);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x01331970 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01309310(...);
void __fastcall Sub_01331970(void* this_ptr, void* _edx)
{
    int* piVar1 = *(int**)((BYTE*)this_ptr + 0x6c);
    
    if ((piVar1 != NULL) && (*piVar1 != piVar1[1]))
    {
        int iVar2 = *piVar1;
        do
        {
            Sub_01309310(*(int*)(iVar2 + 4));
            iVar2 = iVar2 + 0x14;
        }
        while (iVar2 != piVar1[1]);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01331BB0 | Size: 88 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0132b240(...);
void __fastcall Sub_01331BB0(void* this_ptr, void* _edx)
{
    DWORD* esi = *reinterpret_cast<DWORD**>((BYTE*)this_ptr + 0x6c);
    if (esi != 0)
    {
        void* pvVar2 = reinterpret_cast<void*>(esi[0]);
        if (pvVar2 != 0)
        {
            esi[1] = reinterpret_cast<DWORD>(pvVar2);
            void* pool = *reinterpret_cast<void**>(0x019D374C);
            Sub_0132b240(pool, pvVar2);
            esi[0] = 0;
            esi[1] = 0;
            esi[2] = 0;
        }

        void* ptr_to_free = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x6c);
        if (ptr_to_free != 0)
        {
            void* pool = *reinterpret_cast<void**>(0x019D374C);
            Sub_0132b240(pool, ptr_to_free);
        }

        *reinterpret_cast<DWORD**>((BYTE*)this_ptr + 0x6c) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01333970 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_01333970 { int val; void Sub_01333970(); }; void T_01333970::Sub_01333970() { val = 26028524; }

// ----------------------------------------------------------------------------
// Address: 0x01333BD0 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_012ecc10(void*, void*);

void __fastcall Sub_01333BD0(void* this_ptr, void* _edx) {
    if (*reinterpret_cast<unsigned*>(reinterpret_cast<BYTE*>(this_ptr) + 0x14) <= 0)
        return;
    Sub_012ecc10(reinterpret_cast<BYTE*>(this_ptr) + 4, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x013366F0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_013366F0(void* this_ptr, void* _edx);
void __fastcall Sub_013366F0(void* this_ptr, void* _edx) {
    BYTE* byte_ptr = reinterpret_cast<BYTE*>(this_ptr) + 0x2A;
    if (*byte_ptr == 0) {
        DWORD* dword_ptr = reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x4);
        if (*dword_ptr) {
            Sub_013366F0(*reinterpret_cast<void**>(dword_ptr), _edx);
        }
    }
    *byte_ptr = 1;
}

// ----------------------------------------------------------------------------
// Address: 0x01336890 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01336890(void* this_ptr, void* _edx) {
    char* base = reinterpret_cast<char*>(this_ptr);
    char** begin = *reinterpret_cast<char***>(reinterpret_cast<BYTE*>(base) + 0x14);
    char** end = *reinterpret_cast<char***>(reinterpret_cast<BYTE*>(base) + 0x18);
    int sum = 0;
    while (begin != end) {
        sum += *reinterpret_cast<int*>(*begin + 0x10);
        ++begin;
    }
    return sum;
}

// ----------------------------------------------------------------------------
// Address: 0x01337AC0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_01337AC0() { return 28131208; }

// ----------------------------------------------------------------------------
// Address: 0x0133D6F0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0133d470(...);

struct _H { int Sub_0133d470(); };

int __fastcall Sub_0133D6F0(void* this_ptr, void* _edx) {
    int result = reinterpret_cast<_H*>(this_ptr)->Sub_0133d470();
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x6C) = result;
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x0133D700 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0133D700(void* this_ptr, void* _edx) {
    *reinterpret_cast<DWORD*>(this_ptr) = 0x18d3218;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 4) = 0;
    *reinterpret_cast<BYTE*>((BYTE*)this_ptr + 8) = 0;
    return (int)(DWORD)this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x0133DD70 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_0133DD70 { int val; void Sub_0133DD70(); }; void T_0133DD70::Sub_0133DD70() { val = 26030660; }

// ----------------------------------------------------------------------------
// Address: 0x01344860 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_01344860 { int val; void Sub_01344860(); }; void T_01344860::Sub_01344860() { val = 26102912; }

// ----------------------------------------------------------------------------
// Address: 0x01345C40 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_01345C40 { int val; void Sub_01345C40(); }; void T_01345C40::Sub_01345C40() { val = 26102900; }

// ----------------------------------------------------------------------------
// Address: 0x01346180 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_01344860 { int val; void Sub_01346180(); }; void T_01344860::Sub_01346180() { val = 26102912; }

// ----------------------------------------------------------------------------
// Address: 0x01346250 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b65c6(...);
int __fastcall Sub_01346250(void* this_ptr, void* _edx) {
    int edx = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x4c);
    if (edx == 0) {
        return 1;
    }
    int eax = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x44);
    eax = eax + (eax << 1);
    eax = eax << 4;
    Sub_014b65c6(edx, 0, eax);
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x01346C10 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01346C10(void* this_ptr, void* _edx) {
    BYTE* base = reinterpret_cast<BYTE*>(this_ptr);
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(base) + 0x00) = 0x18e4eac;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(base) + 0x40) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(base) + 0x4c) = 0;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x01346C60 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_01345C40 { int val; void Sub_01346C60(); }; void T_01345C40::Sub_01346C60() { val = 26102900; }

// ----------------------------------------------------------------------------
// Address: 0x013470B0 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __fastcall Sub_013476d0(void* this_ptr, void* _edx);

int __fastcall Sub_013470B0(void* this_ptr, void* _edx) {
    this_ptr = reinterpret_cast<void*>(reinterpret_cast<DWORD>(this_ptr) + 4);
    int result = Sub_013476d0(this_ptr, _edx);
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x01347DA0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_01344860 { int val; void Sub_01347DA0(); }; void T_01344860::Sub_01347DA0() { val = 26102912; }

// ----------------------------------------------------------------------------
// Address: 0x01348780 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __fastcall Sub_01348780(void* this_ptr, void* _edx) {
    unsigned int zero = 0;
    *reinterpret_cast<unsigned int*>(this_ptr) = 0x18e50d0;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this_ptr) + 4) = zero;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this_ptr) + 8) = zero;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x20) = zero;
    return this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x013487D0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_01345C40 { int val; void Sub_013487D0(); }; void T_01345C40::Sub_013487D0() { val = 26102900; }

// ----------------------------------------------------------------------------
// Address: 0x01348A80 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_01344860 { int val; void Sub_01348A80(); }; void T_01344860::Sub_01348A80() { val = 26102912; }

// ----------------------------------------------------------------------------
// Address: 0x01354270 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_01345C40 { int val; void Sub_01354270(); }; void T_01345C40::Sub_01354270() { val = 26102900; }

// ----------------------------------------------------------------------------
// Address: 0x013557B0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_01345C40 { int val; void Sub_013557B0(); }; void T_01345C40::Sub_013557B0() { val = 26102900; }

// ----------------------------------------------------------------------------
// Address: 0x01355E10 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __fastcall Sub_01355E10(void* this_ptr, void* _edx) {
    DWORD* p = reinterpret_cast<DWORD*>(this_ptr);
    p[0] = 0;
    p[1] = 0;
    p[6] = 0;
    p[0x15] = 0;
    p[4] = 0;
    p[5] = 0;
    return this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x01358F40 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_01345C40 { int val; void Sub_01358F40(); }; void T_01345C40::Sub_01358F40() { val = 26102900; }

// ----------------------------------------------------------------------------
// Address: 0x01359400 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_01359400() { return 1; }

// ----------------------------------------------------------------------------
// Address: 0x01359410 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_01344860 { int val; void Sub_01359410(); }; void T_01344860::Sub_01359410() { val = 26102912; }

// ----------------------------------------------------------------------------
// Address: 0x0135A640 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_01345C40 { int val; void Sub_0135A640(); }; void T_01345C40::Sub_0135A640() { val = 26102900; }

// ----------------------------------------------------------------------------
// Address: 0x0135AE20 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_01344860 { int val; void Sub_0135AE20(); }; void T_01344860::Sub_0135AE20() { val = 26102912; }

// ----------------------------------------------------------------------------
// Address: 0x0135B840 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_01345C40 { int val; void Sub_0135B840(); }; void T_01345C40::Sub_0135B840() { val = 26102900; }

// ----------------------------------------------------------------------------
// Address: 0x0135DB90 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_01345C40 { int val; void Sub_0135DB90(); }; void T_01345C40::Sub_0135DB90() { val = 26102900; }

// ----------------------------------------------------------------------------
// Address: 0x0135EA70 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01362720(...);
int __fastcall Sub_0135EA70(void* this_ptr, void* _edx) {
    Sub_01362720();
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0135ECD0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01362720(...);
int __fastcall Sub_0135ECD0(void* this_ptr, void* _edx) {
    Sub_01362720();
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0135F150 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01362720(...);
struct _H0135f150 {
    int __thiscall Sub_0135f150();
};

int _H0135f150::Sub_0135f150() {
    Sub_01362720();
    *reinterpret_cast<DWORD*>((BYTE*)this + 0x8) = 0;
    return (int)this;
}

// ----------------------------------------------------------------------------
// Address: 0x0135FB90 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01362720(...);
struct _H0135fb90 {
    int __thiscall Sub_0135fb90();
};

int _H0135fb90::Sub_0135fb90() {
    Sub_01362720();
    *reinterpret_cast<DWORD*>((BYTE*)this + 0x8) = 0;
    return (int)this;
}

// ----------------------------------------------------------------------------
// Address: 0x0135FFF0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01362720(...);
struct _H0135fff0 {
    int __thiscall Sub_0135fff0();
};

int _H0135fff0::Sub_0135fff0() {
    Sub_01362720();
    *reinterpret_cast<DWORD*>((BYTE*)this + 0x8) = 0;
    return (int)this;
}

// ----------------------------------------------------------------------------
// Address: 0x01360390 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01362720(...);
struct _H01360390 {
    int __thiscall Sub_01360390();
};

int _H01360390::Sub_01360390() {
    Sub_01362720();
    *reinterpret_cast<DWORD*>((BYTE*)this + 0x8) = 0;
    return (int)this;
}

// ----------------------------------------------------------------------------
// Address: 0x013608B0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01362720(...);
int __fastcall Sub_013608B0(void* this_ptr, void* _edx) {
    void* esi = this_ptr;
    Sub_01362720();
    *reinterpret_cast<DWORD*>((BYTE*)esi + 0x8) = 0;
    return (int)esi;
}

// ----------------------------------------------------------------------------
// Address: 0x01361190 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01362720(...);
int __fastcall Sub_01361190(void* this_ptr, void* _edx) {
    void* esi = this_ptr;
    Sub_01362720();
    *reinterpret_cast<DWORD*>((BYTE*)esi + 0x8) = 0;
    return (int)esi;
}

// ----------------------------------------------------------------------------
// Address: 0x01361610 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01362720(...);
int __fastcall Sub_01361610(void* this_ptr, void* _edx) {
    void* esi = this_ptr;
    Sub_01362720();
    *reinterpret_cast<DWORD*>((BYTE*)esi + 0x8) = 0;
    return (int)esi;
}

// ----------------------------------------------------------------------------
// Address: 0x01361860 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01362720(...);
int __fastcall Sub_01361860(void* this_ptr, void* _edx) {
    Sub_01362720();
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x01361B80 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01362720(...);
int __fastcall Sub_01361B80(void* this_ptr, void* _edx) {
    Sub_01362720();
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x01362230 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01362720(...);
int __fastcall Sub_01362230(void* this_ptr, void* _edx) {
    void* esi = this_ptr;
    Sub_01362720();
    *reinterpret_cast<DWORD*>((BYTE*)esi + 0x8) = 0;
    return (int)esi;
}

// ----------------------------------------------------------------------------
// Address: 0x01362870 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01362870(void* this_ptr, void* _edx) {
    double value = *reinterpret_cast<double*>(0x18e5800);
    *reinterpret_cast<double*>(reinterpret_cast<BYTE*>(this_ptr) + 0x8) = value;
    *reinterpret_cast<DWORD*>(this_ptr) = 0xac44;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0136FE70 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_01344860 { int val; void Sub_0136FE70(); }; void T_01344860::Sub_0136FE70() { val = 26102912; }

// ----------------------------------------------------------------------------
// Address: 0x0136FE80 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0136FE80() { return 1; }

// ----------------------------------------------------------------------------
// Address: 0x01370050 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01370050(void* this_ptr, void* _edx) {
    *reinterpret_cast<DWORD*>(this_ptr) = 0x18e802c;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x4) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x8) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0xc) = 0xffffffff;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x10) = 0;
    return (int)this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x01370330 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_01345C40 { int val; void Sub_01370330(); }; void T_01345C40::Sub_01370330() { val = 26102900; }

// ----------------------------------------------------------------------------
// Address: 0x01370F30 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_01373fa0(void* param1);

void __fastcall Sub_01370F30(void* this_ptr, void* _edx)
{
    void* this_ptr_copy = this_ptr;
    void** vtbl = *reinterpret_cast<void***>(this_ptr);
    
    Sub_01373fa0(reinterpret_cast<void*>(reinterpret_cast<DWORD>(this_ptr) + 0xc));
    
    Sub_01373fa0(this_ptr_copy);
}

// ----------------------------------------------------------------------------
// Address: 0x01370F50 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_01370F50() { return 7696; }

// ----------------------------------------------------------------------------
// Address: 0x01370FC0 | Size: 4 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H014cd1a0 { int __thiscall Sub_01370FC0(); };
int __thiscall _H014cd1a0::Sub_01370FC0() {
    // field +8
    return *reinterpret_cast<int*>((BYTE*)this + 0x8);
}

// ----------------------------------------------------------------------------
// Address: 0x01371460 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_01371460() { return 7696; }

// ----------------------------------------------------------------------------
// Address: 0x01371EB0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_01373fa0(void* param1);

void __fastcall Sub_01371EB0(void* this_ptr, void* _edx)
{
    void* this_ptr_copy = this_ptr;
    void** vtbl = *reinterpret_cast<void***>(this_ptr);
    
    Sub_01373fa0(reinterpret_cast<void*>(reinterpret_cast<DWORD>(this_ptr) + 0xc));
    
    Sub_01373fa0(this_ptr_copy);
}

// ----------------------------------------------------------------------------
// Address: 0x01371ED0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_01371ED0() { return 6472; }

// ----------------------------------------------------------------------------
// Address: 0x01371F30 | Size: 4 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H014cd1a0 { int __thiscall Sub_01371F30(); };
int __thiscall _H014cd1a0::Sub_01371F30() {
    // field +8
    return *reinterpret_cast<int*>((BYTE*)this + 0x8);
}

// ----------------------------------------------------------------------------
// Address: 0x013723B0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_013723B0() { return 6472; }

// ----------------------------------------------------------------------------
// Address: 0x01373520 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_01373fa0(void* param1);

void __fastcall Sub_01373520(void* this_ptr, void* _edx)
{
    void* this_ptr_copy = this_ptr;
    void** vtbl = *reinterpret_cast<void***>(this_ptr);
    
    Sub_01373fa0(reinterpret_cast<void*>(reinterpret_cast<DWORD>(this_ptr) + 0xc));
    
    Sub_01373fa0(this_ptr_copy);
}

// ----------------------------------------------------------------------------
// Address: 0x01373540 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_01373540() { return 10176; }

// ----------------------------------------------------------------------------
// Address: 0x013735B0 | Size: 4 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H014cd1a0 { int __thiscall Sub_013735B0(); };
int __thiscall _H014cd1a0::Sub_013735B0() {
    // field +8
    return *reinterpret_cast<int*>((BYTE*)this + 0x8);
}

// ----------------------------------------------------------------------------
// Address: 0x01373A40 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_01373A40() { return 10176; }

// ----------------------------------------------------------------------------
// Address: 0x01373E60 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0135e560(...);

struct _H { void Sub_0135e560(); };

void __fastcall Sub_01373E60(void* this_ptr, void* _edx) {
    *reinterpret_cast<DWORD*>(this_ptr) = 0x18e80f0;
    reinterpret_cast<_H*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34)->Sub_0135e560();
    reinterpret_cast<_H*>(reinterpret_cast<BYTE*>(this_ptr) + 0x24)->Sub_0135e560();
    reinterpret_cast<_H*>(reinterpret_cast<BYTE*>(this_ptr) + 0x14)->Sub_0135e560();
    *reinterpret_cast<DWORD*>(this_ptr) = 0x18e80e0;
}

// ----------------------------------------------------------------------------
// Address: 0x01375840 | Size: 51 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004f4070(...);
int __fastcall Sub_01375840(void* this_ptr, void* _edx)
{
    int result1 = Sub_004f4070(this_ptr, (void*)0x18ece54);
    if (result1 == 0)
    {
        int result2 = Sub_004f4070((char*)this_ptr + 0x2c, (void*)0x18ece54);
        if (result2 == 0)
        {
            return 0;
        }
    }
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x01375A10 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b65c6(...);
int __fastcall Sub_01375A10(void* this_ptr, void* _edx) {
    Sub_014b65c6(this_ptr, nullptr, 0x48);
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x28) = 1;
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x20) = 1;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x01389540 | Size: 11 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01389540(...);
extern "C" void __fastcall Sub_01389540(void* this_ptr, void* _edx)
{
    void* eax = *reinterpret_cast<void**>(this_ptr);
    if (eax != nullptr)
    {
        Sub_01389540();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01389550 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_01389550 { int val; void Sub_01389550(); }; void T_01389550::Sub_01389550() { val = 26132152; }

// ----------------------------------------------------------------------------
// Address: 0x01389620 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01389560();

int __cdecl Sub_01389560(int, int, void*); struct _H { int __thiscall Sub_01389620(int a, int b); }; int __thiscall _H::Sub_01389620(int a, int b) { return Sub_01389560(a, b, this); }

// ----------------------------------------------------------------------------
// Address: 0x01389C40 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01389B80(...);
int __cdecl Sub_01389B80(int, int, void*); struct _H { int __thiscall Sub_01389C40(int a, int b); }; int __thiscall _H::Sub_01389C40(int a, int b) { return Sub_01389B80(a, b, this); }

// ----------------------------------------------------------------------------
// Address: 0x01389CA0 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01389CA0(void* this_ptr, void* _edx)
{
    int* ecx = reinterpret_cast<int*>(this_ptr);
    int edx = ecx[0x1c / 4];
    if (edx == 0x7fffffff)
    {
        return -1;
    }
    int eax = ecx[0x20 / 4];
    eax -= ecx[0xc / 4];
    eax -= ecx[0x4 / 4];
    eax += ecx[0x8 / 4];
    eax += edx;
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0138ADA0 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0138AC70();

struct Sub_0138ADA0 {
    int m0;
    unsigned char* m4;
    unsigned char* m8;
    int __thiscall Sub_0138AC70(long long* out);
    int __thiscall f(long long* out);
};
int __thiscall Sub_0138ADA0::f(long long* out) {
    if (m4 >= m8 || *m4 >= 0x80) return Sub_0138AC70(out);
    *out = *m4;
    m4++;
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x0138B090 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0138A4A0();

struct Helper_0138A4A0 { void __thiscall Sub_0138A4A0(int x); };
void __cdecl Sub_0138B090(int a, int b, Helper_0138A4A0* c) {
    c->Sub_0138A4A0(a * 8);
    c->Sub_0138A4A0(b);
}

// ----------------------------------------------------------------------------
// Address: 0x0138B0C0 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0138A460();
extern int __cdecl Sub_0138A4A0();

struct Helper_0138B0C0 {
    void __thiscall Sub_0138A4A0(int x);
    void __thiscall Sub_0138A460(int y);
};
void __cdecl Sub_0138B0C0(int a, int b, Helper_0138B0C0* c) {
    c->Sub_0138A4A0((a * 8) | 5);
    c->Sub_0138A460(b);
}

// ----------------------------------------------------------------------------
// Address: 0x0138B690 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0067C810(...);
int __fastcall Sub_0138B690(void* this_ptr, void* _edx) {
    if (*reinterpret_cast<unsigned int*>((BYTE*)this_ptr + 0x20) >= 0x10) {
        Sub_0067C810(*reinterpret_cast<int*>((BYTE*)this_ptr + 0xc));
    }
    *reinterpret_cast<int*>((BYTE*)this_ptr + 0x20) = 0xf;
    *reinterpret_cast<int*>((BYTE*)this_ptr + 0x1c) = 0;
    *reinterpret_cast<BYTE*>((BYTE*)this_ptr + 0xc) = 0;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0138BA30 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01389750();

struct _Sub { void __thiscall Sub_01389750(int, int, int); }; struct _H { int pad[3]; _Sub mc; _H* __thiscall Sub_0138ba30(int a); }; _H* __thiscall _H::Sub_0138ba30(int a) { mc.Sub_01389750(a, 0, -1); return this; }

// ----------------------------------------------------------------------------
// Address: 0x0138BA50 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_0138BA50_F {
    void __thiscall assign(const char* s, int len);
};
struct Sub_0138BA50_T {
    int p0; int p4; int p8;
    Sub_0138BA50_F field;
    Sub_0138BA50_T* __thiscall Sub_0138BA50(const char* s);
};
Sub_0138BA50_T* __thiscall Sub_0138BA50_T::Sub_0138BA50(const char* s) {
    field.assign(s, (int)strlen(s));
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x0138BC70 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_0138BC70 {
    void Method_0138BC70();
};
void __stdcall Sub_0138BC70(Target_0138BC70* p) {
    p->Method_0138BC70();
}

// ----------------------------------------------------------------------------
// Address: 0x0138BF60 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0138C2C0(...);
struct _H5E5030 { void Sub_0138C2C0(); };
extern int __cdecl Sub_0067C810(...);
void* __fastcall Sub_0138BF60(void* self, void* _edx, int flags) {
    reinterpret_cast<_H5E5030*>(self)->Sub_0138C2C0();
    if (flags & 1) {
        Sub_0067C810(self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x0138C160 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0138c2c0();

extern void __cdecl Sub_0067c810(void*);
struct _H0138C160 { void Sub_0138c2c0(); };
void* __fastcall Sub_0138C160(BYTE* self, void* _edx, int flags) {
    *reinterpret_cast<DWORD*>(self) = 0x18ec6d8;
    reinterpret_cast<_H0138C160*>(self)->Sub_0138c2c0();
    if (flags & 1) {
        Sub_0067c810(self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x0138C2C0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_0138C2C0 { int val; void Sub_0138C2C0(); }; void T_0138C2C0::Sub_0138C2C0() { val = 26133972; }

// ----------------------------------------------------------------------------
// Address: 0x01392AB0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01392AB0(void* this_ptr, void* _edx) {
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x0) = 1;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x4) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x8) = 0;
    return (int)this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x01392AE0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_01392AE0(int a1) {
    *reinterpret_cast<int*>(0x19dd1e8) = a1;
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x01392AF0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned char g_b_01392AF0;
void __cdecl Sub_01392AF0(unsigned char v) { g_b_01392AF0 = v; }

// ----------------------------------------------------------------------------
// Address: 0x01392B00 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_01392B00(int a1) {
    *reinterpret_cast<int*>(0x1ad4b38) = a1;
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x013933F0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_013933f0(int a) { return (a % 2) == 0; }

// ----------------------------------------------------------------------------
// Address: 0x01393410 | Size: 62 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct A1 { int a, b, c; };
bool __stdcall Target(A1* a1, int a2, int a3) {
    if (a1->a == a2) return a1->b == a3;
    if (a1->b == a2) return a1->c == a3;
    return a1->a == a3;
}

// ----------------------------------------------------------------------------
// Address: 0x01393450 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_01393450(int* a, int b) {
    if (a[0] == b || a[1] == b || a[2] == b) return 1;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01393680 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Node {
    char pad[0xc];
    int k1;
    int k2;
    Node* next14;
    Node* next18;
};
struct Map { Node** buckets; };
Node* __cdecl Target(Map* a1, int a2, int a3) {
    Node* p = a1->buckets[a2];
    while (p) {
        if (p->k1 == a2) {
            if (p->k2 == a3) return p;
            p = p->next14;
        } else {
            if (p->k1 == a3) return p;
            p = p->next18;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x013936C0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01393680();

struct Node { int f0, f4, f8; };
Node* __cdecl Sub_01393680(int a1, int a2, int a3);
int __cdecl Target(int a1, int a2, int a3, int a4) {
    Node* n = Sub_01393680(a1, a2, a3);
    if (n || a2 != a3) {
        if (n->f4 == a4) return n->f8;
        return n->f4;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01393EB0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01393EB0(void* this_ptr, void* _edx) {
    DWORD* p = reinterpret_cast<DWORD*>(this_ptr);
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x01393EC0 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01393EC0(...);
void __fastcall Sub_01393EC0(void* this_ptr, void* _edx) {
    int* ptr = reinterpret_cast<int*>(this_ptr);
    if (*ptr) {
        Sub_01393EC0(*ptr);
    }
    *ptr = 0;
    *reinterpret_cast<int*>(reinterpret_cast<char*>(this_ptr) + 4) = 0;
    *reinterpret_cast<int*>(reinterpret_cast<char*>(this_ptr) + 8) = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01398270 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _N { _N* l, *p, *r; int k; unsigned char col, isNil; }; _N* __cdecl Sub_01398270(_N* n) { while (!n->r->isNil) n = n->r; return n; }

// ----------------------------------------------------------------------------
// Address: 0x01398440 | Size: 11 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01398440(...);
void __fastcall Sub_01398440(void* this_ptr, void* _edx)
{
    void* ecx_val = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 4);
    Sub_01398440(ecx_val);
}

// ----------------------------------------------------------------------------
// Address: 0x01398450 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct RBNode {
    RBNode* _Left;
    RBNode* _Parent;
    RBNode* _Right;
    unsigned char pC[5];
    unsigned char _Isnil;
};
struct RBTree {
    int pad;
    RBNode* _Myhead;
    __declspec(noinline) void __thiscall Sub_01398450(RBNode* _Wherenode);
};
__declspec(noinline) void __thiscall RBTree::Sub_01398450(RBNode* _Wherenode) {
    RBNode* _Pnode = _Wherenode->_Right;
    _Wherenode->_Right = _Pnode->_Left;
    if (!_Pnode->_Left->_Isnil)
        _Pnode->_Left->_Parent = _Wherenode;
    _Pnode->_Parent = _Wherenode->_Parent;
    if (_Wherenode == _Myhead->_Parent)
        _Myhead->_Parent = _Pnode;
    else if (_Wherenode == _Wherenode->_Parent->_Left)
        _Wherenode->_Parent->_Left = _Pnode;
    else
        _Wherenode->_Parent->_Right = _Pnode;
    _Pnode->_Left = _Wherenode;
    _Wherenode->_Parent = _Pnode;
}

// ----------------------------------------------------------------------------
// Address: 0x013984B0 | Size: 87 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct RBNode {
    RBNode* _Left;
    RBNode* _Parent;
    RBNode* _Right;
    unsigned char pC[5];
    unsigned char _Isnil;
};
struct RBTree {
    int pad;
    RBNode* _Myhead;
    __declspec(noinline) void __thiscall Sub_013984B0(RBNode* _Wherenode);
};
__declspec(noinline) void __thiscall RBTree::Sub_013984B0(RBNode* _Wherenode) {
    RBNode* _Pnode = _Wherenode->_Left;
    _Wherenode->_Left = _Pnode->_Right;
    if (!_Pnode->_Right->_Isnil)
        _Pnode->_Right->_Parent = _Wherenode;
    _Pnode->_Parent = _Wherenode->_Parent;
    if (_Wherenode == _Myhead->_Parent)
        _Myhead->_Parent = _Pnode;
    else if (_Wherenode == _Wherenode->_Parent->_Right)
        _Wherenode->_Parent->_Right = _Pnode;
    else
        _Wherenode->_Parent->_Left = _Pnode;
    _Pnode->_Right = _Wherenode;
    _Wherenode->_Parent = _Pnode;
}

// ----------------------------------------------------------------------------
// Address: 0x01398590 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_01398590(int u, int* dst, int* src) { if (dst) *dst = *src; }

// ----------------------------------------------------------------------------
// Address: 0x013994A0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_013b4f80(...);
void __fastcall Sub_013994A0(void* this_ptr, void* _edx) {
    Sub_013b4f80();
    *reinterpret_cast<BYTE*>(this_ptr) = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x013994B0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_013b4f80(...);
void __fastcall Sub_013994B0(void* this_ptr, void* _edx) {
    Sub_013b4f80();
    *reinterpret_cast<BYTE*>(this_ptr) = 1;
}

// ----------------------------------------------------------------------------
// Address: 0x0139BA50 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0139BA50() { return 23; }

// ----------------------------------------------------------------------------
// Address: 0x0139D7B0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_013a0cd0(void* param_1);

void __fastcall Sub_0139D7B0(void* this_ptr, void* _edx) {
    void** this_obj = reinterpret_cast<void**>(this_ptr);
    void* v2 = this_obj[1];
    this_obj[0] = reinterpret_cast<void*>(0x18ed100);
    if (v2) {
        Sub_013a0cd0(v2);
    }
    void* v3 = this_obj[2];
    if (v3) {
        Sub_013a0cd0(v3);
    }
    this_obj[0] = reinterpret_cast<void*>(0x18ed0ec);
}

// ----------------------------------------------------------------------------
// Address: 0x0139FAE0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0139FAE0(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 0xA4);
    void* vtbl = *reinterpret_cast<void**>(obj);
    void* fn = *reinterpret_cast<void**>((BYTE*)vtbl + 0x34);
    return reinterpret_cast<int (__thiscall *)(void*)>(fn)(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x0139FAF0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0139FAF0(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 0xA4);
    void* vtbl = *reinterpret_cast<void**>(obj);
    void* fn = *reinterpret_cast<void**>((BYTE*)vtbl + 0x38);
    return reinterpret_cast<int (__fastcall *)(void*, void*)>(fn)(obj, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x0139FB00 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0139FB00(void* this_ptr, void* _edx)
{
    void* obj = *reinterpret_cast<void**>(
        reinterpret_cast<unsigned char*>(this_ptr) + 0xA4
    );

    return reinterpret_cast<int (__fastcall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<void**>(obj)
            ) + 0x2C
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x013A0C90 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_013A0C90 { int val; void Sub_013A0C90(); }; void T_013A0C90::Sub_013A0C90() { val = 24898800; }

// ----------------------------------------------------------------------------
// Address: 0x013A1030 | Size: 4 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_013A1030 { unsigned char pad[8]; float val; float Sub_013A1030(); }; float T_013A1030::Sub_013A1030() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x013A1040 | Size: 4 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_013A1040 { unsigned char pad[20]; float val; float Sub_013A1040(); }; float T_013A1040::Sub_013A1040() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x013A57E0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_013A57E0(void* param1);

void __fastcall Sub_013A57E0(void* this_ptr, void* _edx)
{
    void* v1 = *reinterpret_cast<void**>(this_ptr);
    Sub_013A57E0(v1);
}

// ----------------------------------------------------------------------------
// Address: 0x013A5B10 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_013A5B10(void* param1);

void __fastcall Sub_013A5B10(void* this_ptr, void* _edx)
{
    void* v1 = *reinterpret_cast<void**>(this_ptr);
    Sub_013A5B10(v1);
}

// ----------------------------------------------------------------------------
// Address: 0x013A5B70 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_013a58d0(void* _ecx);

void __fastcall Sub_013A5B70(void* this_ptr, void* _edx) {
    void* esi = *reinterpret_cast<void**>(this_ptr);
    if (esi) {
        Sub_013a58d0(esi);
        void* ecx = *reinterpret_cast<void**>(0x1ad4b48);
        void* eax = *reinterpret_cast<void**>(ecx);
        void* edx = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(eax) + 0x30);
        reinterpret_cast<void(__thiscall*)(void*, void*)>(edx)(ecx, esi);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x013A67F0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_013A0CD0(...);
extern int __cdecl Sub_013A4CB0(...);

struct SubHelper_013A67F0 {
    void __thiscall Sub_013A4CB0();
    void __thiscall Sub_013A0CD0();
};

void __fastcall Sub_013A67F0(void* this_ptr, void* _edx)
{
    int val = *reinterpret_cast<int*>(this_ptr);
    if (val == 1) {
        void* next_ptr = *reinterpret_cast<void**>((char*)this_ptr + 4);
        reinterpret_cast<SubHelper_013A67F0*>(next_ptr)->Sub_013A4CB0();
    } else if (val >= 2) {
        void* next_ptr = *reinterpret_cast<void**>((char*)this_ptr + 4);
        reinterpret_cast<SubHelper_013A67F0*>(next_ptr)->Sub_013A0CD0();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x013A7650 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_013A7650(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xc);
    if (value) {
        value += 8;
    } else {
        value = 0;
    }
    return value;
}

// ----------------------------------------------------------------------------
// Address: 0x013A8550 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_013a84e0(void* param1);

void __fastcall Sub_013A8550(void* this_ptr, void* _edx)
{
    void* this_ptr_copy = this_ptr;
    void** vtbl = *reinterpret_cast<void***>(this_ptr);
    
    Sub_013a84e0(reinterpret_cast<void*>(reinterpret_cast<DWORD>(this_ptr) + 0x274));
    
    Sub_013a84e0(this_ptr_copy);
}

// ----------------------------------------------------------------------------
// Address: 0x013A9B70 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_013A9B70(void* this_ptr, void* _edx) {
    int eax = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x18);
    if (eax != 0) {
        return eax;
    }
    int ecx = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x14);
    if (ecx != 0) {
        return *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(ecx) + 0xc);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x013A9B90 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_013A9B90(void* this_ptr, void* _edx) {
    int eax = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x1c);
    if (eax != 0) {
        return eax;
    }
    int ecx = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x14);
    if (ecx != 0) {
        return *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(ecx) + 0x10);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x013B2A30 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_013B2A30(void* this_ptr, void* _edx) {
    if (*(DWORD*)((BYTE*)this_ptr + 0x10) == 1) {
        return *(DWORD*)((BYTE*)this_ptr + 0x20) - *(DWORD*)((BYTE*)this_ptr + 0x18) + *(DWORD*)((BYTE*)this_ptr + 0x14);
    } else {
        void* obj = *(void**)((BYTE*)this_ptr + 0x8);
        void** vtbl = *(void***)(obj);
        int result = (*reinterpret_cast<int(__thiscall***)(void*)>(obj))[0x10 / 4](obj);
        if ((result != -1) && (*(DWORD*)((BYTE*)this_ptr + 0x10) == 2)) {
            result += *(DWORD*)((BYTE*)this_ptr + 0x14);
        }
        return result;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x013B3240 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_013B3240() { return 4097; }

// ----------------------------------------------------------------------------
// Address: 0x013B4970 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_013B4970(void* this_ptr, void* _edx)
{
    unsigned char val = *reinterpret_cast<unsigned char*>(this_ptr);
    if (val == 8 || val == 11)
    {
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x013B4990 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_013B4990(void* this_ptr, void* _edx)
{
    unsigned char val = *reinterpret_cast<unsigned char*>(this_ptr);
    if (val == 0 || val == 10)
    {
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x013B49B0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_013B49B0(void* this_ptr, void* _edx)
{
    BYTE byte_val = *reinterpret_cast<BYTE*>(this_ptr);
    if (byte_val == 3 || byte_val == 4)
    {
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x013B49D0 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_013B49D0(void* this_ptr, void* _edx)
{
    BYTE byte_val = *reinterpret_cast<BYTE*>(this_ptr);
    if (byte_val == 5 || byte_val == 2 || byte_val == 1 || byte_val == 3 || byte_val == 4)
    {
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x013BE820 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_013bb810(...);

struct H13bb810 { void __thiscall Sub_013bb810(int); };
struct V12_013bd350 { int a, b, c; V12_013bd350(const V12_013bd350&); };
struct VTbl_013BE820 {
    virtual void f00(); virtual void f01(); virtual void f02(); virtual void f03();
    virtual void f04(); virtual void f05(); virtual void f06(); virtual void f07();
    virtual void f08(); virtual void f09(); virtual void f0a(); virtual void f0b();
    virtual void Target(V12_013bd350 v);
};
struct P_013BE820 { char pad0[4]; int f4; char pad1[5]; unsigned char fd; };
struct S_013BE820 { char pad[0xac]; P_013BE820* p; };
void __fastcall Sub_013BE820(void* this_ptr, void* _edx) {
    S_013BE820* s = reinterpret_cast<S_013BE820*>(this_ptr);
    P_013BE820* p = s->p;
    if (p != 0) {
        if (p->fd != 0) {
            reinterpret_cast<H13bb810*>(p)->Sub_013bb810(p->f4 - 1);
        }
        reinterpret_cast<VTbl_013BE820*>(this_ptr)->Target(*reinterpret_cast<V12_013bd350*>(s->p));
    }
}

// ----------------------------------------------------------------------------
// Address: 0x013BEE40 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_013BEE40(void* this_ptr, void* _edx)
{
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0xa0);
    return static_cast<int>((value >> 0x14) & 1u);
}

// ----------------------------------------------------------------------------
// Address: 0x013BEE50 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_013BEE50(void* this_ptr, void* _edx)
{
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0xa0);
    return static_cast<int>((value >> 0xf) & 1u);
}

// ----------------------------------------------------------------------------
// Address: 0x013BEE80 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_013BEE80(void* this_ptr, void* _edx)
{
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0xa0);
    return static_cast<int>((value >> 0xc) & 1u);
}

// ----------------------------------------------------------------------------
// Address: 0x013BEED0 | Size: 10 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_013BEED0(void* this_ptr, void* _edx) {
    int result = 0;
    void** vtbl = *reinterpret_cast<void***>(this_ptr);
    result = reinterpret_cast<int(__thiscall*)(void*)>(vtbl[0x80 / 4])(this_ptr);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x013C5E70 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_013C5E70(void* this_ptr, void* _edx) {
    *reinterpret_cast<DWORD*>(this_ptr) = 0x18eec30;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x4) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x8) = 0;
    return (int)this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x013C6970 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_013C6970() { return 6; }

// ----------------------------------------------------------------------------
// Address: 0x013C998E | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_013C998E() { return 46; }

// ----------------------------------------------------------------------------
// Address: 0x013CA170 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_013CA170(void* this_ptr, void* _edx)
{
    void* ptr = *reinterpret_cast<void**>((char*)this_ptr + 0x28c);
    if (ptr != nullptr)
    {
        ptr = *reinterpret_cast<void**>((char*)ptr + 0x14);
        return *reinterpret_cast<int*>((char*)ptr + 0xc);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x013CA6E0 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_013CA6E0(void* this_ptr, void* _edx)
{
    int result = *reinterpret_cast<int*>(this_ptr);
    if (result)
    {
        result = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(result) + 0x28c);
        result += 0x2464;
        *reinterpret_cast<DWORD*>(result) |= 0x80000;
    }
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x013CC640 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_013CC640(void* this_ptr, void* _edx) {
    void* ecx = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x24);
    void* eax = *reinterpret_cast<void**>((BYTE*)ecx + 0x10);
    eax = *reinterpret_cast<void**>((BYTE*)eax + 0x20);
    ecx = (BYTE*)ecx + 0x10;
    return reinterpret_cast<int(__fastcall*)(void*, void*)>(eax)(ecx, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x013CC810 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_013c5c50(void* obj);
extern void __fastcall Sub_0139b0a0(void* obj);
extern void __fastcall Sub_013dc200(void* obj);

void __fastcall Sub_013CC810(void* this_ptr, void* _edx) {
    Sub_013c5c50(this_ptr);
    if (*reinterpret_cast<int*>((BYTE*)this_ptr + 0x34)) {
        Sub_0139b0a0(*reinterpret_cast<void**>((BYTE*)this_ptr + 0x34));
    }
    if (*reinterpret_cast<int*>((BYTE*)this_ptr + 0x38)) {
        Sub_0139b0a0(*reinterpret_cast<void**>((BYTE*)this_ptr + 0x38));
    }
    Sub_013dc200((BYTE*)this_ptr + 0x40);
}

// ----------------------------------------------------------------------------
// Address: 0x013D4850 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_013ba080(void* _this);
extern void __fastcall Sub_0139b430(void* _this);
extern void __fastcall Sub_013d10e0(void* _this);
extern void __fastcall Sub_013d1050(void* _this);
extern void __fastcall Sub_013c3390(void* _this);
extern void __fastcall Sub_0144b040(void* _this);
extern void __fastcall Sub_013a0c90(void* _this);

void __fastcall Sub_013D4850(void* this_ptr, void* _edx)
{
    char* self = reinterpret_cast<char*>(this_ptr);
    *reinterpret_cast<DWORD*>(self) = 0x18EF654;
    Sub_013ba080(self + 0x2B0);
    if (*reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x2A8))
        Sub_0139b430(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(self) + 0x2A8));
    Sub_013d10e0(self + 0x288);
    Sub_013d1050(self + 0x284);
    Sub_013c3390(self + 0x280);
    Sub_0144b040(self + 0x8);
    Sub_013a0c90(self);
}

// ----------------------------------------------------------------------------
// Address: 0x013DDB00 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_013DDB00(void* this_ptr, void* _edx) {
    // Access the field at offset 0xbc from the 'this' pointer
    int result = *reinterpret_cast<int*>(reinterpret_cast<char*>(this_ptr) + 0xbc);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x013DDB10 | Size: 11 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __fastcall Sub_013DDB10(int value);

int __fastcall Sub_013DDB10(void* this_ptr, void* _edx)
{
    (void)_edx;
    int value = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0xBC);
    return Sub_013DDB10(value);
}

// ----------------------------------------------------------------------------
// Address: 0x013E8440 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_013E8440() { return 33792; }

// ----------------------------------------------------------------------------
// Address: 0x013E8CE0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_013E8CE0(void* this_ptr, void* _edx) {
    (void)_edx;
    BYTE value = *reinterpret_cast<BYTE*>(static_cast<BYTE*>(this_ptr) + 0x1DC);
    return static_cast<int>((value >> 1) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x013E8D20 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_013E8D20(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 0xB8);
    void* vtbl = *reinterpret_cast<void**>(obj);
    void* fn = *reinterpret_cast<void**>((BYTE*)vtbl + 0x34);
    return reinterpret_cast<int (__fastcall *)(void*, void*)>(fn)(obj, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x013EC0E0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_013EC0E0(void* this_ptr, void* _edx) {
    void* ptr = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x30);
    if (!ptr) return 1;
    return *reinterpret_cast<int*>((BYTE*)ptr + 0xd4);
}

// ----------------------------------------------------------------------------
// Address: 0x013EC6F0 | Size: 82 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_013EC6F0(void* this_ptr, void* _edx) {
    char* s = reinterpret_cast<char*>(this_ptr);
    unsigned int* a = reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x7d0);
    unsigned int* b = reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x7d4);
    if (*b == 100u) {
        unsigned int x = ++*a;
        *b = 99u;
        if (x == 100u) *a = 0u;
    }
    unsigned int v = *a + *b;
    if (v >= 100u) v -= 100u;
    ++*b;
    return reinterpret_cast<int>(s + v * 20u);
}

// ----------------------------------------------------------------------------
// Address: 0x013ED4A0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_013ED4A0(void* this_ptr, void* _edx)
{
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x2464);
    return static_cast<int>((value >> 0x14) & 1u);
}

// ----------------------------------------------------------------------------
// Address: 0x013EDC10 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_013EDC10(void* this_ptr, void* _edx) {
    *reinterpret_cast<DWORD*>(this_ptr) = 0x18f3680;
    *reinterpret_cast<BYTE*>((BYTE*)this_ptr + 4) = 0;
    return (int)this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x013FAC40 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_013FAC40(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xe8);
    if (value) {
        value += 8;
    } else {
        value = 0;
    }
    return value;
}

// ----------------------------------------------------------------------------
// Address: 0x013FAC60 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_013FAC60(void* this_ptr, void* _edx)
{
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x2464);
    return static_cast<int>((value >> 0x12) & 1u);
}

// ----------------------------------------------------------------------------
// Address: 0x013FDC30 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_013FDC30() { return 34048; }

// ----------------------------------------------------------------------------
// Address: 0x01402CD0 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01402CD0(void* this_ptr, void* _edx) {
    unsigned char* base = static_cast<unsigned char*>(this_ptr);
    unsigned int cl_val = *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(base) + 0x14);
    int eax = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(base) + 0x20c);
    int esi = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(base) + 0x1a8);
    esi <<= cl_val;
    eax -= esi;
    eax -= *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(base) + 0x210);
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01404480 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01404480(void* this_ptr, void* _edx) {
    *reinterpret_cast<DWORD*>(this_ptr) = 0x18f4310;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x4) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x8) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x10) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x14) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x18) = 0;
    return (int)this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x01404650 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01404650(void* this_ptr, void* _edx) {
    DWORD ecx = reinterpret_cast<DWORD>(this_ptr);
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(ecx) + 0x4);
    DWORD ecx2 = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x4c);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x60);
    esi <<= ecx2;
    eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);
    eax -= esi;
    eax += *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x18);
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01404AB0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_01404AB0 { int val; void Sub_01404AB0(); }; void T_01404AB0::Sub_01404AB0() { val = 26166092; }

// ----------------------------------------------------------------------------
// Address: 0x01407C70 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01407BE0(...);

struct Sub_01407C70_Helper {
    void Sub_01407BE0();
};

void __fastcall Sub_01407C70(void* this_ptr, void* _edx) {
    void* target = *reinterpret_cast<void**>(reinterpret_cast<char*>(this_ptr) + 8);
    if (target) {
        reinterpret_cast<Sub_01407C70_Helper*>(target)->Sub_01407BE0();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01408580 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01408580(void* this_ptr, void* _edx) {
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(static_cast<BYTE*>(this_ptr) + 0xc);
    return static_cast<int>((value >> 1) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x01409ED0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01409ED0(void* this_ptr, void* _edx)
{
    int result = 1;
    if (*(int*)((BYTE*)this_ptr + 0x80) <= result)
    {
        *(BYTE*)((BYTE*)this_ptr + 0x88) = (BYTE)result;
    }
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x0140A180 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0140A180() { return 32768; }

// ----------------------------------------------------------------------------
// Address: 0x0140A5A0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_0140A5A0(void* this_ptr, void* _edx)
{
    void* field_1c = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x1c);
    if (field_1c)
    {
    (*reinterpret_cast<void(__thiscall***)(void*)>(field_1c))[0x10 / 4](field_1c);
}
    void* field_20 = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x20);
    reinterpret_cast<unsigned char*>(field_20)[0x3c] = 1;
}

// ----------------------------------------------------------------------------
// Address: 0x0140B0A0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0140B0A0() { return 768; }

// ----------------------------------------------------------------------------
// Address: 0x0140B0C0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0140B0C0(void* this_ptr, void* _edx) {
    int* ptr1 = *reinterpret_cast<int**>(reinterpret_cast<BYTE*>(this_ptr) + 0x1C);
    int* ptr2 = *reinterpret_cast<int**>(reinterpret_cast<BYTE*>(ptr1) + 0x0C);
    int* ptr3 = *reinterpret_cast<int**>(reinterpret_cast<BYTE*>(ptr2) + 0x20);
    return *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(ptr3) + 0x1C);
}

// ----------------------------------------------------------------------------
// Address: 0x0140B1A0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0140B1A0(void* this_ptr, void* _edx) {
    void* a = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x1c);
    void* b = *reinterpret_cast<void**>((BYTE*)a + 0xc);
    void* c = *reinterpret_cast<void**>(b);
    void* f = *reinterpret_cast<void**>((BYTE*)c + 0x3c);
    return reinterpret_cast<int (__fastcall*)(void*, void*)>(f)(b, c);
}

// ----------------------------------------------------------------------------
// Address: 0x0140B1B0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0140B1B0(void* this_ptr, void* _edx)
{
    unsigned char* p1 = *reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x1C);
    unsigned char* p2 = *reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(p1) + 0x0C);
    unsigned char* p3 = *reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(p2) + 0x20);
    int val = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(p3) + 0x24);
    return (val & 0xFFFFFFFC) + 8;
}

// ----------------------------------------------------------------------------
// Address: 0x0140B200 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0140B200(void* this_ptr, void* _edx) {
    int* ptr1 = *reinterpret_cast<int**>(reinterpret_cast<BYTE*>(this_ptr) + 0x1C);
    int* ptr2 = *reinterpret_cast<int**>(reinterpret_cast<BYTE*>(ptr1) + 0x0C);
    int* ptr3 = *reinterpret_cast<int**>(reinterpret_cast<BYTE*>(ptr2) + 0x20);
    return *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(ptr3) + 0x74);
}

// ----------------------------------------------------------------------------
// Address: 0x014132B0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_014132B0() { return 33536; }

// ----------------------------------------------------------------------------
// Address: 0x01413410 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01413410(void* this_ptr, void* _edx) {
    int* ptr = *reinterpret_cast<int**>(reinterpret_cast<char*>(this_ptr) + 0xec);
    if (ptr && *ptr) {
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x014147C0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_013a0ca0(...);
extern int __cdecl Sub_0148fa70(...);

struct S_014147C0 { char pad[0xbc]; void* p_bc; };
struct H_0148fa70 { int __thiscall Sub_0148fa70(); };
struct H_013a0ca0 { void __thiscall Sub_013a0ca0(); };
int __fastcall Sub_014147C0(void* this_ptr, void* _edx) {
    S_014147C0* self = reinterpret_cast<S_014147C0*>(this_ptr);
    char* q = *reinterpret_cast<char**>(reinterpret_cast<char*>(self->p_bc) + 0x11c);
    int r = 0;
    if (q) {
        char* obj = *reinterpret_cast<char**>(reinterpret_cast<BYTE*>(q) + 0x14);
        if (obj) {
            ++*reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(obj) + 4);
            r = reinterpret_cast<H_0148fa70*>(reinterpret_cast<BYTE*>(obj) + 0x14)->Sub_0148fa70();
            reinterpret_cast<H_013a0ca0*>(obj)->Sub_013a0ca0();
            return r;
        }
    }
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x014148D0 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014148D0(void* this_ptr, void* _edx) {
    int eax = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0xbc);
    eax = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(eax) + 0x11c);
    if (eax) {
        eax = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(eax) + 0x58);
    } else {
        eax = 0xff000000;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01419C40 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01415f00(...);
void __fastcall Sub_01419C40(void* this_ptr, void* _edx) {
    void* esi = this_ptr;
    void* v4 = *reinterpret_cast<void**>(reinterpret_cast<char*>(esi) + 4);
    void* v0 = *reinterpret_cast<void**>(esi);
    Sub_01415f00(v0, v4);

    void* ecx_val = *reinterpret_cast<void**>(0x1AD4B48);
    void** vtbl = *reinterpret_cast<void***>(ecx_val);
    void* obj_arg = *reinterpret_cast<void**>(esi);
    void* fn = vtbl[0x30 / 4];

    reinterpret_cast<void(__thiscall*)(void*, void*)>(fn)(ecx_val, obj_arg);
}

// ----------------------------------------------------------------------------
// Address: 0x0141B8E0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0141B8E0() { return 1652404175; }

// ----------------------------------------------------------------------------
// Address: 0x01420D50 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S {
    int f0, f4, f8, fc, f10;
    volatile unsigned char f14, f15;
    int f18;
    volatile unsigned char f1c, f1d;
    int f20;
    volatile unsigned char f24, f25;
    int f28;
    volatile unsigned char f2c, f2d;
};
int __fastcall Sub_01420D50(S* this_ptr, void* _edx) {
    this_ptr->f0 = 0; this_ptr->f4 = 0; this_ptr->f8 = 0; this_ptr->fc = 0; this_ptr->f10 = 0;
    this_ptr->f14 = 0; this_ptr->f15 = 0; this_ptr->f18 = 0;
    this_ptr->f1c = 0; this_ptr->f1d = 0; this_ptr->f20 = 0;
    this_ptr->f24 = 0; this_ptr->f25 = 0; this_ptr->f28 = 0;
    this_ptr->f2c = 0; this_ptr->f2d = 0;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x014238C0 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014238C0(void* this_ptr, void* _edx) {
    (void)_edx;
    return (*reinterpret_cast<int*>(static_cast<unsigned char*>(this_ptr) + 0x8) != 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x014238D0 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014238D0(void* this_ptr, void* _edx) {
    DWORD field8 = *(DWORD*)((BYTE*)this_ptr + 0x8);
    if (field8 == 0) {
        return -1;
    }
    return *(DWORD*)((BYTE*)field8 + 0x4c);
}

// ----------------------------------------------------------------------------
// Address: 0x01423940 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01423940(void* this_ptr, void* _edx) {
    void* p = *reinterpret_cast<void**>((BYTE*)this_ptr + 8);
    if (p) {
        return *reinterpret_cast<int*>((BYTE*)p + 0x48);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01424830 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01424830(void* this_ptr, void* _edx)
{
    BYTE byte_val = *reinterpret_cast<BYTE*>(this_ptr);
    if (byte_val == 0x41 || byte_val == 0x43)
    {
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0142BAF0 | Size: 70 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" long (__stdcall *InterlockedExchange)(long volatile*, long);
int __fastcall Sub_0142BAF0(void* this_ptr, void* _edx) {
    char* s = reinterpret_cast<char*>(this_ptr);
    *reinterpret_cast<unsigned int*>(s) = 0x18f5898;
    *reinterpret_cast<volatile float*>(reinterpret_cast<BYTE*>(s) + 4) = 0.0f;
    *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(s) + 8) = 0.0f;
    *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(s) + 0xc) = 0.0f;
    *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(s) + 0x10) = 0.0f;
    InterlockedExchange(reinterpret_cast<long volatile*>(reinterpret_cast<BYTE*>(s) + 0x14), 1);
    *reinterpret_cast<volatile unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x18) = 0;
    *reinterpret_cast<volatile unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x1c) = 0;
    *reinterpret_cast<volatile unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x20) = 0;
    *reinterpret_cast<volatile float*>(reinterpret_cast<BYTE*>(s) + 4) = 0.0f;
    *reinterpret_cast<volatile float*>(reinterpret_cast<BYTE*>(s) + 8) = 0.0f;
    *reinterpret_cast<volatile float*>(reinterpret_cast<BYTE*>(s) + 0xc) = 0.0f;
    *reinterpret_cast<volatile float*>(reinterpret_cast<BYTE*>(s) + 0x10) = 0.0f;
    *reinterpret_cast<volatile unsigned char*>(reinterpret_cast<BYTE*>(s) + 0x24) = 0;
    *reinterpret_cast<volatile unsigned char*>(reinterpret_cast<BYTE*>(s) + 0x25) = 0;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0142C2B0 | Size: 4 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_0142C2B0 { unsigned char pad[104]; float val; float Sub_0142C2B0(); }; float T_0142C2B0::Sub_0142C2B0() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x01436820 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Node {
    char pad[4];
    Node* next;
    char pad2[0x18];
    unsigned short flags;
};
struct List {
    char pad[0x30];
    Node head;
};
void __fastcall Sub_01436820(void* this_ptr, void* _edx) {
    List* l = reinterpret_cast<List*>(this_ptr);
    for (Node* p = l->head.next; p != &l->head; p = p->next) {
        p->flags &= 0x7fff;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0143CD10 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0143CD10(void* this_ptr, void* _edx) {
    (void)_edx;
    return (*reinterpret_cast<int*>(static_cast<unsigned char*>(this_ptr) + 0x68) != 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0143D380 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0143D380(void* this_ptr, void* _edx) {
    (void)_edx;
    return (*reinterpret_cast<int*>(static_cast<unsigned char*>(this_ptr) + 0x34) != 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0143D410 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0143D410() { return 512; }

// ----------------------------------------------------------------------------
// Address: 0x01444330 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct H01483e40 { void __thiscall Fn_01483e40(); };
void __fastcall Sub_01444330(void* this_ptr, void* _edx) {
    char* s = reinterpret_cast<char*>(this_ptr);
    *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(s) + 0x34) = 1.0f;
    *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(s) + 0x38) = 1.0f;
    *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(s) + 0x3c) = 0.0f;
    *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(s) + 0x40) = 0.0f;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x8) = 0;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x18) = 0;
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(s) + 0x28) = 0;
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(s) + 0x2c) = 0x7fffffff;
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(s) + 0x30) = 0x80000001;
    reinterpret_cast<H01483e40*>(reinterpret_cast<BYTE*>(s) + 8)->Fn_01483e40();
    reinterpret_cast<H01483e40*>(reinterpret_cast<BYTE*>(s) + 0x18)->Fn_01483e40();
}

// ----------------------------------------------------------------------------
// Address: 0x01444380 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01444380(void* this_ptr, void* _edx) {
    int* ecx = reinterpret_cast<int*>(this_ptr);
    int eax = *(ecx + 3);  // [ecx + 0xc]
    int edx = *(ecx + 7);  // [ecx + 0x1c]
    
    eax = eax << 9;
    edx = edx + (edx << 1);
    edx = edx << 7;
    eax = eax + edx;
    eax = eax + *(ecx + 8);  // [ecx + 0x20]
    eax = eax + *(ecx + 4);  // [ecx + 0x10]
    eax = eax + eax;
    eax = eax + eax;
    
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01446B40 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_01446B40() { return 37; }

// ----------------------------------------------------------------------------
// Address: 0x0144B020 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_01452020(void* param1);

void __fastcall Sub_0144B020(void* this_ptr, void* _edx)
{
    void* this_ptr_copy = this_ptr;
    void** vtbl = *reinterpret_cast<void***>(this_ptr);
    
    Sub_01452020(reinterpret_cast<void*>(reinterpret_cast<DWORD>(this_ptr) + 0x34));
    
    Sub_01452020(this_ptr_copy);
}

// ----------------------------------------------------------------------------
// Address: 0x0144ED10 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0144ED10() { return 4026511311; }

// ----------------------------------------------------------------------------
// Address: 0x01451350 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_01451350() { return 33024; }

// ----------------------------------------------------------------------------
// Address: 0x01453220 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_01453220() { return 27; }

// ----------------------------------------------------------------------------
// Address: 0x01454530 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_013c7350(...);
int __fastcall Sub_01454530(void* this_ptr, void* _edx) {
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x38) = 0;
    return Sub_013c7350();
}

// ----------------------------------------------------------------------------
// Address: 0x01458690 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct H013dbfa0 { void __thiscall Fn_013dbfa0(); };
struct H013c5540 { void __thiscall Fn_013c5540(); };
void __fastcall Sub_01458690(void* this_ptr, void* _edx) {
    char* s = reinterpret_cast<char*>(this_ptr);
    reinterpret_cast<H013dbfa0*>(reinterpret_cast<BYTE*>(s) + 0x4c)->Fn_013dbfa0();
    int* p = *reinterpret_cast<int**>(reinterpret_cast<BYTE*>(s) + 0x3c);
    if (p != 0) {
        ++p[2];
        if ((p[2] & 0x70000000) != 0) {
            p[2] &= 0x8fffffff;
            void** vtbl = *reinterpret_cast<void***>(p);
            reinterpret_cast<void (__thiscall *)(int*, int)>(vtbl[0])(p, 2);
        }
    }
    reinterpret_cast<H013c5540*>(this_ptr)->Fn_013c5540();
}

// ----------------------------------------------------------------------------
// Address: 0x014586D0 | Size: 69 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_013dbff0(void* this_ptr);
extern void __fastcall Sub_013c5420(void* this_ptr);

void __fastcall Sub_014586D0(void* this_ptr, void* _edx) {
    Sub_013dbff0(reinterpret_cast<char*>(this_ptr) + 0x4c);
    
    int* puVar1 = *reinterpret_cast<int**>(reinterpret_cast<char*>(this_ptr) + 0x3c);
    if (puVar1) {
        puVar1[2]--;
        int uVar2 = puVar1[2];
        if ((uVar2 & 0x70000000) != 0x10000000) {
            uVar2 = (uVar2 & 0x9fffffff) | 0x10000000;
            puVar1[2] = uVar2;
            
            void** vtbl = *reinterpret_cast<void***>(puVar1);
            reinterpret_cast<void(__thiscall*)(void*, int)>(vtbl[0])(puVar1, 1);
        }
    }
    
    Sub_013c5420(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0145A170 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0145A170() { return 30; }

// ----------------------------------------------------------------------------
// Address: 0x0145F3B0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0145F3B0() { return 35; }

// ----------------------------------------------------------------------------
// Address: 0x01460780 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_01460780() { return 44; }

// ----------------------------------------------------------------------------
// Address: 0x01461CD0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_01460800(void* param1);

void __fastcall Sub_01461CD0(void* this_ptr, void* _edx)
{
    void* this_ptr_copy = this_ptr;
    void** vtbl = *reinterpret_cast<void***>(this_ptr);
    
    Sub_01460800(reinterpret_cast<void*>(reinterpret_cast<DWORD>(this_ptr) + 0x38));
    
    Sub_01460800(this_ptr_copy);
}

// ----------------------------------------------------------------------------
// Address: 0x01463320 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_013c5b50(...);
extern void __fastcall Sub_0139b430(void* this_ptr);

void __fastcall Sub_01463320(void* this_ptr, void* _edx)
{
    Sub_013c5b50();

    void* field_3c = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x3c);
    if (field_3c != 0)
    {
        Sub_0139b430(field_3c);
    }

    void* field_40 = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x40);
    if (field_40 != 0)
    {
        Sub_0139b430(field_40);
    }

    void* field_44 = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x44);
    if (field_44 != 0)
    {
        Sub_0139b430(field_44);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01463350 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_013c5c50(...);
extern void __fastcall Sub_0139b0a0(void* this_ptr);

void __fastcall Sub_01463350(void* this_ptr, void* _edx)
{
    Sub_013c5c50();

    void* field_3c = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x3c);
    if (field_3c != 0)
    {
        Sub_0139b0a0(field_3c);
    }

    void* field_40 = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x40);
    if (field_40 != 0)
    {
        Sub_0139b0a0(field_40);
    }

    void* field_44 = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x44);
    if (field_44 != 0)
    {
        Sub_0139b0a0(field_44);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01464540 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_01464540() { return 15; }

// ----------------------------------------------------------------------------
// Address: 0x014673E0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_014673E0() { return 17; }

// ----------------------------------------------------------------------------
// Address: 0x0146D670 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0146D670() { return 26; }

// ----------------------------------------------------------------------------
// Address: 0x0146E6B0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0146E6B0() { return 38; }

// ----------------------------------------------------------------------------
// Address: 0x01473120 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_01473120() { return 22; }

// ----------------------------------------------------------------------------
// Address: 0x014734F0 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_013c7350(...);

int __fastcall Sub_014734F0(void* this_ptr, void* _edx) {
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xfc) = 0;
    return Sub_013c7350();
}

// ----------------------------------------------------------------------------
// Address: 0x0148E260 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0148d440(...);
int __fastcall Sub_0148E260(void* this_ptr, void* _edx) {
    BYTE* esi = reinterpret_cast<BYTE*>(this_ptr);
    if (esi[0x150] & 3) {
        Sub_0148d440();
        esi[0x150] &= 0xfc;
    }
    return *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(esi) + 0x4c);
}

// ----------------------------------------------------------------------------
// Address: 0x0148E280 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0148d440(...);
int __fastcall Sub_0148E280(void* this_ptr, void* _edx) {
    BYTE* esi = reinterpret_cast<BYTE*>(this_ptr);
    if (esi[0x150] & 3) {
        Sub_0148d440();
        esi[0x150] &= 0xfc;
    }
    return *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(esi) + 0x38);
}

// ----------------------------------------------------------------------------
// Address: 0x0148E320 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0148d440(...);
int __fastcall Sub_0148E320(void* this_ptr, void* _edx) {
    BYTE* esi = reinterpret_cast<BYTE*>(this_ptr);
    if (esi[0x150] & 3) {
        Sub_0148d440();
        esi[0x150] &= 0xfc;
    }
    return *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(esi) + 0x28);
}

// ----------------------------------------------------------------------------
// Address: 0x0148F980 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0148F980(void* this_ptr, void* _edx, void* a1) {
    void* g = *reinterpret_cast<void***>(0x1ad4b48);
    void** vtbl = *reinterpret_cast<void***>(g);
    void* v2 = *reinterpret_cast<void**>(this_ptr);
    reinterpret_cast<void(__thiscall*)(void*, void*)>(vtbl[0x30 / 4])(g, v2);
    *reinterpret_cast<void**>(this_ptr) = 0;
    *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(this_ptr) + 8) = 0;
    *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(this_ptr) + 4) = 0;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x014984C0 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct H01432c50 { void* __thiscall Fn_01432c50(unsigned int arg); };
struct H01487fc0 { void __thiscall Fn_01487fc0(void* arg); };
void __fastcall Sub_014984C0(void* this_ptr, void* _edx) {
    char* s = reinterpret_cast<char*>(this_ptr);
    *reinterpret_cast<unsigned short*>(reinterpret_cast<BYTE*>(s) + 0x68) &= 0xfeff;
    char* obj = *reinterpret_cast<char* volatile*>(reinterpret_cast<BYTE*>(s) + 8);
    void* p = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x14);
    if (p != 0) {
        void* r = reinterpret_cast<H01432c50*>(p)->Fn_01432c50(0x7ffffffe);
        if (r != 0 && *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(r) + 4) != 0) {
            *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(r) + 4) = 0;
            reinterpret_cast<H01487fc0*>(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(s) + 8))->Fn_01487fc0(r);
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0149D2E0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0149D2E0() { return 31; }

// ----------------------------------------------------------------------------
// Address: 0x0149D3F0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_0149cfe0(void* param1);

void __fastcall Sub_0149D3F0(void* this_ptr, void* _edx)
{
    void* this_ptr_copy = this_ptr;
    void** vtbl = *reinterpret_cast<void***>(this_ptr);
    
    Sub_0149cfe0(reinterpret_cast<void*>(reinterpret_cast<DWORD>(this_ptr) + 0x34));
    
    Sub_0149cfe0(this_ptr_copy);
}

// ----------------------------------------------------------------------------
// Address: 0x0149FB40 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_0149FB40(void* this_ptr, void* _edx) {
    DWORD* p = reinterpret_cast<DWORD*>(this_ptr);
    p[0x14 / 4] = 0;
    p[0x28 / 4] = 0;
    p[0x34 / 4] = 0;
    p[0x3c / 4] = 0x7fffffff;
    p[0x40 / 4] = 0x7fffffff;
    p[0x44 / 4] = 0;
    p[0x48 / 4] = 0;
    p[0x4c / 4] = 0x7fffffff;
    p[0x50 / 4] = 0x7fffffff;
    p[0x54 / 4] = 0x80000001;
    p[0x58 / 4] = 0x80000001;
    p[0x5c / 4] = 0;
    p[0x60 / 4] = 0;
    p[0x64 / 4] = 0;
    p[0x68 / 4] = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x014A0A70 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014A0A70(void* this_ptr, void* _edx) {
    *(DWORD*)((BYTE*)this_ptr + 0x4) = 0;
    *(DWORD*)((BYTE*)this_ptr + 0x14) = 0;
    *(DWORD*)((BYTE*)this_ptr + 0x44) = 0;
    *(DWORD*)((BYTE*)this_ptr + 0x50) = 0;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x014A7510 | Size: 102 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern float g_Float_018fc758;
extern float g_Float_018fc754;
void __fastcall Sub_014A7510(void* this_ptr, void* _edx) {
    char* base = reinterpret_cast<char*>(this_ptr);
    float f_val1 = g_Float_018fc758;
    *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(base) + 0xe0) = f_val1;
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(base) + 0x30) = 0;
    *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(base) + 0xe4) = f_val1;
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(base) + 0x40) = 0;
    float f_val2 = g_Float_018fc754;
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(base) + 0x50) = 0;
    *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(base) + 0xe8) = f_val2;
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(base) + 0x60) = 0;
    *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(base) + 0xec) = f_val2;
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(base) + 0x74) = 0;
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(base) + 0x7c) = 0;
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(base) + 0x104) = 0;
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(base) + 0x154) = 0;
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(base) + 0x164) = 0;
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(base) + 0x174) = 0;
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(base) + 0x184) = 0;
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(base) + 0xd8) = 0;
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(base) + 0xdc) = 0;
    *reinterpret_cast<unsigned char*>(reinterpret_cast<BYTE*>(base) + 8) = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x014AD000 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_014AD000 { int f0; int f1; int f2; int f3; int f4; int f5; int f6; int f7; int f8; int f9; int f10; int f11; int f12; int f13; int f14; int f15; int f16; int f17; int f18; int f19; int f20; int f21; int f22; int f23; int f24; int f25; int f26; int f27; int f28; int f29; Target_014AD000(); }; Target_014AD000::Target_014AD000() { f0 = 0; f1 = 0; f2 = 0; f3 = 0; f4 = 0; f5 = 0; f6 = 0; f7 = 0; f8 = 0; f9 = 0; f10 = 0; f11 = 0; f12 = 0; f13 = 0; f14 = 0; f15 = 0; f16 = 0; f17 = 0; f18 = 0; f19 = 0; f20 = 0; f21 = 0; f22 = 0; f23 = 0; f24 = 0; f25 = 0; f26 = 0; f27 = 0; f28 = 0; f29 = 0; }

// ----------------------------------------------------------------------------
// Address: 0x014B7F40 | Size: 72 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj { char pad[0x6c]; unsigned char f6c; };
extern "C" void __cdecl fn_14bd990(Obj*);
extern "C" void __cdecl fn_14bca30(Obj*, void*);
extern "C" void __cdecl fn_14c03d0(Obj*, int);
void __cdecl Target(Obj* s, int a) {
    if (s) {
        if (!(s->f6c & 0x40)) {
            fn_14bd990(s);
        } else {
            fn_14bca30(s, (void*)0x18fc910);
        }
        fn_14c03d0(s, a);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014B8C30 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_014b7790(int,int,int,int,int,int,int);
extern int __cdecl Sub_014b7790();

void __cdecl Sub_014B8C30(int a, int b, int c, int d) {
    Sub_014b7790(a, b, c, d, 0, 0, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x014B8E40 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void (__cdecl *g_fn_8e40)(int) = 0;
void __cdecl Sub_014B8E40(int a, int b) {
    if (a && b)
        g_fn_8e40(b);
}

// ----------------------------------------------------------------------------
// Address: 0x014B8E60 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b65c0(int, int, int);
int __cdecl Sub_014B8E60(int a1, int a2, int a3, int a4) {
    return Sub_014b65c0(a2, a3, a4);
}

// ----------------------------------------------------------------------------
// Address: 0x014B8E80 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014B65C6(...);
int __cdecl Sub_014B8E80(int a1, int a2, int a3, int a4) {
    return Sub_014B65C6(a2, a3, a4);
}

// ----------------------------------------------------------------------------
// Address: 0x014B8EA0 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S_014B8EA0 { char pad[0x240]; int m240, m244, m248; };
void __cdecl Sub_014B8EA0(S_014B8EA0* a, int b, int c, int d) {
    if (a) {
        a->m240 = b;
        a->m244 = c;
        a->m248 = d;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014B8ED0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b8d30(int, int, int);
int __cdecl Sub_014B8ED0(int a1) {
    return Sub_014b8d30(a1, 0, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x014B8EF0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014B8DC0(...);
int __cdecl Sub_014B8EF0(int a1) {
    return Sub_014B8DC0(a1, 0, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x014B8F70 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014B8E40(...);
void __cdecl Sub_014B8F70(void* a1, void* a2)
{
    if (!a1)
        return;
    if (!a2)
        return;
    void* v3 = *reinterpret_cast<void**>(reinterpret_cast<char*>(a1) + 0x248);
    if (v3)
    {
        typedef void (__cdecl *FnPtr)(void*, void*);
        reinterpret_cast<FnPtr>(v3)(a1, a2);
    }
    else
    {
        Sub_014B8E40(a1, a2);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014B8FA0 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014B8F10();

int __cdecl Sub_014B8F10(char* a, int b);
int __cdecl Target(char* a, int b) {
    if (!a) return 0;
    int old = *(int*)(a + 0x6c);
    *(int*)(a + 0x6c) = old | 0x100000;
    int r = Sub_014B8F10(a, b);
    *(int*)(a + 0x6c) = old;
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x014B9150 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01388ab0();

struct _S { int pad[68]; int m110; }; int __cdecl Sub_01388ab0(int, int, int); void __cdecl Sub_014b9150(_S* s) { s->m110 = Sub_01388ab0(0, 0, 0); }

// ----------------------------------------------------------------------------
// Address: 0x014B9670 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_014B9670(int a1) {
    if (!a1) return 0;
    int result = *(int*)((char*)a1 + 0x54);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x014B9690 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_014B9690() { return 24220516; }

// ----------------------------------------------------------------------------
// Address: 0x014B9910 | Size: 65 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj { char pad[0x240]; int f240; int f244; };
extern "C" void* __cdecl fn_14b8d30(int, int, int);
extern "C" void __cdecl fn_14b91c0(void**, int);
void* __cdecl Target(Obj* a) {
    if (!a) return 0;
    void* p = fn_14b8d30(2, a->f244, a->f240);
    if (p) fn_14b91c0(&p, 0x120);
    return p;
}

// ----------------------------------------------------------------------------
// Address: 0x014B9990 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" unsigned int (__cdecl *fread)(void*, unsigned int, unsigned int, void*);
extern void __cdecl Fn_014bc970(void*, const char*);
void __cdecl Sub_014B9990(void* a1, void* a2, unsigned int a3) {
    if (a1 != 0) {
        unsigned int r = fread(a2, 1, a3, *reinterpret_cast<void**>(reinterpret_cast<char*>(a1) + 0x54));
        if (r != a3) {
            Fn_014bc970(a1, reinterpret_cast<const char*>(0x18fcba4));
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014B9A30 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
#pragma pack(push, 2)
struct Dst_14B9 {
    unsigned char p0[8];
    unsigned int flags;
    unsigned char pC[0x4E];
    int f5A;
    int f5E;
    unsigned short f62;
};
struct Src_14B9 { int a, b; unsigned short c; };
#pragma pack(pop)
void __cdecl Sub_014B9A30(int cond, Dst_14B9* d, Src_14B9* s) {
    if (cond && d) {
        d->f5A = s->a;
        d->f5E = s->b;
        d->f62 = s->c;
        d->flags |= 0x20;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014BA060 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S_014BA060 {
    char p1[8]; unsigned int m8;
    char p2[0x58]; int m64; int m68; unsigned char m6c;
};
void __cdecl Sub_014BA060(int a, S_014BA060* b, int c, int d, unsigned char e) {
    if (a && b) {
        b->m8 |= 0x100;
        b->m64 = c;
        b->m68 = d;
        b->m6c = e;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014BA270 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S_014BA270 {
    char p1[8]; unsigned int m8;
    char p2[0x64]; int m70; int m74; unsigned char m78;
};
void __cdecl Sub_014BA270(int a, S_014BA270* b, int c, int d, unsigned char e) {
    if (a && b) {
        b->m8 |= 0x80;
        b->m70 = c;
        b->m74 = d;
        b->m78 = e;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014BA360 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dst_14B { unsigned char p0[8]; unsigned int flags; unsigned char pC[0x38]; int f44; unsigned char f48; };
struct Src_14B { int a; unsigned char b; };
void __cdecl Sub_014BA360(int cond, Dst_14B* d, Src_14B* s) {
    if (cond && d) {
        d->f44 = s->a;
        d->f48 = s->b;
        d->flags |= 2;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014BA390 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _B { int m0, m4, m8; int pad[8]; unsigned char m2c; }; void __cdecl Sub_014ba390(int a, _B* b, unsigned char c) { if (a && b) { b->m8 |= 0x800; b->m2c = c; } }

// ----------------------------------------------------------------------------
// Address: 0x014BA790 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct A_014BA790 { char pad[0x68]; unsigned int m68; };
struct B_014BA790 { char p1[8]; unsigned int m8; char p2[0x30]; int m3c, m40; };
void __cdecl Sub_014BA790(A_014BA790* a, B_014BA790* b, int* c) {
    if (a && b && !(a->m68 & 0x200)) {
        b->m3c = c[0];
        b->m40 = c[1];
        b->m8 |= 0x200;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014BABF0 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_014BABF0(void* a1) {
    if (a1) {
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a1) + 0x70) |= 1;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014BAC00 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int pad[28]; int m70; int pad2[44]; unsigned char p124[3]; unsigned char m127; }; void __cdecl Sub_014bac00(_S* s) { if (s && s->m127 == 0x10) s->m70 |= 0x10; }

// ----------------------------------------------------------------------------
// Address: 0x014BAC20 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int pad[28]; int m70; int pad2[44]; unsigned char p124[3]; unsigned char m127, m128; }; void __cdecl Sub_014bac20(_S* s) { if (s && s->m127 < 8) { s->m70 |= 4; s->m128 = 8; } }

// ----------------------------------------------------------------------------
// Address: 0x014BAC40 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int pad[28]; int m70; int pad2[44]; unsigned char p124[3]; unsigned char m127; }; void __cdecl Sub_014bac40(_S* s) { if (s && s->m127 < 8) s->m70 |= 0x10000; }

// ----------------------------------------------------------------------------
// Address: 0x014BAC60 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
#pragma pack(push, 1)
struct B_014BAC60 { char p1[0x70]; unsigned int m70; char p2[0x10d]; int m181; unsigned char m185; };
struct C_014BAC60 { int m0; unsigned char m4; };
#pragma pack(pop)
void __cdecl Sub_014BAC60(B_014BAC60* b, C_014BAC60* c) {
    if (b) {
        b->m70 |= 8;
        b->m181 = c->m0;
        b->m185 = c->m4;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014BAC90 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S_014BAC90 {
    char p1[0x70]; unsigned int m70;
    char p2[0xaf]; unsigned char m123;
};
int __cdecl Sub_014BAC90(S_014BAC90* a) {
    if (a && a->m123) {
        a->m70 |= 2;
        return 7;
    }
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x014BAD50 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_014BAD50(BYTE* a) {
    if (a) *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a) + 0x70) |= 0x20000;
}

// ----------------------------------------------------------------------------
// Address: 0x014BAD70 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_014BAD70(BYTE* a) {
    if (a) *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a) + 0x70) |= 0x80000;
}

// ----------------------------------------------------------------------------
// Address: 0x014BAD90 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_014BAD90(BYTE* a) {
    if (a) *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a) + 0x70) |= 0x20;
}

// ----------------------------------------------------------------------------
// Address: 0x014BB1F0 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _B { int m0, m4, m8; }; int __cdecl Sub_014bb1f0(int a, _B* b, int c) { if (a && b) return b->m8 & c; return 0; }

// ----------------------------------------------------------------------------
// Address: 0x014BB210 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _B { int pad[3]; int mc; }; int __cdecl Sub_014bb210(int a, _B* b) { if (a && b) return b->mc; return 0; }

// ----------------------------------------------------------------------------
// Address: 0x014BB230 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _B { int pad[62]; int mf8; }; int __cdecl Sub_014BB230(int a1, _B* a2) { if (a1 && a2) return a2->mf8; return 0; }

// ----------------------------------------------------------------------------
// Address: 0x014BB250 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_014BB250(DWORD a1, DWORD a2, DWORD a3) {
    if (a1 == 0) return 0;
    BYTE* v1 = reinterpret_cast<BYTE*>(a2);
    if (v1 == nullptr || ((v1[8]) & 2) == 0 || a3 == 0) return 0;
    reinterpret_cast<DWORD*>(a3)[0] = a2 + 0x44;
    return 2;
}

// ----------------------------------------------------------------------------
// Address: 0x014BC070 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int pad[27]; int m6c; int pad2[17]; int mb4; }; void __cdecl Sub_014bc070(_S* s, int v) { if (s) { s->m6c |= 2; s->mb4 = v; } }

// ----------------------------------------------------------------------------
// Address: 0x014BC4F0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014BC090(...);
extern int __cdecl Sub_014BC090(...);
void __cdecl Sub_014BC4F0(int a, int b, int c, int d) {
    Sub_014BC090(a, b, c, d, 0, 0, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x014BC520 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014bc970(...);
void __cdecl Sub_014BC520(void* a1, void* a2, void* a3) {
    void* func = *reinterpret_cast<void**>(reinterpret_cast<char*>(a1) + 0x4c);
    if (func) {
        typedef void(__cdecl* tFunc)(void*, void*, void*);
        reinterpret_cast<tFunc>(func)(a1, a2, a3);
    } else {
        Sub_014bc970(a1, "Call to NULL write function");
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014BC590 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int pad[83]; void (__cdecl *fn)(_S*); }; void __cdecl Sub_014bc590(_S* s) { if (s->fn) s->fn(s); }

// ----------------------------------------------------------------------------
// Address: 0x014BC5B0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S_C5B0 {
    char pad[0x54];
    int x;
};
void (__cdecl *g_fn_c5b0)(int) = 0;
void __cdecl Sub_014BC5B0(S_C5B0* p) {
    if (p && p->x)
        g_fn_c5b0(p->x);
}

// ----------------------------------------------------------------------------
// Address: 0x014BC950 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int pad[16]; int m40, m44, m48; }; void __cdecl Sub_014bc950(_S* s, int a, int b, int c) { if (s) { s->m48 = a; s->m40 = b; s->m44 = c; } }

// ----------------------------------------------------------------------------
// Address: 0x014BCB50 | Size: 67 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl fn_14bc970(void*, const char*);
unsigned int __cdecl Target(void* ctx, const unsigned char* p) {
    unsigned int v = p[0];
    v = (v << 8) + p[1];
    v = (v << 8) + p[2];
    v = (v << 8) + p[3];
    if (v > 0x7fffffffU) {
        fn_14bc970(ctx, (const char*)0x18fd5f4);
    }
    return v;
}

// ----------------------------------------------------------------------------
// Address: 0x014BCBA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
unsigned int __cdecl Sub_014BCBA0(unsigned char* p) {
    return (((((p[0] << 8) + p[1]) << 8) + p[2]) << 8) + p[3];
}

// ----------------------------------------------------------------------------
// Address: 0x014BCBF0 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_014b9960(int, int, int);
extern void __cdecl Sub_014b9170(int, int, int);
extern int __cdecl Sub_014b9170();
extern int __cdecl Sub_014b9960();

void __cdecl Sub_014BCBF0(int a, int b, int c) {
    if (a) {
        Sub_014b9960(a, b, c);
        Sub_014b9170(a, b, c);
    }
}

