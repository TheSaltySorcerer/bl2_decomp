// Auto-exported verified 100% MSVC 2010 matches for Slice_4 (96 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x0047DC70 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int (__fastcall* g_FuncPtr_1617488)(void*, void*);

int __fastcall Sub_0047DC70(void* this_ptr, void* _edx) {
    *reinterpret_cast<DWORD*>(this_ptr) = 0x18ebeac;
    return g_FuncPtr_1617488(this_ptr, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x0047DCE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_0047dc80(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, unsigned int size);
}

int __fastcall Sub_0047DCE0(void* this_ptr, void* _edx, uint8_t a1)
{
    Sub_0047dc80(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x80);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0047DE00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0047dda0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0047DE00(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_0047dda0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 128);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0047DED0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0047DED0() {
    *reinterpret_cast<DWORD*>(0x19dffc8) = 0;
    *reinterpret_cast<DWORD*>(0x19b8018) = 0xFFFFFFFF;
}

// ----------------------------------------------------------------------------
// Address: 0x0047E170 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_0047E170(void* this_ptr, void* _edx) {
    void** inner = *reinterpret_cast<void***>((BYTE*)this_ptr + 0x5F8);
    if (inner) {
        void** vtbl = *reinterpret_cast<void***>(inner);
        reinterpret_cast<void(__thiscall*)(void*, int)>(vtbl[0])(inner, 1);
    }
    *reinterpret_cast<void**>((BYTE*)this_ptr + 0x5F8) = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0047E1A0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01a38668;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0047E1A0()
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
    Sub_00453830(b, g_Dword_01a38668, a);
}

// ----------------------------------------------------------------------------
// Address: 0x0047E3B0 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0047E3B0(void* this_ptr, void* _edx)
{
    unsigned char* current = *reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x14);
    int result = 0;

    if (current != 0)
    {
        do
        {
            result += *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(current) + 4);
            current = *reinterpret_cast<unsigned char**>(current);
        } while (current != 0);
    }

    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x0047E3D0 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Node {
    Node* next;
    int size;
};
struct Cls47E3D0 {
    char* m0;
    char* m4;
    int m8;
    Node* mc;
    int m10;
    Node* m14;
    void __thiscall fn_47e3d0(Node* target);
};
void __thiscall Cls47E3D0::fn_47e3d0(Node* target) {
    while (mc != target) {
        Node* n = mc;
        mc = n->next;
        n->next = m14;
        m14 = n;
    }
    Node* cur = mc;
    m0 = 0;
    m4 = 0;
    if (cur) {
        m0 = (char*)cur + 8;
        m4 = m0 + cur->size;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0047E420 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Tgt_014F64E0(int a1);
int __cdecl Sub_0047E420(int a1) {
    return Tgt_014F64E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x0047E450 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_01a38678;

extern void* g_Dword_01a82ba0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0047E450()
{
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
    Sub_00453830(b, g_Dword_01a38678, a);
}

// ----------------------------------------------------------------------------
// Address: 0x0047E4B0 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_0047E4B0(const unsigned short* s) {
    for (; *s; s++) {
        if (*s > 0xff) return 0;
    }
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x0047E860 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { virtual void v0(); virtual void v1(int, int); }; _S* __cdecl Sub_0047e860(_S* s, int a) { s->v1(a, 0x14); return s; }

// ----------------------------------------------------------------------------
// Address: 0x0047FF90 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void (__stdcall *g_fn_f90)(int, int, int, int) = 0;
void __cdecl Sub_0047FF90(int a) {
    g_fn_f90(a, 0, 0, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x00480550 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl fn_00480550(const wchar_t** p) {
    for (;;) {
        while (**p == L' ' || **p == L'\t' || **p == L'\r' || **p == L'\n') {
            (*p)++;
        }
        if (**p != L';') break;
        do {
            wchar_t c = **p;
            if (c == L'\n' || c == L'\r') break;
            (*p)++;
        } while (**p);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00480840 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00480840() { return 27494024; }

// ----------------------------------------------------------------------------
// Address: 0x00480880 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00476670(...);
extern int __cdecl Sub_00454120(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00480880()
{
    if (*reinterpret_cast<int*>(0x01a82ba0) == 0)
    {
        int eax = Sub_004ad730(L"Core");
        *reinterpret_cast<int*>(0x01a82ba0) = eax;
        Sub_004abaf0();
    }

    int esi = *reinterpret_cast<int*>(0x01a82ba0);

    if (*reinterpret_cast<int*>(0x019f7ec8) == 0)
    {
        int eax = Sub_00476670(L"Core");
        *reinterpret_cast<int*>(0x019f7ec8) = eax;
        Sub_00454120();
    }

    int eax = *reinterpret_cast<int*>(0x01a38684);
    int ecx = *reinterpret_cast<int*>(0x019f7ec8);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004808E0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_004808E0() { return 26968800; }

// ----------------------------------------------------------------------------
// Address: 0x004808F0 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl Sub_004808F0(void* unused, DWORD b, DWORD c) {
    if (!g_GlobalObj_19f29a4) Init_004050f0();
    return (*reinterpret_cast<void*(__thiscall***)(void*, DWORD, DWORD)>(g_GlobalObj_19f29a4))[1](g_GlobalObj_19f29a4, b * c, 8);
}

// ----------------------------------------------------------------------------
// Address: 0x00480920 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl fn_13786c0(int, int, int, int, int, int, int, int, int, int);
int __cdecl fn_13786d0(int, int, int, int*, int);
int __cdecl fn_480920(int a, int b, int c, int d) {
    if (*(int*)0x01A42A18 == 0) {
        fn_13786c0(0x2020, 2, 4, 4, 4, 4, 4, 4, 4, 0x18);
    }
    int tmp = b;
    return fn_13786d0(c, d, a, &tmp, 0) == 0;
}

// ----------------------------------------------------------------------------
// Address: 0x004809E0 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_004809E0() {
    int x = *(int*)0x19f28c8 ? 0x40 : ((*(int*)0x19f28cc != 0) + 1);
    return x;
}

// ----------------------------------------------------------------------------
// Address: 0x00480AD0 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00480AD0(const unsigned __int64* self, void* _edx, unsigned __int64 mask) { return (*self & mask) ? 1 : 0; }

// ----------------------------------------------------------------------------
// Address: 0x00480B00 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int m0, m4; void __thiscall Sub_00480b00(int a, int b); }; void __thiscall _H::Sub_00480b00(int a, int b) { m0 |= a; m4 |= b; }

// ----------------------------------------------------------------------------
// Address: 0x004810E0 | Size: 74 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00476da0(...);
extern int __cdecl Sub_00477fa0(...);
extern int __cdecl Sub_004cc8b0(...);
void __cdecl Sub_004810E0(void* a1, void* a2, void* a3, void* a4, void* a5) {
    if (*(unsigned int*)0x19f7ea0 == 0) {
        *(unsigned int*)0x19f7ea0 = Sub_00476da0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        Sub_00477fa0();
    }
    Sub_004cc8b0(*(void**)0x19f7ea0, a1, a2, a3, a4, a5, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00481130 | Size: 74 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004abaf0();
extern int __cdecl Sub_004ad730();
extern int __cdecl Sub_004cc8b0();

int __cdecl Sub_004ad730(int);
int __cdecl Sub_004abaf0();
int __cdecl Sub_004cc8b0(int, int, int, int, int, int, int);
int __cdecl Sub_00481130(int a0, int a1, int a2, int a3, int a4) {
    if (!*reinterpret_cast<int*>(0x1a82ba0)) {
        *reinterpret_cast<int*>(0x1a82ba0) = Sub_004ad730(0x1653c4c);
        Sub_004abaf0();
    }
    return Sub_004cc8b0(*reinterpret_cast<int*>(0x1a82ba0), a0, a1, a2, a3, a4, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x004813D0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_004813D0_P { int x; int y; };
struct Sub_004813D0_I {
    void __thiscall call2(int x, int y);
};
struct Sub_004813D0_T {
    char pad[0x56c];
    Sub_004813D0_I* inner;
    void __thiscall Sub_004813D0(Sub_004813D0_P* p);
};
void __thiscall Sub_004813D0_T::Sub_004813D0(Sub_004813D0_P* p) {
    if (inner && p->y) {
        inner->call2(p->x, p->y);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00481820 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00481790();

int __cdecl Sub_00481790(int, int, int, int, int); int __cdecl Sub_00481820(int a, int b, int c) { return Sub_00481790(a, 0x1653dd8, 0x165e79c, b, c); }

// ----------------------------------------------------------------------------
// Address: 0x00481C20 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int m0, m4; int __thiscall Sub_00481c20(_H* p); }; int __thiscall _H::Sub_00481c20(_H* p) { int d = m0 - p->m0; if (d == 0) d = m4 - p->m4; return d; }

// ----------------------------------------------------------------------------
// Address: 0x00486390 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b8bd0(...);

struct _H004B8BD0 {
    void __thiscall Sub_004b8bd0();
};
typedef void (__thiscall *Fn_00486390)(void*, void*);
void __fastcall Sub_00486390(void* this_ptr, void* _edx) {
    reinterpret_cast<_H004B8BD0*>(this_ptr)->Sub_004b8bd0();
    int* p = *reinterpret_cast<int**>(reinterpret_cast<char*>(this_ptr) + 0x56c);
    if (p != 0) {
        p[0] = 0x67452301;
        p[1] = 0xefcdab89;
        p[2] = 0x98badcfe;
        p[3] = 0x10325476;
        p[4] = 0xc3d2e1f0;
        p[5] = 0;
        p[6] = 0;
        void* gm = *reinterpret_cast<void**>(0x19f29a4);
        if (gm == 0) {
            Init_004050f0();
            gm = *reinterpret_cast<void**>(0x19f29a4);
        }
        void** vtbl = *reinterpret_cast<void***>(gm);
        Fn_00486390 fn = reinterpret_cast<Fn_00486390>(vtbl[0xc / 4]);
        fn(gm, p);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00486410 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486390(...);

struct Sub_00486410_Helper {
    void Sub_00486390();
};

void __fastcall Sub_00486410(void* this_ptr, void* _edx) {
    void* inner = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x5F8);
    if (inner) {
        void** vtbl = *reinterpret_cast<void***>(inner);
        typedef void(__thiscall* DestructorFunc)(void*, int);
        DestructorFunc dtor = reinterpret_cast<DestructorFunc>(vtbl[0]);
        dtor(inner, 1);
    }
    *reinterpret_cast<void**>((BYTE*)this_ptr + 0x5F8) = 0;
    reinterpret_cast<Sub_00486410_Helper*>(this_ptr)->Sub_00486390();
}

// ----------------------------------------------------------------------------
// Address: 0x00486440 | Size: 111 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" int* __cdecl fn_44ff30();
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct Elem486440 { unsigned long long flags; };
struct S486440 {
    virtual void v0();
    virtual void v4(int, int);
    int m04;
    void __thiscall fn_00486440(int a);
};
void __thiscall S486440::fn_00486440(int a) {
    if (m04 && *fn_44ff30()) {
        if (*(int*)0x1a407f8 <= 0x2f8) {
            appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
        }
        if (((Elem486440**)*(void**)0x1a407f4)[0x2f8]->flags & 0x100000000000ULL) {
            return;
        }
    }
    v4(a, 0x2f8);
}

// ----------------------------------------------------------------------------
// Address: 0x00487700 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _Item { virtual void v0(); virtual int v1(); };
struct _Arr {
    _Item** Data; int Num; int Max;
    _Item*& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _H487 {
    int m0;
    _Arr Arr;
    _Item* __thiscall Sub_00487700(int a);
};
_Item* __thiscall _H487::Sub_00487700(int a) {
    for (int i = 0; i < Arr.Num; ++i) {
        _Item* it = Arr(i);
        if (a == it->v1()) return it;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00487950 | Size: 126 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Elem_00487950 { int offset; int pad; };
struct S_00487950 {
    Elem_00487950 inlineData[128];
    Elem_00487950* Data;
    int Num;
    void* fn_00487950(int x);
};
void* S_00487950::fn_00487950(int x) {
    int q = x / 712;
    int r = x % 712;
    if (q < 0 || (q >= Num && (q != 0 || Num != 0))) {
        appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8);
    }
    int mask = -(Data == 0);
    Elem_00487950* base = (Elem_00487950*)(((int)this & mask) | (int)Data);
    return (void*)(base[q].offset + r * 0x5c);
}

// ----------------------------------------------------------------------------
// Address: 0x00487F90 | Size: 69 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004356a0();

struct _A48 { int __thiscall Sub_004356a0(int); };
struct _H00487F90 {
    void __thiscall Sub_00487f90(BYTE* a);
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual int v11();
};
void __thiscall _H00487F90::Sub_00487f90(BYTE* a) {
    BYTE* self = reinterpret_cast<BYTE*>(this);
    if (a && *reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(a) + 0x18) == self - 0x570) {
        int idx = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(a) + 0x1c);
        if (idx >= 0 && idx < *reinterpret_cast<int*>(self - 0x68)) {
            int p = reinterpret_cast<_A48*>(self - 0x474)->Sub_004356a0(idx);
            *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(p) + 0x28) = v11();
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00488030 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00db8ea0();

struct _H488030 { int Sub_00db8ea0(int*); };
int __fastcall Sub_00488030(void* self, void* _edx, int a1) {
    return reinterpret_cast<_H488030*>(reinterpret_cast<BYTE*>(self) + 0x3c)->Sub_00db8ea0(&a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00489970 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10();

struct _H489970 { void Sub_00407f10(DWORD); };
void* __cdecl Sub_00489970(void* a1) {
    volatile int f = 0;
    reinterpret_cast<_H489970*>(a1)->Sub_00407f10(0x165eb3c);
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x004899A0 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10();

struct _H4899A0 { void Sub_00407f10(DWORD); };
void* __cdecl Sub_004899A0(void* a1) {
    volatile int f = 0;
    reinterpret_cast<_H4899A0*>(a1)->Sub_00407f10(0x165eb58);
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x004899D0 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10(...);
struct _H4899A0 { void Sub_00407f10(DWORD); };
void* __cdecl Sub_004899A0(void* a1) {
    volatile int f = 0;
    reinterpret_cast<_H4899A0*>(a1)->Sub_00407f10(0x165eb70);
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00489A00 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10();

struct _H489A00 { void Sub_00407f10(DWORD); };
void* __cdecl Sub_00489A00(void* a1) {
    volatile int f = 0;
    reinterpret_cast<_H489A00*>(a1)->Sub_00407f10(0x165eb90);
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00489A30 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10();

struct _H489A30 { void Sub_00407f10(DWORD); };
void* __cdecl Sub_00489A30(void* a1) {
    volatile int f = 0;
    reinterpret_cast<_H489A30*>(a1)->Sub_00407f10(0x165ebb4);
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00489A60 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10(...);
struct _H489A60 { void Sub_00407f10(DWORD); };
int __cdecl Sub_00489A60(void* a1) {
    volatile int f = 0;
    reinterpret_cast<_H489A60*>(a1)->Sub_00407f10(0x165ebc4);
    return (int)a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00489F90 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00489E20();

struct FString { int a, b, c; ~FString(); };
FString __cdecl Sub_00489E20(int x);
FString __cdecl Target() {
    int x = *(int*)0x19f28c8 ? 0x40 : ((*(int*)0x19f28cc != 0) + 1);
    return Sub_00489E20(x);
}

// ----------------------------------------------------------------------------
// Address: 0x0048A550 | Size: 61 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct MyStr {
    void __thiscall fn_407f10(const wchar_t* s);
    void __thiscall fn_4080a0(const char* s);
};
struct Cls48A550 {
    int m0, m4;
    unsigned char m8;
    unsigned char pad[7];
    char m10[1];
    MyStr* __thiscall fn_48a550(MyStr* out);
};
MyStr* __thiscall Cls48A550::fn_48a550(MyStr* out) {
    volatile int z = 0;
    if (m8 & 1) {
        out->fn_407f10((const wchar_t*)m10);
    } else {
        out->fn_4080a0(m10);
    }
    return out;
}

// ----------------------------------------------------------------------------
// Address: 0x0048FF80 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004085d0(...);
int __thiscall Sub_0048FF80(void* self) {
    volatile int f = 0;
    void* a1 = self;
    Sub_004085d0(a1, (void*)0x1660cac, (void*)0x19b82e0);
    return (int)a1;
}

// ----------------------------------------------------------------------------
// Address: 0x004931A0 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_00492c50(void*, DWORD, int, int, int, int);
void* __cdecl Sub_004931A0(void* a1, int a2, int a3, int a4) {
    volatile int f = 0;
    Sub_00492c50(a1, 0x1660e04, a2, a3, a4, 0);
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x004931E0 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00492c50(...);
void* __cdecl Sub_004931E0(void* a1, int a2, int a3, int a4) {
    volatile int f = 0;
    Sub_00492c50(a1, 0x1660e14, a2, a3, a4, 0);
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00494B90 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00490b70();

struct _H { void __thiscall Sub_00490b70(int, int, int, int); _H* __thiscall Sub_00494b90(int a, int b, int c); }; _H* __thiscall _H::Sub_00494b90(int a, int b, int c) { Sub_00490b70(a, 0, b, 1); return this; }

// ----------------------------------------------------------------------------
// Address: 0x00494BB0 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00490f20();

struct _H { void __thiscall Sub_00490f20(int, int, int); _H* __thiscall Sub_00494bb0(int a, int b); }; _H* __thiscall _H::Sub_00494bb0(int a, int b) { Sub_00490f20(a, 0, b); return this; }

// ----------------------------------------------------------------------------
// Address: 0x00494BD0 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00490b70();

struct _H { void __thiscall Sub_00490b70(int, int, int, int); _H* __thiscall Sub_00494bd0(int a, int b, int c); }; _H* __thiscall _H::Sub_00494bd0(int a, int b, int c) { Sub_00490b70(a, b, c, 1); return this; }

// ----------------------------------------------------------------------------
// Address: 0x00494C60 | Size: 107 bytes | Match: 100.0%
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
void __cdecl fn_4913b0(SetObj*, SetObj*);
SetObj* __cdecl Sub_00494C60(SetObj* dst, SetObj* src) {
    fn_4913b0(dst, src);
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
// Address: 0x00495600 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();

void __cdecl Sub_00495600(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[60 / 4] = 0x1653f48;
        p[0 / 4] = 0x1660f18;
        p[60 / 4] = 0x1660f14;
        p[168 / 4] = 0;
        p[172 / 4] = 0;
        p[176 / 4] = 0;
        p[252 / 4] = 0;
        p[256 / 4] = 0;
        p[260 / 4] = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00495660 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00495330(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00495660(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00495330(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 348);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004A18A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_004a1630(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, unsigned int size);
}

int __fastcall Sub_004A18A0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_004a1630(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x570);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x004A1A00 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H004A1A00 {
    int __thiscall Sub_004A1A00(void* a1, void* a2);
};

int __thiscall _H004A1A00::Sub_004A1A00(void* a1, void* a2) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x5bc) = (DWORD)a1;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x5c0) = (DWORD)a2;
    return (int)a1;
}

// ----------------------------------------------------------------------------
// Address: 0x004A1BB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_004a1a30(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_004A1BB0(void* this_ptr, void* _edx, BYTE a1)
{
    void* esi = this_ptr;

    Sub_004a1a30(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 2868);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004A1E30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

extern "C" {
    void __fastcall Sub_004a1d50(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, uint32_t size);
}

int __fastcall Sub_004A1E30(void* this_ptr, void* _edx, uint8_t a1)
{
    Sub_004a1d50(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x618);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x004A2850 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct s_4a2850_1 {
    void Method_004A17A0();
};

void __cdecl Sub_004A2850(struct s_4a2850_1* a1) {
    if (a1) {
        a1->Method_004A17A0();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004A2870 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct s_4a2870_1 {
    void Method_004A17A0();
};

void __cdecl Sub_004A2870(struct s_4a2870_1* a1) {
    if (a1) {
        a1->Method_004A17A0();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004A2890 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct s_4a1be0_1 {
    void Method_004A17A0();
};

void __cdecl Sub_004A2890(struct s_4a1be0_1* a1) {
    if (a1) {
        a1->Method_004A17A0();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004A2AF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_004a28b0(...);
extern int __cdecl Sub_0047e1a0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_004A2AF0()
{
    if (*reinterpret_cast<int*>(0x1a82ba0) == 0)
    {
        int eax = Sub_004ad730(L"Core");
        *reinterpret_cast<int*>(0x1a82ba0) = eax;
        Sub_004abaf0();
    }

    int esi = *reinterpret_cast<int*>(0x1a82ba0);

    if (*reinterpret_cast<int*>(0x1a38668) == 0)
    {
        int eax = Sub_004a28b0(L"Core");
        *reinterpret_cast<int*>(0x1a38668) = eax;
        Sub_0047e1a0();
    }

    int eax = *reinterpret_cast<int*>(0x1a3866c);
    int ecx = *reinterpret_cast<int*>(0x1a38668);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004A2B50 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_004a28b0(...);
extern int __cdecl Sub_0047e1a0(...);
int __fastcall Sub_004A2B50(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1a38668) == 0) {
        int res = Sub_004a28b0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<DWORD*>(0x1a38668) = res;
        Sub_0047e1a0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1a38668);
}

// ----------------------------------------------------------------------------
// Address: 0x004A2B90 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_01a82ba0;
extern unsigned int g_01a38668;
extern unsigned int g_01a38670;
extern unsigned int __cdecl Fn_004ad730(const wchar_t*);
extern void __cdecl Fn_004abaf0();
extern unsigned int __cdecl Fn_004a28b0(const wchar_t*);
extern void __cdecl Fn_0047e1a0();
extern void __cdecl Fn_00453830(void*, void*, void*);
void __cdecl Sub_004A2B90() {
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Fn_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        Fn_004abaf0();
    }
    unsigned int core = g_01a82ba0;
    if (g_01a38668 == 0) {
        g_01a38668 = Fn_004a28b0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        Fn_0047e1a0();
    }
    Fn_00453830(reinterpret_cast<void*>(g_01a38668), reinterpret_cast<void*>(g_01a38670), reinterpret_cast<void*>(core));
}

// ----------------------------------------------------------------------------
// Address: 0x004A2D70 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004a2970(...);
extern int __cdecl Sub_004a2af0(...);
extern int DAT_01a3866c;

int __cdecl Sub_004A2D70(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01a3866c == 0) {
            DAT_01a3866c = Sub_004a2970(L"Core");
            Sub_004a2af0();
            if (DAT_01a3866c == 0) {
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
            if (local_8 == DAT_01a3866c) {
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
// Address: 0x004ABA40 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(int, int); int pad[13]; int m38; void __thiscall Sub_004aba40(int a, int b, int c); }; void __thiscall _H::Sub_004aba40(int a, int b, int c) { m38 = a; if (b) v64(0, c); }

// ----------------------------------------------------------------------------
// Address: 0x004ABA70 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __fastcall Sub_004ABA70(BYTE* self, void* _edx, DWORD a1) {
    *reinterpret_cast<DWORD*>(self) = a1;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 4) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 8) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0xc) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x10) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x14) = 0;
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x004ABA90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __fastcall Sub_004ABA90(void* this_ptr, void* _edx, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5)
{
    unsigned char* base = static_cast<unsigned char*>(this_ptr);
    *reinterpret_cast<unsigned int*>(base) = a1;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(base) + 4) = a2;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(base) + 8) = a3;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(base) + 12) = a4;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(base) + 16) = a5;
    return this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x004ABAE0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_004ABAE0() { return 26974200; }

// ----------------------------------------------------------------------------
// Address: 0x004ABAF0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_004ABAF0()
{
    int eax = *reinterpret_cast<int*>(0x1a82ba0);
    if (!eax)
    {
        *reinterpret_cast<int*>(0x1a82ba0) = Sub_004ad730(L"Core");
        Sub_004ABAF0();
        eax = *reinterpret_cast<int*>(0x1a82ba0);
    }
    int esi = eax;
    eax = *reinterpret_cast<int*>(0x1a82ba0);
    if (!eax)
    {
        *reinterpret_cast<int*>(0x1a82ba0) = Sub_004ad730(L"Core");
        Sub_004ABAF0();
        eax = *reinterpret_cast<int*>(0x1a82ba0);
    }
    Sub_00453830(eax, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004ABB50 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Arr_004ABB50[];
int __cdecl Sub_004ABB50(int a1, int a2) { g_Arr_004ABB50[a2] = a1; return a2; }

// ----------------------------------------------------------------------------
// Address: 0x004ABB70 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Arr_004ABB70[];

int __cdecl Sub_004ABB70(void* this_ptr, void* _edx) {
    int a2 = reinterpret_cast<int>(_edx);
    int a1 = reinterpret_cast<int>(this_ptr);
    g_Arr_004ABB70[a2] = a1;
    return a2;
}

// ----------------------------------------------------------------------------
// Address: 0x004ABB90 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_004ABB90() {
    if (*(DWORD*)0x1a82b2c == 0) {
        if (*(DWORD*)0x1a82b74 == 0) {
            return 0;
        }
    }
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x004ABCB0 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_004ABCB0(void* this_ptr, void* _edx) {
    *(DWORD*)((BYTE*)this_ptr + 4) = 1;
    *(DWORD*)((BYTE*)this_ptr + 8) = 0;
    *(DWORD*)((BYTE*)this_ptr + 0xc) = 1;
    *(DWORD*)this_ptr = 0x166341c;
    *(DWORD*)((BYTE*)this_ptr + 0x10) = 0;
    *(DWORD*)((BYTE*)this_ptr + 0x14) = 0;
    return (int)(DWORD)this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x004ABF90 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_004ABF90(void* this_ptr, void* _edx) {
    (void)_edx;
    return (*reinterpret_cast<int*>(static_cast<unsigned char*>(this_ptr) + 0x10) != 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x004ABFD0 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00476da0(...);
extern int __cdecl Sub_00477fa0(...);
extern int __cdecl Sub_00480290(...);
static DWORD g_CoreCache = 0;

void __cdecl Sub_004ABFD0(DWORD a1, DWORD a2, DWORD a3, DWORD a4) {
    if (g_CoreCache == 0) {
        g_CoreCache = Sub_00476da0(L"Core");
        Sub_00477fa0();
    }
    Sub_00480290(a1, a2, g_CoreCache, a3, a4);
}

// ----------------------------------------------------------------------------
// Address: 0x004AC020 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004764f0(...);
extern int __cdecl Sub_00453ff0(...);
extern int __cdecl Sub_00480290(...);
static DWORD g_CoreCache = 0;

void __cdecl Sub_004AC020(DWORD a1, DWORD a2, DWORD a3, DWORD a4) {
    if (g_CoreCache == 0) {
        g_CoreCache = Sub_004764f0(L"Core");
        Sub_00453ff0();
    }
    Sub_00480290(a1, a2, g_CoreCache, a3, a4);
}

// ----------------------------------------------------------------------------
// Address: 0x004AC1D0 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl GCreateMalloc();
struct FMalloc {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void __thiscall Free(void* p);
};
void __cdecl fn_4ac1d0(void* p) {
    if (p && (p < *(void**)0x1a82b84 || p >= *(void**)0x1a82b88)) {
        FMalloc* m = *(FMalloc**)0x19f29a4;
        if (!m) {
            GCreateMalloc();
            m = *(FMalloc**)0x19f29a4;
        }
        m->Free(p);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004AC9C0 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_004AC9C0(void* this_ptr, void* _edx) {
    (void)_edx;
    int* ptr_c = reinterpret_cast<int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0xc);
    int* ptr_8 = reinterpret_cast<int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8);
    int eax = *ptr_c;
    *ptr_8 &= 0xffffbfff;
    *ptr_c = eax;
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x004ACD00 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_004ACD00(DWORD* a) {
    if (a) *a = 0x16634f0;
}

// ----------------------------------------------------------------------------
// Address: 0x004ACD20 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_004ACD20 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Delete(void* p); };
struct Target_004ACD20 { void* vtbl; void* Sub_004ACD20(unsigned char flags); };
void* Target_004ACD20::Sub_004ACD20(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x1653c38);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_004ACD20*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x004ACD90 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FMalloc {
    virtual void* __thiscall dtor(int) = 0;
    virtual void* __thiscall Malloc(unsigned int, unsigned int) = 0;
    virtual void* __thiscall Realloc(void*, unsigned int, unsigned int) = 0;
    virtual void __thiscall Free(void*) = 0;
};
void __cdecl fn_4050f0();
#define GMalloc (*(FMalloc**)0x019F29A4)
extern "C" __declspec(dllimport) void __stdcall fn_1617168(int);
extern "C" __declspec(dllimport) void __stdcall fn_1617134(int);
struct Cls4ACD90 {
    void* vt;
    char pad[0xc];
    int m10;
    void* __thiscall Sub_004ACD90(unsigned int flags);
};
void* __thiscall Cls4ACD90::Sub_004ACD90(unsigned int flags) {
    vt = (void*)0x0166343C;
    if (m10 != -1) {
        fn_1617168(m10);
        fn_1617134(m10);
        m10 = -1;
    }
    vt = (void*)0x01653C38;
    if (flags & 1) {
        FMalloc* m = GMalloc;
        if (!m) {
            fn_4050f0();
            m = GMalloc;
        }
        m->Free(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x004AD170 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004864B0(...);
int __cdecl Sub_004864B0(void*, int, int, int); struct _H { int __thiscall Sub_004AD170(int a, int b, int c); }; int __thiscall _H::Sub_004AD170(int a, int b, int c) { return Sub_004864B0(this, a, b, c); }

// ----------------------------------------------------------------------------
// Address: 0x004AD190 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(void*, int, int, int, int, int, int);
int __fastcall Sub_004AD190(void* self, void* _edx, int a1, int a2, int a3, int a4, int a5, int a6) {
    return Sub_00486610(self, a1, a2, a3, a4, a5, a6);
}

// ----------------------------------------------------------------------------
// Address: 0x004AD1C0 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_00486610(void*,int,int,int,int,int,int,int);
extern int __cdecl Sub_00486610();

struct Sub_004AD1C0 {
    void __thiscall f(int a, int b, int c, int d, int e, int g, int h);
};
void __thiscall Sub_004AD1C0::f(int a, int b, int c, int d, int e, int g, int h) {
    Sub_00486610(this, a, b, c, d, e, g, h);
}

// ----------------------------------------------------------------------------
// Address: 0x004AD1F0 | Size: 64 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl fn_486610(void* self, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
struct Cls4AD1F0 {
    void __thiscall fn_4ad1f0(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);
};
void __thiscall Cls4AD1F0::fn_4ad1f0(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12) {
    fn_486610(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12);
}

// ----------------------------------------------------------------------------
// Address: 0x004AD3B0 | Size: 93 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl fn_4ac7d0(int, int);
void __cdecl fn_4ac600(int, int, int, int, int, int, int, int);
struct Cls4AD3B0 {
    char pad0[8];
    unsigned long long m8;
    char pad1[0x24];
    int m34;
    void __thiscall Sub_004AD3B0(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8);
};
void __thiscall Cls4AD3B0::Sub_004AD3B0(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8) {
    if (m8 & 0x100000ULL) {
        fn_4ac7d0(a1, m34);
    }
    m8 |= 0x100000ULL;
    fn_4ac600(a1, a2, a3, a4, a5, a6, a7, a8);
}

// ----------------------------------------------------------------------------
// Address: 0x004AD7F0 | Size: 64 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0042e100(...);
extern int __cdecl Sub_004864b0(...);

void __fastcall Sub_004AD7F0(void* this_ptr, void* _edx) {
    void** vtbl;
    void** inner;
    void** self = reinterpret_cast<void**>(this_ptr);
    
    if (*reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x10) != 0) {
        if (*reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x8) == 0) {
            DWORD param1 = Sub_0042e100();
            Sub_004864b0(this_ptr, 0x2f8, L"Log file closed, %s", param1);
        }
        inner = *reinterpret_cast<void***>((BYTE*)this_ptr + 0x10);
        if (inner != nullptr) {
            vtbl = *reinterpret_cast<void***>(inner);
            reinterpret_cast<void(__thiscall*)(void*, int)>(vtbl[0])(inner, 1);
        }
        *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x10) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004AD8B0 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_004AD8B0(void* this_ptr, void* _edx)
{
    void** obj = static_cast<void**>(this_ptr);
    void* ptr = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x80);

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
        *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x80) = nullptr;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004AD8F0 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00480290(...);
static DWORD g_CoreCache = 0;

void __cdecl Sub_004AD8F0(DWORD a1, DWORD a2, DWORD a3, DWORD a4) {
    if (g_CoreCache == 0) {
        g_CoreCache = Sub_004ad730(L"Core");
        Sub_004abaf0();
    }
    Sub_00480290(a1, a2, g_CoreCache, a3, a4);
}

// ----------------------------------------------------------------------------
// Address: 0x004ADDB0 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
DWORD __cdecl Sub_004ADDB0(int idx) {
    if (idx < 0 || idx >= *reinterpret_cast<int*>(0x1a82bd4)) return 0;
    return (*reinterpret_cast<DWORD**>(0x1a82bd0))[idx];
}

// ----------------------------------------------------------------------------
// Address: 0x004ADFE0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_004ADFE0()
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
    int ecx = *reinterpret_cast<int*>(0x1a82ba4);
    Sub_00453830(eax, ecx, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004B0320 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_004B0320_S {
    char pad0[0x28];
    int f28;
    char pad1[0x20];
    int f4c;
};
extern int g_1a82b0c;
void __cdecl fn_4b0110();
void __cdecl Sub_004B0320(Sub_004B0320_S* a) {
    if (!a->f4c && !a->f28) {
        a->f4c = 1;
        g_1a82b0c = 1;
        fn_4b0110();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004B1EC0 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ae040();

struct _H004B1EC0 { void Sub_004ae040(DWORD); };
void __fastcall Sub_004B1EC0(BYTE* self, void* _edx, DWORD a) { reinterpret_cast<_H004B1EC0*>(reinterpret_cast<BYTE*>(self) + 0x1c0)->Sub_004ae040((a << 0x10) | 0x100); }

// ----------------------------------------------------------------------------
// Address: 0x004B1EE0 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ae040();

struct _H004B1EE0 { void Sub_004ae040(DWORD); };
void __fastcall Sub_004B1EE0(BYTE* self, void* _edx, DWORD a) { reinterpret_cast<_H004B1EE0*>(reinterpret_cast<BYTE*>(self) + 0x1c0)->Sub_004ae040((a << 0x10) | 0x300); }

// ----------------------------------------------------------------------------
// Address: 0x004B2A00 | Size: 109 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl fn_4867b0(const char*, const char*, int, const char*);
struct Pair435 { int val; int ref; };

struct Cls4B2A00 {
    Pair435 Inline[16];
    Pair435* Secondary;
    int Num;
    inline Pair435* Get() {
        Pair435* s = Secondary;
        unsigned int m = (unsigned int)(-(int)(s == 0));
        return (Pair435*)(((unsigned int)this & m) | (unsigned int)s);
    }
    Pair435* __thiscall Sub_004B2A00(int a);
};
Pair435* __thiscall Cls4B2A00::Sub_004B2A00(int a) {
    int idx = a / 16380;
    if (idx < 0 || (idx >= Num && (idx != 0 || Num != 0))) {
        fn_4867b0((const char*)0x016540B8, (const char*)0x016540E4, 0x25D, (const char*)0x01653DD8);
    }
    Pair435* p = &Get()[idx];
    p->ref++;
    return p;
}

// ----------------------------------------------------------------------------
// Address: 0x004B3250 | Size: 69 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Res { char pad[0x30]; int f30; };
struct Sub { Res* __thiscall get(int id); };
struct Obj { char pad[0xfc]; Sub ffc; };
struct S {
    char pad[0x18];
    Obj* f18;
    int f1c;
    void __thiscall Target(Obj* a, int b);
};
void __thiscall S::Target(Obj* a, int b) {
    if (f18) {
        f18->ffc.get(f1c)->f30 = 0;
    }
    f18 = a;
    f1c = b;
}

// ----------------------------------------------------------------------------
// Address: 0x004B34D0 | Size: 62 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b32a0();

struct _H004B34D0 { BYTE* Sub_004b32a0(); };
void __fastcall Sub_004B34D0(BYTE* self, void* _edx, DWORD a) {
    if (!(*reinterpret_cast<DWORD*>(reinterpret_cast<_H004B34D0*>(self)->Sub_004b32a0() + 0xdc) & 0x300000) &&
        !reinterpret_cast<DWORD(__thiscall*)(void*, DWORD)>((*reinterpret_cast<void***>(self))[7])(self, 1) && a)
        reinterpret_cast<void(__thiscall*)(void*, DWORD)>((*reinterpret_cast<void***>(self))[58])(self, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x004B6990 | Size: 69 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj {
    char pad[0xdc];
    unsigned char fdc;
    void __thiscall fn_rem(void* s);
    void __thiscall fn_add(void* s);
};
struct S {
    char pad[0x24];
    int f24;
    Obj* __thiscall get_obj();
    void __thiscall Target(int id);
};
void __thiscall S::Target(int id) {
    if (id != f24) {
        Obj* o = get_obj();
        if (!(o->fdc & 4)) {
            if (f24 != -1) o->fn_rem(this);
            f24 = id;
            if (id != -1) o->fn_add(this);
        }
    }
}

