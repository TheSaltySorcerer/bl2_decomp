// Auto-exported verified 100% MSVC 2010 matches for Slice_3 (101 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00453230 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00453230(void* this_ptr, void* _edx) {
    char* s = reinterpret_cast<char*>(this_ptr);
    unsigned char* p = *reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(s) + 0x84);
    if (p != 0) {
        *p = 0;
        void* q = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(s) + 0x84);
        if (q != s + 4) {
            if (!g_GlobalObj_19f29a4) {
                Init_004050f0();
            }
            void** vtbl = *reinterpret_cast<void***>(g_GlobalObj_19f29a4);
            reinterpret_cast<void (__thiscall *)(void*, void*)>(vtbl[3])(g_GlobalObj_19f29a4, q);
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004533B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00405aa0(...);
extern int __cdecl Sub_00401980(...);
int __cdecl Sub_004533B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x19f29a0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00405aa0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *g_ptr = eax;
        Sub_00401980();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00453410 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00453410(void* this_ptr, void* _edx) {
    if (*reinterpret_cast<int*>((BYTE*)this_ptr + 0x158) != 0) {
        int value = *reinterpret_cast<int*>((BYTE*)this_ptr + 0x50);
        return value & 0xFFFFFF;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x004535D0 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_004535D0 {
    char pad[0x38];
    Sub_004535D0* m38;
    int __thiscall f(Sub_004535D0* a);
};
int __thiscall Sub_004535D0::f(Sub_004535D0* a) {
    if (!this || a == this) return 0;
    for (Sub_004535D0* p = m38; p; p = p->m38) {
        if (a == p) return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00453640 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004a28b0(...);
extern int __cdecl Sub_0047e1a0(...);
int __cdecl Sub_00453640()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a38668);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_004a28b0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *g_ptr = eax;
        Sub_0047e1a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x004538C0 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_004b1ec0(void* self, void* _edx, DWORD a);

void __fastcall Sub_004538C0(void* this_ptr, void* _edx) {
    BYTE* esi = *reinterpret_cast<BYTE**>((BYTE*)this_ptr + 0x34);
    Sub_004b1ec0(esi, _edx, 0x3c);
    *reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(esi) + 0x1cc) = 3;
}

// ----------------------------------------------------------------------------
// Address: 0x004539B0 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_004539B0(int a0) {
    return Sub_00486610(*(DWORD*)0x19dff90, (const wchar_t*)0x165b25c);
}

// ----------------------------------------------------------------------------
// Address: 0x00453A30 | Size: 108 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct H004b1ec0 { void __thiscall Fn_004b1ec0(int); };
struct H004b1ee0 { void __thiscall Fn_004b1ee0(int); };
void __fastcall Sub_00453A30(void* this_ptr, void* _edx) {
    char* obj = *reinterpret_cast<char**>(reinterpret_cast<char*>(this_ptr) + 0x34);
    reinterpret_cast<H004b1ec0*>(obj)->Fn_004b1ec0(0x48);
    reinterpret_cast<H004b1ec0*>(obj)->Fn_004b1ec0(0x40);
    reinterpret_cast<H004b1ec0*>(obj)->Fn_004b1ec0(0x44);
    reinterpret_cast<H004b1ec0*>(obj)->Fn_004b1ec0(0x4c);
    reinterpret_cast<H004b1ec0*>(obj)->Fn_004b1ec0(0x68);
    reinterpret_cast<H004b1ec0*>(obj)->Fn_004b1ec0(0x6c);
    reinterpret_cast<H004b1ec0*>(obj)->Fn_004b1ec0(0x70);
    reinterpret_cast<H004b1ec0*>(obj)->Fn_004b1ec0(0x74);
    reinterpret_cast<H004b1ec0*>(obj)->Fn_004b1ec0(0x78);
    reinterpret_cast<H004b1ec0*>(obj)->Fn_004b1ec0(0x7c);
    reinterpret_cast<H004b1ee0*>(obj)->Fn_004b1ee0(0x80);
}

// ----------------------------------------------------------------------------
// Address: 0x00453CB0 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00401410();

struct Arg_00453CB0 { char pad[8]; int m8; };
struct Helper_00453CB0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(void*);
    void __thiscall Sub_00401410(void* p, int n);
};
Helper_00453CB0* __cdecl Sub_00453CB0(Helper_00453CB0* a, Arg_00453CB0* b) {
    a->v8(b);
    a->Sub_00401410(&b->m8, 4);
    return a;
}

// ----------------------------------------------------------------------------
// Address: 0x00453D70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_01a82ba0;
extern unsigned int g_019f2d1c;
extern unsigned int g_019f7eac;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_0043c8e0(...);
extern int __cdecl Sub_0042e040(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00453D70() {
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        Sub_004abaf0();
    }
    unsigned int iVar1 = g_01a82ba0;
    if (g_019f2d1c == 0) {
        g_019f2d1c = Sub_0043c8e0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        Sub_0042e040();
    }
    Sub_00453830(reinterpret_cast<void*>(g_019f2d1c), reinterpret_cast<void*>(g_019f7eac), reinterpret_cast<void*>(iVar1));
}

// ----------------------------------------------------------------------------
// Address: 0x00453E10 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_019f7eb0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00453E10()
{
    if (!g_Dword_01a82ba0)
    {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* a = g_Dword_01a82ba0;
    if (!g_Dword_01a82ba0)
    {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* b = g_Dword_01a82ba0;
    Sub_00453830(b, g_Dword_019f7eb0, a);
}

// ----------------------------------------------------------------------------
// Address: 0x00453E70 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_019f7eb4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void Sub_00453E70() {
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
    Sub_00453830(b, g_Dword_019f7eb4, a);
}

// ----------------------------------------------------------------------------
// Address: 0x00454120 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_019f7ec8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00454120()
{
    if (!g_Dword_01a82ba0)
    {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* a = g_Dword_01a82ba0;
    if (!g_Dword_01a82ba0)
    {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* b = g_Dword_01a82ba0;
    Sub_00453830(b, g_Dword_019f7ec8, a);
}

// ----------------------------------------------------------------------------
// Address: 0x004541E0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_019f7ed0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_004541E0()
{
    if (!g_Dword_01a82ba0)
    {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* a = g_Dword_01a82ba0;
    if (!g_Dword_01a82ba0)
    {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* b = g_Dword_01a82ba0;
    Sub_00453830(b, g_Dword_019f7ed0, a);
}

// ----------------------------------------------------------------------------
// Address: 0x00454380 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_00454380_S {
    char pad[0x18];
    unsigned char* p;
};
extern const char g_165b378[];
void __cdecl fn_4864b0(Sub_00454380_S* a, int line, const char* file, unsigned int val);
void __stdcall Sub_00454380(Sub_00454380_S* a, int b) {
    fn_4864b0(a, 0x2f9, g_165b378, a->p[-1]);
}

// ----------------------------------------------------------------------------
// Address: 0x00454880 | Size: 93 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
void __cdecl fn_4864b0(void*, int, const char*);
struct Obj4548 {
    char pad[0x40];
    int m40;
    int m44;
    unsigned long long m48;
};
struct Ctx4548 {
    char pad[0x18];
    Obj4548** p18;
};
void __stdcall Sub_00454880(Ctx4548* a, void* b) {
    fn_4864b0(a, 0x301, (const char*)0x0165B3A8);
    Obj4548* o = *a->p18;
    a->p18 += 2;
    if (o->m48 & 0x400000ULL) {
        typedef void (__thiscall *Fn1a8)(void*, void*);
        ((Fn1a8)(*(void***)o)[0x1a8 / 4])(o, b);
    }
    memset(b, 0, o->m44 * o->m40);
}

// ----------------------------------------------------------------------------
// Address: 0x00454BE0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Stream18 { unsigned char pad[0x18]; int* p; };
struct Cls454BE0 {
    void* __thiscall fn_4b73a0(int x, int y, int z);
    void __thiscall fn_5926e0(Stream18* s, int a, void* f);
    void __thiscall fn_454be0(Stream18* s, int a);
};
void __thiscall Cls454BE0::fn_454be0(Stream18* s, int a) {
    int* p = s->p;
    int x = p[0];
    int y = p[1];
    s->p = p + 2;
    fn_5926e0(s, a, fn_4b73a0(x, y, 0));
}

// ----------------------------------------------------------------------------
// Address: 0x00454C50 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Stream18 { unsigned char pad[0x18]; int* p; };
struct Cls454C50 {
    void* __thiscall fn_4b73a0(int x, int y, int z);
    void __thiscall fn_5926e0(Stream18* s, int a, void* f);
    void __thiscall fn_454c50(Stream18* s, int a);
};
void __thiscall Cls454C50::fn_454c50(Stream18* s, int a) {
    int* p = s->p;
    int x = p[0];
    int y = p[1];
    s->p = p + 2;
    fn_5926e0(s, a, fn_4b73a0(x, y, 1));
}

// ----------------------------------------------------------------------------
// Address: 0x00454F20 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Stream_454 {
    unsigned char p0[0x18];
    int* ptr;
};
void __stdcall Sub_00454F20(Stream_454* s, int* out) {
    int v = *s->ptr++;
    *out = v;
}

// ----------------------------------------------------------------------------
// Address: 0x00454F40 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int pad[6]; float* m18; }; void __stdcall Sub_00454f40(_S* s, float* out) { float v = *s->m18; s->m18 += 1; *out = v; }

// ----------------------------------------------------------------------------
// Address: 0x00454F60 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S8_454 { int a, b; };
struct Stream_454B {
    unsigned char p0[0x18];
    S8_454* ptr;
};
void __stdcall Sub_00454F60(Stream_454B* s, int* out) {
    int v = s->ptr->a;
    s->ptr++;
    *out = v;
}

// ----------------------------------------------------------------------------
// Address: 0x00454F80 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S_00454F80 { char pad[0x18]; int* m18; };
struct Sub_00454F80 {
    void __thiscall f(S_00454F80* a, int* out);
};
void __thiscall Sub_00454F80::f(S_00454F80* a, int* out) {
    int* p = a->m18;
    int v0 = p[0];
    int v1 = p[1];
    a->m18 = p + 2;
    out[2] = v1;
    out[1] = v0;
    out[0] = (int)this;
}

// ----------------------------------------------------------------------------
// Address: 0x00454FB0 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int pad[6]; int* m18; }; void __stdcall Sub_00454fb0(_S* s, int* out) { int lo = s->m18[0], hi = s->m18[1]; s->m18 += 2; out[1] = hi; out[0] = lo; }

// ----------------------------------------------------------------------------
// Address: 0x00455120 | Size: 109 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00455120 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00455120 {
    void Sub_00455120(FFrame_00455120& Stack, int* Result);
};
void Target_00455120::Sub_00455120(FFrame_00455120& Stack, int* Result) {
    int a = 0;
    Stack.Step(Stack.Object, &a);
    int b = 0;
    Stack.Step(Stack.Object, &b);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    if (a <= b) *Result = a; else *Result = b;
}

// ----------------------------------------------------------------------------
// Address: 0x00455290 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S455290 {
    unsigned char pad[0x14];
    int m14;
    unsigned char* m18;
    void __thiscall fn(int, float*);
};
void __stdcall fn_00455290(S455290* s, float* out) {
    float v = 0.0f;
    s->fn(s->m14, &v);
    s->m18++;
    if (*s->m18 == 'A') {
        s->fn(s->m14, 0);
    }
    *out = v * v;
}

// ----------------------------------------------------------------------------
// Address: 0x004555C0 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Stream_4555 {
    unsigned char p0[0x18];
    int* ptr;
    __forceinline int ReadInt() { int v = *ptr; ptr++; return v; }
};
void __stdcall Sub_004555C0(Stream_4555* s, int* out) {
    out[0] = s->ReadInt();
    out[1] = s->ReadInt();
    out[2] = s->ReadInt();
}

// ----------------------------------------------------------------------------
// Address: 0x004584E0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
void __fastcall Sub_004584E0(void* self, void* _edx, FFrame* Stack, int* Result) {
    short v = 0;
    Stack->Step(Stack->Object, &v);
    Stack->Code++;
    if (*Stack->Code == 0x41) Stack->Step(Stack->Object, 0);
    *Result = v;
}

// ----------------------------------------------------------------------------
// Address: 0x0045A840 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
unsigned char __cdecl Sub_0045A840(int a, int* b) {
    if (!*(int*)0x019F8188) {
        for (int i = 0; i < 0x1000; i++) {
            ((int*)0x019F3E90)[i] = 0x00454380;
        }
        *(int*)0x019F8188 = 1;
    }
    if (a != -1) {
        if (a < 0 || (unsigned int)a > 0x1000 || ((int*)0x019F3E90)[a] != 0x00454380) {
            *(int*)0x019F7ED8 = a;
        }
        ((int*)0x019F3E90)[a] = *b;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0045AAD0 | Size: 96 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Out45A {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void __thiscall v14(int, int);
};
struct Cls45AAD0 {
    int pad0;
    int m4;
    int m8;
    char pad1[0x14];
    int m20;
    int m24;
    void __thiscall Sub_0045AAD0(Out45A* a);
};
void __thiscall Cls45AAD0::Sub_0045AAD0(Out45A* a) {
    a->v14(m4 * 72, m8 * 72);
    a->v14((m20 / 32) * 4, (m24 / 32) * 4);
}

// ----------------------------------------------------------------------------
// Address: 0x0045AB30 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_0045AB30(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1653c90;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0045ABB0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0045ab50(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0045ABB0(void* this_ptr, void* _edx, int a1)
{
    Sub_0045ab50(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x40);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0045ABE0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _FBaseHelper_004ac0c0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_0045ABE0(void* a1) {
    if (a1) {
        reinterpret_cast<_FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x16564d0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0045B1C0 | Size: 104 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _El { int m0, m4, m8; int d[15]; };
struct _Arr {
    _El* Data; int Num; int Max;
    _El& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _H45b1 {
    int pad[15];
    _Arr Arr;
    int __thiscall Sub_0045b1c0(int a);
};
int __thiscall _H45b1::Sub_0045b1c0(int a) {
    for (int i = 0; i < Arr.Num; ++i) {
        if (Arr(i).m8 == a) return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0045E3B0 | Size: 87 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004065c0(...);

struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair { short a; short b; };
struct Res { void Sub_004065c0(Pair* p); };
struct Target_0045E3B0 { void Sub_0045E3B0(FFrame& Stack, Res* Result); };
void Target_0045E3B0::Sub_0045E3B0(FFrame& Stack, Res* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Pair p;
    p.a = (short)v;
    p.b = 0;
    Result->Sub_004065c0(&p);
}

// ----------------------------------------------------------------------------
// Address: 0x0045E6A0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _E20 { DWORD d[5]; };
struct _H0045E6A0 { _E20* __thiscall Sub_0045E6A0(int idx); };
_E20* __thiscall _H0045E6A0::Sub_0045E6A0(int idx) {
    return *reinterpret_cast<_E20**>(this) + idx;
}

// ----------------------------------------------------------------------------
// Address: 0x0045E6C0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0045E6C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x1653f48;
        *(volatile DWORD*)a1 = 0x165b4b8;
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x165b4b4;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004621C0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0040bdc0();

struct _H { int Sub_0040bdc0(int); };
int __fastcall Sub_004621C0(BYTE* self, void* _edx, int a1, int a2) {
    return reinterpret_cast<_H*>(reinterpret_cast<BYTE*>(self) + 0x18)->Sub_0040bdc0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x004621E0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub70 { void __thiscall fn_bd76f0(int diff); };
struct Cls4621E0 {
    unsigned char pad[0x70];
    Sub70 m70;
    int m74;
    unsigned char pad2[8];
    int* m80;
    int m84;
    void __thiscall fn_4621e0(int val);
};
void __thiscall Cls4621E0::fn_4621e0(int val) {
    int diff = val - m74;
    if (diff > 0) {
        m70.fn_bd76f0(diff);
        m80[m84 - 1] += diff;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004633D0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl fn_4867b0(const char*, const char*, int, const char*);
struct Item463 {
    void* __thiscall fn_48a550(void* out);
};
#define GData (*(Item463***)0x01A407F4)
#define GNum (*(int*)0x01A407F8)
struct Cls4633D0 {
    int idx;
    void* __thiscall Sub_004633D0(void* out);
};
void* __thiscall Cls4633D0::Sub_004633D0(void* out) {
    int i = idx;
    volatile int z = 0;
    if (i < 0 || (i >= GNum && (i != 0 || GNum != 0))) {
        fn_4867b0((const char*)0x016540B8, (const char*)0x016540E4, 0x25D, (const char*)0x01653DD8);
    }
    GData[i]->fn_48a550(out);
    return out;
}

// ----------------------------------------------------------------------------
// Address: 0x00463430 | Size: 102 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" int* __cdecl fn_44ff30();
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct Elem463430 { int __thiscall fn_480ad0(int, int); };
int __cdecl fn_00463430(int i) {
    if (*fn_44ff30()) {
        if (i < 0) goto fail;
        {
            int n = *(volatile int*)0x1a407f8;
            if (i >= n && (i != 0 || n != 0)) {
            fail:
                appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
            }
        }
        if (((Elem463430**)*(void**)0x1a407f4)[i]->fn_480ad0(0, 0x1000)) {
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00465620 | Size: 120 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_Dword_19dffd4;
struct FFrame_00465620 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_00465620 { int x; int y; };
struct Target_00465620 {
    unsigned int Sub_00465620(FFrame_00465620& Stack, void* Result);
    unsigned int Sub_4653c0_(int a, int b, int c, int d);
};
unsigned int Target_00465620::Sub_00465620(FFrame_00465620& Stack, void* Result) {
    Pair_00465620 p1 = {0, 0};
    Stack.Step(Stack.Object, &p1);
    g_Dword_19dffd4 &= ~2u;
    Pair_00465620 p2 = {0, 0};
    Stack.Step(Stack.Object, &p2);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    return Sub_4653c0_(p1.x, p1.y, p2.x, p2.y);
}

// ----------------------------------------------------------------------------
// Address: 0x00465900 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045eb40();

int __cdecl Sub_0045eb40(int, int, int); struct _H { int pad[13]; int m34; int __thiscall Sub_00465900(int a, int b); }; int __thiscall _H::Sub_00465900(int a, int b) { return Sub_0045eb40(m34, a, b); }

// ----------------------------------------------------------------------------
// Address: 0x004659F0 | Size: 62 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00462040(...);
extern int __cdecl Sub_004be740(...);
extern int __cdecl Sub_00583770(...);

struct _HS { void Sub_00583770(void* a, int b); };
struct _H2 { void* Sub_00462040(int a); };
struct _H3 { void Sub_004be740(int a, int b, int c); };

struct Target_004659F0 {
    char pad[0x34];
    void* f34;
    void __thiscall Sub_004659F0(void* a1, int a2);
};

void __thiscall Target_004659F0::Sub_004659F0(void* a1, int a2) {
    unsigned char* Stack = reinterpret_cast<unsigned char*>(a1);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    _H3* r = reinterpret_cast<_H3*>(reinterpret_cast<_H2*>(f34)->Sub_00462040(0));
    r->Sub_004be740(0x4000, 0, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x004660D0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _Arr {
    unsigned char* Data; int Num; int Max;
    unsigned char& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _Node { int pad[21]; _Arr Script; };
struct _Stack { int pad[4]; _Node* Node; int pad2; unsigned char* Code; };
struct _H466 {
    void __thiscall Sub_004660d0(_Stack* Stack, int Result);
};
void __thiscall _H466::Sub_004660d0(_Stack* Stack, int Result) {
    unsigned short off = *(unsigned short*)Stack->Code;
    Stack->Code += 2;
    Stack->Code = &Stack->Node->Script(off);
}

// ----------------------------------------------------------------------------
// Address: 0x00467B60 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00467ac0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00467B60(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00467ac0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x60);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004681E0 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct MyFName { int Index, Number; };
struct Cls4681E0 {
    unsigned char pad[0x40];
    MyFName* Data;
    int Num;
    int __thiscall fn_4681e0(MyFName val);
};
int __thiscall Cls4681E0::fn_4681e0(MyFName val) {
    MyFName* end = Data + Num;
    for (MyFName* p = Data; p < end; ++p) {
        if (p->Index == val.Index && p->Number == val.Number) {
            return (int)(p - Data);
        }
    }
    return -1;
}

// ----------------------------------------------------------------------------
// Address: 0x004682F0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00468260(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_004682F0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00468260(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x4C);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004684A0 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl fn_489360(void* out, int a, int b, int c, int d);
void* __cdecl fn_4684a0(void* out, int a, unsigned char b, unsigned char c, unsigned char d) {
    volatile int z = 0;
    fn_489360(out, a, (int)b, (int)c, (int)d);
    return out;
}

// ----------------------------------------------------------------------------
// Address: 0x00468570 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00468570() { return 23445096; }

// ----------------------------------------------------------------------------
// Address: 0x00468C90 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011f63b0();

struct _HA00468C90 { void Sub_011f63b0(void**); };
void __fastcall Sub_00468C90(void* self) {
    *reinterpret_cast<DWORD*>(self) = 0x165bf00;
    void* p = self;
    reinterpret_cast<_HA00468C90*>(0x19f7f78)->Sub_011f63b0(&p);
}

// ----------------------------------------------------------------------------
// Address: 0x00468CB0 | Size: 74 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl GCreateMalloc();
struct FMalloc {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void __thiscall Free(void* p);
};
struct GlobalF { void __thiscall fn_11f63b0(void** p); };
struct Cls468CB0 {
    void* m0;
    Cls468CB0* __thiscall fn_468cb0(unsigned char flags);
};
Cls468CB0* __thiscall Cls468CB0::fn_468cb0(unsigned char flags) {
    m0 = (void*)0x165bf00;
    void* tmp = this;
    ((GlobalF*)0x19f7f78)->fn_11f63b0(&tmp);
    if (flags & 1) {
        FMalloc* m = *(FMalloc**)0x19f29a4;
        if (!m) {
            GCreateMalloc();
            m = *(FMalloc**)0x19f29a4;
        }
        m->Free(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x0046B780 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00D126E0();

struct FString { int a, b, c; ~FString(); };
FString __cdecl Sub_00D126E0(int fmt, int a, int b, int c, int d);
struct S {
    int f0, f4, f8, fc;
    FString __thiscall Target();
};
FString __thiscall S::Target() {
    return Sub_00D126E0(0x165c738, f0, f4, f8, fc);
}

// ----------------------------------------------------------------------------
// Address: 0x0046CB40 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl fn_45eb40(void* m34, int a, int b);
struct Cls46CB40 {
    unsigned char pad[0x34];
    void* m34;
    void __thiscall fn_465920(void* out, void* r);
    void* __thiscall fn_46cb40(void* out, int a, int b);
};
void* __thiscall Cls46CB40::fn_46cb40(void* out, int a, int b) {
    volatile int z = 0;
    fn_465920(out, fn_45eb40(m34, a, b));
    return out;
}

// ----------------------------------------------------------------------------
// Address: 0x0046D0B0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004684A0();

struct FString { int a, b, c; ~FString(); };
FString __cdecl Sub_004684A0(int fmt, int c, int b, int a);
struct S {
    unsigned char b0, b1, b2;
    FString __thiscall Target();
};
FString __thiscall S::Target() {
    return Sub_004684A0(0x165c838, b2, b1, b0);
}

// ----------------------------------------------------------------------------
// Address: 0x0046D380 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_0046d2b0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

struct Helper
{
    static int __fastcall Implementation(void* this_ptr, void* _edx, BYTE a1)
    {
        void* esi = this_ptr;

        Sub_0046d2b0(esi, _edx);

        if ((a1 & 1) != 0)
        {
            Sub_004ac1d0(esi, 0x8c);
        }

        return reinterpret_cast<int>(esi);
    }
};

int __fastcall Sub_0046D380(void* this_ptr, void* _edx, BYTE a1)
{
    return Helper::Implementation(this_ptr, _edx, a1);
}

// ----------------------------------------------------------------------------
// Address: 0x0046D4E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_0046d410(void* this_ptr);
extern int __cdecl Sub_004ac1d0(...);
int __fastcall Sub_0046D4E0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_0046d410(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xa8);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0046D570 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

extern "C" {
    void __fastcall Sub_0046d510(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, uint32_t size);
}

int __fastcall Sub_0046D570(void* this_ptr, void* _edx, uint8_t a1)
{
    Sub_0046d510(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xb0);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0046D630 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0046d5a0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0046D630(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_0046d5a0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x4c);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0046D920 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H {
    void Sub_004ac0c0();
};

void __cdecl Sub_0046D920(void* a1) {
    if (a1) {
        reinterpret_cast<_H*>(a1)->Sub_004ac0c0();
        *(volatile unsigned int*)a1 = 0x165bb90;
        *(volatile unsigned int*)((BYTE*)a1 + 0x40) = 0;
        *(volatile unsigned int*)((BYTE*)a1 + 0x44) = 0;
        *(volatile unsigned int*)((BYTE*)a1 + 0x48) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0046E7B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0046E5C0(...);

extern unsigned int g_Dword_019dffd4;
struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0046E7B0 {
    void Sub_0046E7B0(FFrame& Stack, void* Result);
    void Sub_0046E5C0(FFrame* Stack, unsigned int v);
};
void Target_0046E7B0::Sub_0046E7B0(FFrame& Stack, void* Result) {
    g_Dword_019dffd4 &= ~2u;
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_0046E5C0(&Stack, v);
}

// ----------------------------------------------------------------------------
// Address: 0x0046E810 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0046c740();

extern DWORD __cdecl Sub_0045eb40(DWORD, DWORD, DWORD);
struct _H0046E810 { DWORD Sub_0046c740(DWORD, DWORD, DWORD); };
DWORD __fastcall Sub_0046E810(BYTE* self, void* _edx, DWORD a, DWORD b, DWORD c, DWORD d) {
    DWORD r = Sub_0045eb40(*reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x34), a, b);
    return reinterpret_cast<_H0046E810*>(self)->Sub_0046c740(r, c, d);
}

// ----------------------------------------------------------------------------
// Address: 0x0046E8F0 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0046C9A0(...);extern int __cdecl Sub_0045EB40(...);
struct _H0046E810 { DWORD Sub_0046C9A0(DWORD, DWORD, DWORD); };
DWORD __fastcall Sub_0046E8F0(BYTE* self, void* _edx, DWORD a, DWORD b, DWORD c, DWORD d) {
    DWORD r = Sub_0045EB40(*reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x34), a, b);
    return reinterpret_cast<_H0046E810*>(self)->Sub_0046C9A0(r, c, d);
}

// ----------------------------------------------------------------------------
// Address: 0x0046EEE0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();

void __cdecl Sub_0046EEE0(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0 / 4] = 0x165bcf8;
        p[84 / 4] = 0;
        p[88 / 4] = 0;
        p[92 / 4] = 0;
        p[128 / 4] = 0;
        p[132 / 4] = 0;
        p[136 / 4] = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0046EF20 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct s_46ef20_1 {
    void Method_0046D3B0();
};

void __cdecl Sub_0046EF20(struct s_46ef20_1* a1) {
    if (a1) {
        a1->Method_0046D3B0();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0046EF40 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0046EF40(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x54 / 4] = 0;
        p[0x58 / 4] = 0;
        p[0x5c / 4] = 0;
        p[0x80 / 4] = 0;
        p[0x84 / 4] = 0;
        p[0x88 / 4] = 0;
        p[0x00 / 4] = 0x165c9c8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0046EF80 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H {
    void Sub_004ac0c0();
};

void __cdecl Sub_0046EF80(void* a1) {
    if (a1) {
        reinterpret_cast<_H*>(a1)->Sub_004ac0c0();
        *(volatile unsigned int*)a1 = 0x165cb38;
        *(volatile unsigned int*)((BYTE*)a1 + 0x40) = 0;
        *(volatile unsigned int*)((BYTE*)a1 + 0x44) = 0;
        *(volatile unsigned int*)((BYTE*)a1 + 0x48) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0046F0F0 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_0046F0F0 { virtual void v0(int); virtual void v1(int); virtual void v2(int); virtual void v3(int); virtual void v4(int); };
struct Inner_0046F0F0 { char pad[0x570]; V_0046F0F0 m570; };
struct Sub_0046F0F0 {
    char pad[0x98];
    Inner_0046F0F0* m98;
    void __thiscall f(int a);
};
void __thiscall Sub_0046F0F0::f(int a) {
    if (m98) m98->m570.v4(a);
}

// ----------------------------------------------------------------------------
// Address: 0x0046F220 | Size: 102 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
extern "C" void __cdecl fn_14b65c0(void*, void*, int);
struct S46F220 {
    unsigned char pad[0x88];
    unsigned char* Data;
    int Num;
    int Max;
    int Pos;
    void __thiscall fn_0046F220(void* dst, int len);
};
void __thiscall S46F220::fn_0046F220(void* dst, int len) {
    int p = Pos;
    if (p < 0) goto fail;
    {
        int n = *(volatile int*)&Num;
        if (p >= n && (p != 0 || n != 0)) {
        fail:
            appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
        }
    }
    fn_14b65c0(dst, Data + p, len);
    Pos += len;
}

// ----------------------------------------------------------------------------
// Address: 0x00470FC0 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00470e50();
extern int __cdecl Sub_00494b90();

struct _FN00470FC0 { DWORD a, b; _FN00470FC0* Sub_00494b90(DWORD, DWORD, DWORD); };
struct _H00470FC0 { DWORD Sub_00470e50(DWORD, _FN00470FC0 ); };
DWORD __fastcall Sub_00470FC0(_H00470FC0* self, void* _edx, DWORD a, DWORD b) {
    _FN00470FC0 tmp;
    _FN00470FC0* q = tmp.Sub_00494b90(b, 0, 1);
    return self->Sub_00470e50(a, *q);
}

// ----------------------------------------------------------------------------
// Address: 0x00471120 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00471000(...);
extern int __cdecl Sub_00494B90(...);
struct _FN00470FC0 { DWORD a, b; _FN00470FC0* Sub_00494B90(DWORD, DWORD, DWORD); };
struct _H00470FC0 { DWORD Sub_00471000(DWORD, _FN00470FC0 ); };
DWORD __fastcall Sub_00471120(_H00470FC0* self, void* _edx, DWORD a, DWORD b) {
    _FN00470FC0 tmp;
    _FN00470FC0* q = tmp.Sub_00494B90(b, 0, 1);
    return self->Sub_00471000(a, *q);
}

// ----------------------------------------------------------------------------
// Address: 0x00471410 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00470940(...);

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
    void Sub_00470940();
    UBOOL Sub_00471410(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_00471410(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_00470940();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x004716E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_004716E0(void* a1) {
    if (a1) {
        reinterpret_cast<_H*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x1658010;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00471DB0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b6bc0();

struct _H471DB0 { void Sub_004b6bc0(void*); };
extern void __cdecl Sub_00471160(void*, void*);
void __fastcall Sub_00471DB0(void* self, void* _edx, void* a1) {
    reinterpret_cast<_H471DB0*>(self)->Sub_004b6bc0(a1);
    Sub_00471160(a1, reinterpret_cast<BYTE*>(self) + 0x3c);
}

// ----------------------------------------------------------------------------
// Address: 0x004722F0 | Size: 107 bytes | Match: 100.0%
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
    void __thiscall fn_5d1150(int a, int b);
};
void __cdecl fn_4714b0(SetObj*, SetObj*);
SetObj* __cdecl Sub_004722F0(SetObj* dst, SetObj* src) {
    fn_4714b0(dst, src);
    if (dst->m14) {
        if (src->Hash.Secondary) {
            src->Hash.Resize(0);
        }
        src->m38 = 0;
        src->fn_5d1150(src->m4 - src->m2c, 0);
    }
    return dst;
}

// ----------------------------------------------------------------------------
// Address: 0x00472360 | Size: 89 bytes | Match: 100.0%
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
    void __thiscall fn_f721c0(int a);
    int __thiscall fn_5d1150(int a, int b);
    void __thiscall Sub_00472360(int a);
};
void __thiscall ClsT::Sub_00472360(int a) {
    fn_f721c0(a);
    if (!fn_5d1150(a, 1)) {
        if (HashSize) {
            for (int i = 0; i < HashSize; i++) {
                Hash.Get()[i & (HashSize - 1)] = -1;
            }
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004746F0 | Size: 90 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FMalloc {
    virtual void* __thiscall dtor(int) = 0;
    virtual void* __thiscall Malloc(unsigned int, unsigned int) = 0;
    virtual void* __thiscall Realloc(void*, unsigned int, unsigned int) = 0;
    virtual void __thiscall Free(void*) = 0;
};
void __cdecl fn_4050f0();
#define GMalloc (*(FMalloc**)0x019F29A4)

struct TArr474 {
    void* Data;
    int Num;
    int Max;
    void __thiscall fn_eb5640(int a);
    inline void Empty() {
        Num = 0;
        if (Max) {
            void* Old = Data;
            Max = 0;
            if (Old) {
                FMalloc* m = GMalloc;
                if (!m) {
                    fn_4050f0();
                    m = GMalloc;
                }
                Data = m->Realloc(Old, 0, 8);
            }
        }
    }
};
struct Cls4746F0 {
    char pad[0x40];
    TArr474 arr;
    void __thiscall fn_472aa0();
    void __thiscall Sub_004746F0(int a);
};
void __thiscall Cls4746F0::Sub_004746F0(int a) {
    arr.Empty();
    arr.fn_eb5640(a);
    fn_472aa0();
}

// ----------------------------------------------------------------------------
// Address: 0x004753F0 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00470C50();
extern int __cdecl Sub_004723C0();

struct H_00470C50 { int a, b, c; void __thiscall Sub_00470C50(void* p); };
struct H_004723C0 { int a; void __thiscall Sub_004723C0(void* p); };
struct Sub_004753F0 {
    char pad[0x3c];
    H_00470C50 m3c;
    H_004723C0 m48;
    void __thiscall f(Sub_004753F0* a);
};
void __thiscall Sub_004753F0::f(Sub_004753F0* a) {
    m3c.Sub_00470C50(&a->m3c);
    m48.Sub_004723C0(&a->m48);
}

// ----------------------------------------------------------------------------
// Address: 0x00475690 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct s_475690_1 {
    void Method_00475100();
};

void __cdecl Sub_00475690(struct s_475690_1* a1) {
    if (a1) {
        a1->Method_00475100();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004756B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned char uint8_t;
extern void __fastcall Sub_00475590(void* this_ptr, void* _edx);
extern int __cdecl Sub_004ac1d0(...);
int __fastcall Sub_004756B0(void* this_ptr, void* _edx, uint8_t a1)
{
    Sub_00475590(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xc0);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00475800 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct s_475800 {
    void Method_00475260();
};

void __cdecl Sub_00475800(s_475800* a1) {
    if (a1) {
        a1->Method_00475260();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00475820 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_004756e0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, unsigned int size);
}

int __fastcall Sub_00475820(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_004756e0(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xe4);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004759A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00475850(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, unsigned int size);
}

int __fastcall Sub_004759A0(void* this_ptr, void* _edx, uint8_t a1)
{
    Sub_00475850(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xd0);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00475F20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

extern "C" {
    void __fastcall Sub_00475c20(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, uint32_t size);
}

int __fastcall Sub_00475F20(void* this_ptr, void* _edx, uint8_t a1)
{
    Sub_00475c20(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x1D0);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00476A60 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct s_476a60_1 {
    void Method_00475900();
};

void __cdecl Sub_00476A60(struct s_476a60_1* a1) {
    if (a1) {
        a1->Method_00475900();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00476F70 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00476F10(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00476F70(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00476F10(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x70);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004772A0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_012C24D0 {
    void Method_012C24D0();
};
void __cdecl Sub_00476E60(Target_012C24D0* p) {
    if (p) p->Method_012C24D0();
}

// ----------------------------------------------------------------------------
// Address: 0x004772C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_01a82ba0;
extern unsigned int g_019f7e90;
extern unsigned int g_019f2d20;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00476aa0(...);
extern int __cdecl Sub_004539d0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_004772C0()
{
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
    }
    unsigned int iVar1 = g_01a82ba0;
    if (g_019f7e90 == 0) {
        g_019f7e90 = Sub_00476aa0(L"Core");
        Sub_004539d0();
    }
    Sub_00453830(reinterpret_cast<void*>(g_019f7e90), reinterpret_cast<void*>(g_019f2d20), reinterpret_cast<void*>(iVar1));
}

// ----------------------------------------------------------------------------
// Address: 0x00477320 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00476aa0(...);
extern int __cdecl Sub_004539d0(...);
int __fastcall Sub_00477320(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);
    
    if (*reinterpret_cast<DWORD*>(0x19f7e90) == 0) {
        int res = Sub_00476aa0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<DWORD*>(0x19f7e90) = res;
        Sub_004539d0();
    }
    
    return esi != *reinterpret_cast<DWORD*>(0x19f7e90);
}

// ----------------------------------------------------------------------------
// Address: 0x00477800 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_01a82ba0;
extern unsigned int g_019f7e94;
extern unsigned int g_019f7e98;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00476b60(...);
extern int __cdecl Sub_004772c0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00477800() {
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        Sub_004abaf0();
    }
    unsigned int core = g_01a82ba0;
    if (g_019f7e94 == 0) {
        g_019f7e94 = Sub_00476b60(reinterpret_cast<const wchar_t*>(0x1653c4c));
        Sub_004772c0();
    }
    Sub_00453830(reinterpret_cast<void*>(g_019f7e94), reinterpret_cast<void*>(g_019f7e98), reinterpret_cast<void*>(core));
}

// ----------------------------------------------------------------------------
// Address: 0x00477860 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00476b60(...);
extern int __cdecl Sub_004772c0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00477860() {
    if (*reinterpret_cast<int*>(0x1a82ba0) == 0) {
        *reinterpret_cast<int*>(0x1a82ba0) = Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        Sub_004abaf0();
    }
    int esi = *reinterpret_cast<int*>(0x1a82ba0);
    if (*reinterpret_cast<int*>(0x19f7e94) == 0) {
        *reinterpret_cast<int*>(0x19f7e94) = Sub_00476b60(reinterpret_cast<const wchar_t*>(0x1653c4c));
        Sub_004772c0();
    }
    Sub_00453830(*reinterpret_cast<int*>(0x19f7e94), *reinterpret_cast<int*>(0x19f7e9c), esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004778C0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00476b60(...);
extern int __cdecl Sub_004772c0(...);
int __fastcall Sub_004778C0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x19f7e94) == 0) {
        int res = Sub_00476b60(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<DWORD*>(0x19f7e94) = res;
        Sub_004772c0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x19f7e94);
}

// ----------------------------------------------------------------------------
// Address: 0x00477900 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00476b60(...);
extern int __cdecl Sub_004772c0(...);
extern int __cdecl Sub_00476aa0(...);
extern int __cdecl Sub_004539d0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00477900() {
    if (*reinterpret_cast<int*>(0x19f7e94) == 0) {
        int eax = Sub_00476b60(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<int*>(0x19f7e94) = eax;
        Sub_004772c0();
    }

    int esi = *reinterpret_cast<int*>(0x19f7e94);

    if (*reinterpret_cast<int*>(0x19f7e90) == 0) {
        int eax = Sub_00476aa0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<int*>(0x19f7e90) = eax;
        Sub_004539d0();
    }

    int eax = *reinterpret_cast<int*>(0x19f7ea8);
    int ecx = *reinterpret_cast<int*>(0x19f7e90);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00477960 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_019f7e94;
extern unsigned int g_019f7e90;
extern unsigned int g_019f7eb8;
extern int __cdecl Sub_00476b60(...);
extern int __cdecl Sub_004772c0(...);
extern int __cdecl Sub_00476aa0(...);
extern int __cdecl Sub_004539d0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00477960() {
    if (g_019f7e94 == 0) {
        g_019f7e94 = Sub_00476b60(reinterpret_cast<const wchar_t*>(0x1653c4c));
        Sub_004772c0();
    }
    unsigned int iVar1 = g_019f7e94;
    if (g_019f7e90 == 0) {
        g_019f7e90 = Sub_00476aa0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        Sub_004539d0();
    }
    Sub_00453830(reinterpret_cast<void*>(g_019f7e90), reinterpret_cast<void*>(g_019f7eb8), reinterpret_cast<void*>(iVar1));
}

// ----------------------------------------------------------------------------
// Address: 0x00477FA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004764f0(...);
extern int __cdecl Sub_00453ff0(...);
extern int __cdecl Sub_00476ce0(...);
extern int __cdecl Sub_00477860(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00477FA0() {
    if (*reinterpret_cast<int*>(0x19f7ec0) == 0) {
        int eax = Sub_004764f0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<int*>(0x19f7ec0) = eax;
        Sub_00453ff0();
    }

    int esi = *reinterpret_cast<int*>(0x19f7ec0);

    if (*reinterpret_cast<int*>(0x19f7e9c) == 0) {
        int eax = Sub_00476ce0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<int*>(0x19f7e9c) = eax;
        Sub_00477860();
    }

    int eax = *reinterpret_cast<int*>(0x19f7ea0);
    int ecx = *reinterpret_cast<int*>(0x19f7e9c);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00478000 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00476ce0(...);
extern int __cdecl Sub_00477860(...);
int __fastcall Sub_00478000(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x19f7e9c) == 0) {
        int res = Sub_00476ce0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<DWORD*>(0x19f7e9c) = res;
        Sub_00477860();
    }

    return esi != *reinterpret_cast<DWORD*>(0x19f7e9c);
}

// ----------------------------------------------------------------------------
// Address: 0x00478040 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00476ce0(...);
extern int __cdecl Sub_00477860(...);
extern int __cdecl Sub_00476b60(...);
extern int __cdecl Sub_004772c0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00478040() {
    if (*reinterpret_cast<int*>(0x19f7e9c) == 0) {
        int eax = Sub_00476ce0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<int*>(0x19f7e9c) = eax;
        Sub_00477860();
    }

    int esi = *reinterpret_cast<int*>(0x19f7e9c);

    if (*reinterpret_cast<int*>(0x19f7e94) == 0) {
        int eax = Sub_00476b60(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<int*>(0x19f7e94) = eax;
        Sub_004772c0();
    }

    int eax = *reinterpret_cast<int*>(0x19f7ea4);
    int ecx = *reinterpret_cast<int*>(0x19f7e94);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004780A0 | Size: 107 bytes | Match: 100.0%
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
    void __thiscall fn_471410(int a, int b);
};
void __cdecl fn_477b40(SetObj*, SetObj*);
SetObj* __cdecl Sub_004780A0(SetObj* dst, SetObj* src) {
    fn_477b40(dst, src);
    if (dst->m14) {
        if (src->Hash.Secondary) {
            src->Hash.Resize(0);
        }
        src->m38 = 0;
        src->fn_471410(src->m4 - src->m2c, 0);
    }
    return dst;
}

// ----------------------------------------------------------------------------
// Address: 0x00478110 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00476370(...);
extern int __cdecl Sub_00477960(...);
extern int __cdecl Sub_004b7500(...);
int __cdecl Sub_00478110(int a1, int a2, int a3) {
    if (!*reinterpret_cast<int*>(0x19f7eb8)) {
        *reinterpret_cast<int*>(0x19f7eb8) = Sub_00476370(0x1653c4c);
        Sub_00477960();
    }
    return Sub_004b7500(*reinterpret_cast<int*>(0x19f7eb8), a1, a2, a3);
}

// ----------------------------------------------------------------------------
// Address: 0x0047A560 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00479d80();
extern int __cdecl Sub_00583770();

struct _Stk { void __thiscall Sub_00583770(DWORD, DWORD); };
struct _H0047A560 {
    void __thiscall Sub_00479d80(BYTE*);
    void __thiscall Sub_0047A560(BYTE* Stack, void* Result);
};
void __thiscall _H0047A560::Sub_0047A560(BYTE* Stack, void* Result) {
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_Stk*>(Stack)->Sub_00583770(*reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    Sub_00479d80(Stack);
}

// ----------------------------------------------------------------------------
// Address: 0x0047BCA0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004B6BC0(...);
struct _H471DB0 { void Sub_004B6BC0(void*); };
extern int __cdecl Sub_004780A0(...);
void __fastcall Sub_0047BCA0(void* self, void* _edx, void* a1) {
    reinterpret_cast<_H471DB0*>(self)->Sub_004B6BC0(a1);
    Sub_004780A0(a1, reinterpret_cast<BYTE*>(self) + 0x3c);
}

// ----------------------------------------------------------------------------
// Address: 0x0047CB90 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0047ca70(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0047CB90(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_0047ca70(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x78);
    }
    return reinterpret_cast<int>(esi);
}

