// Auto-exported verified 100% MSVC 2010 matches for Slice_40 (156 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00BC66F0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005d73f0(...);
struct _H5d73f0 { void __thiscall Sub_005d73f0(void*); };

int __fastcall Sub_00BC66F0(void* this_ptr, void* _edx) {
    DWORD field8 = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x8);
    void* newThis = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x4);
    reinterpret_cast<_H5d73f0*>(newThis)->Sub_005d73f0((void*)field8);
    return 0xC;
}

// ----------------------------------------------------------------------------
// Address: 0x00BC67B0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005d73f0(...);
struct _H5d73f0 { void __thiscall Sub_005d73f0(void*); };

int __fastcall Sub_00BC67B0(void* this_ptr, void* _edx) {
    DWORD field8 = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x8);
    void* newThis = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x4);
    reinterpret_cast<_H5d73f0*>(newThis)->Sub_005d73f0((void*)field8);
    return 0xC;
}

// ----------------------------------------------------------------------------
// Address: 0x00BC9B90 | Size: 89 bytes | Match: 100.0%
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
    void __thiscall Sub_00BC9B90(int a);
};
void __thiscall ClsT::Sub_00BC9B90(int a) {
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
// Address: 0x00BC9BF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00B96BC0(...);
extern int __cdecl Sub_00BC9B90(...);

struct _H1 { void Sub_00BC9B90(int); };
struct _H2 { void Sub_00B96BC0(int); };

void __fastcall Sub_00BC9BF0(void* this_ptr, void* _edx)
{
    reinterpret_cast<_H1*>(reinterpret_cast<DWORD*>(this_ptr) + 0x2C4 / 4)->Sub_00BC9B90(0);
    reinterpret_cast<_H2*>(reinterpret_cast<DWORD*>(this_ptr) + 0x18 / 4)->Sub_00B96BC0(0);
    *reinterpret_cast<int*>(0x1AAF968) = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00BC9DF0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x009909C0

// ----------------------------------------------------------------------------
// Address: 0x00BCB1A0 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00438480();
extern int __cdecl Sub_00BCA6F0();

struct P { int a; void** b; };
struct H { void __thiscall Sub_00438480(P* p); };
struct Obj {
    char pad[0x11c];
    int f11c;
    void __thiscall Sub_00BCA6F0();
};
struct S {
    int f0;
    char* f04;
    Obj* f08;
    int __thiscall Target();
};
int __thiscall S::Target() {
    P p;
    Obj* obj = f08;
    ((H*)(f04 + 0xb90))->Sub_00438480(&p);
    if (p.b) *p.b = obj;
    obj->f11c = p.a;
    obj->Sub_00BCA6F0();
    return 0xc;
}

// ----------------------------------------------------------------------------
// Address: 0x00BCEE50 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0041E340

// ----------------------------------------------------------------------------
// Address: 0x00BCF140 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00BCF140() { return 24486488; }

// ----------------------------------------------------------------------------
// Address: 0x00BCF150 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00BCF150() { return 24486592; }

// ----------------------------------------------------------------------------
// Address: 0x00BCF160 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00BCF160() { return 24486556; }

// ----------------------------------------------------------------------------
// Address: 0x00BCF2B0 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00669a10();

int __stdcall Sub_00669a10(int, int, int); int __stdcall Sub_00bcf2b0(int a) { return Sub_00669a10(a, 0x175a388, 1); }

// ----------------------------------------------------------------------------
// Address: 0x00BCF2D0 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00661be0(int a1, int a2);

int __cdecl Sub_00BCF2D0(int a1, int a2) {
    int result;
    result = a2;
    Sub_00661be0(a1, a2);
    result = a1;
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x00BCF440 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00BCF440() { return 28028960; }

// ----------------------------------------------------------------------------
// Address: 0x00BCF450 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00BCF450() { return 28029008; }

// ----------------------------------------------------------------------------
// Address: 0x00BCF460 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Elem_BCF { unsigned char p0[0x10]; };
struct Obj_BCF {
    unsigned char p0[0x130];
    Elem_BCF arr[3];
    __declspec(noinline) Elem_BCF* __thiscall Sub_00BCF460(int mode);
};
__declspec(noinline) Elem_BCF* __thiscall Obj_BCF::Sub_00BCF460(int mode) {
    switch (mode) {
        case 1: return &arr[0];
        case 2: return &arr[1];
        case 3: return &arr[2];
        default: return &arr[0];
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00BCF490 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00BCF460

// ----------------------------------------------------------------------------
// Address: 0x00BCF4C0 | Size: 150 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj_BCF4C {
    unsigned char p0[0x4E0];
    int f4E0, f4E4, f4E8;
    float f4EC;
    __declspec(noinline) void __thiscall Sub_00BCF4C0(float t);
};
__declspec(noinline) void __thiscall Obj_BCF4C::Sub_00BCF4C0(float t) {
    f4E0 = 0;
    f4E4 = 0;
    if (!*(int*)0x1a9bb98 || *(int*)0x1abd62c) {
        f4E8 = 0;
        return;
    }
    if (*(int*)0x1abd624) {
        f4E8 = 1;
        return;
    }
    if (t - f4EC > *(const float*)0x1656c7c) {
        float v = *(const float*)0x1aaa8a8;
        if (v > *(const float*)0x169edbc) {
            f4E8 = 1;
            f4EC = t;
            return;
        }
        if (*(const float*)0x1656cb8 > v) {
            f4EC = t;
            f4E8 = 0;
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00BCF560 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj { char pad[0x7b0]; int f7b0; };
struct S {
    char pad[0x4e0];
    int f4e0;
    int f4e4;
    int f4e8;
    int __thiscall Target(Obj* o, int b);
};
int __thiscall S::Target(Obj* o, int b) {
    return (!o || !o->f7b0) && b == 1 && *(int*)0x1a9bb98 && !f4e4 && !f4e0 && f4e8;
}

// ----------------------------------------------------------------------------
// Address: 0x00BCF5B0 | Size: 74 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00DA8560

// ----------------------------------------------------------------------------
// Address: 0x00BCF600 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00DA8560

// ----------------------------------------------------------------------------
// Address: 0x00BCF640 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_00661be0(int, void*);
extern int __cdecl Sub_00661be0();
extern int __cdecl Sub_00675760();

struct Sub_00BCF640 {
    char pad[0x74];
    int m74;
    int __thiscall Sub_00675760(int a);
    int __thiscall f(int a);
};
int __thiscall Sub_00BCF640::f(int a) {
    int r = Sub_00675760(a);
    Sub_00661be0(a, &m74);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x00BCF720 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
bool __cdecl Sub_00BCF720(int a) { return a != 2; }

// ----------------------------------------------------------------------------
// Address: 0x00BCF730 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_00bcf730(int a) { if (a == 0 || a == 1) return 1; return 0; }

// ----------------------------------------------------------------------------
// Address: 0x00BCF750 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_00BCF750(int a1) {
    if (a1 == 0) {
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00BCF760 | Size: 129 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00577F20

// ----------------------------------------------------------------------------
// Address: 0x00BCF7F0 | Size: 129 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00577F20

// ----------------------------------------------------------------------------
// Address: 0x00BCF880 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __fastcall Sub_00BCF880(void* this_ptr, void* _edx) {
    DWORD* p = reinterpret_cast<DWORD*>(this_ptr);
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    return this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00BCF930 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_00bcf930(int a) { if (a == 0 || a == 4 || a == 6) return 1; return 0; }

// ----------------------------------------------------------------------------
// Address: 0x00BCFA30 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" int __cdecl fn_661be0(int a, int* p);
extern "C" int __cdecl fn_bcf240(int a, int* p);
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
    fn_bcf240(a, &f80);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x00BCFB80 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_00486610(int, int);
extern int __cdecl Sub_00486610();

struct Sub_00BCFB80 {
    char pad[0x10];
    unsigned int m10;
    int __thiscall f(int a);
};
int __thiscall Sub_00BCFB80::f(int a) {
    if (m10 & 1) {
        Sub_00486610(a, 0x0175A6F4);
        Sub_00486610(a, 0x0175A680);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00BCFBB0 | Size: 72 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Mgr {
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
    virtual void AddRef(void* p);
    virtual void w0();
    virtual void w1();
    virtual void w2();
    virtual void w3();
    virtual void w4();
    virtual void w5();
    virtual void w6();
    virtual void w7();
    virtual void w8();
    virtual void w9();
    virtual void w10();
    virtual void w11();
    virtual void w12();
    virtual void w13();
    virtual void w14();
    virtual void w15();
    virtual void w16();
    virtual void w17();
    virtual void w18();
    virtual void w19();
    virtual void w20();
    virtual void Release(void* p);
};
struct S {
    char pad[0x4b0];
    void* ptr;
    void __thiscall Target(void* p);
};
void __thiscall S::Target(void* p) {
    void* old = ptr;
    if (p) (*(Mgr**)0x1a942b0)->AddRef(p);
    ptr = p;
    if (old) (*(Mgr**)0x1a942b0)->Release(old);
}

// ----------------------------------------------------------------------------
// Address: 0x00BD1C70 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00BD1C70(void* this_ptr, void* _edx)
{
    void* global_obj = *reinterpret_cast<void**>(0x01A942B0);
    
    int (__thiscall *func)(void*, void*, void*) = reinterpret_cast<int(__thiscall*)(void*, void*, void*)>(
        (*reinterpret_cast<void***>(global_obj))[0x1E4 / 4]
    );

    void* arg1 = *reinterpret_cast<void**>((unsigned char*)this_ptr + 0x2C8);
    void* arg2 = *reinterpret_cast<void**>((unsigned char*)this_ptr + 0x198);

    return func(global_obj, arg1, arg2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BD3990 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00BD3990(void* this_ptr, void* _edx)
{
    void** obj = static_cast<void**>(this_ptr);
    void* ptr = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0xb94);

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
        *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0xb94) = nullptr;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00BD39D0 | Size: 269 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0042ED50

// ----------------------------------------------------------------------------
// Address: 0x00BD3AE0 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00BD3AE0(void* this_ptr, void* _edx)
{
    void** obj = static_cast<void**>(this_ptr);
    void* ptr = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0xa20);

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
        *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0xa20) = nullptr;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00BD3B20 | Size: 269 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0042ED50

// ----------------------------------------------------------------------------
// Address: 0x00BD3C30 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00BD3C30(void* this_ptr, void* _edx)
{
    void** obj = static_cast<void**>(this_ptr);
    void* ptr = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x9c);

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
        *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x9c) = nullptr;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00BD3C70 | Size: 266 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0042ED50

// ----------------------------------------------------------------------------
// Address: 0x00BD3D80 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00BD3D80(void* this_ptr, void* _edx)
{
    void** obj = static_cast<void**>(this_ptr);
    void* ptr = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x48);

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
        *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x48) = nullptr;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00BD3DC0 | Size: 239 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0042ED50

// ----------------------------------------------------------------------------
// Address: 0x00BD3EB0 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00BD3EB0(void* this_ptr, void* _edx)
{
    void** obj = static_cast<void**>(this_ptr);
    void* ptr = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x24);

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
        *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x24) = nullptr;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00BD3EF0 | Size: 239 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0042ED50

// ----------------------------------------------------------------------------
// Address: 0x00BD3FE0 | Size: 239 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0042ED50

// ----------------------------------------------------------------------------
// Address: 0x00BD4710 | Size: 239 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0042ED50

// ----------------------------------------------------------------------------
// Address: 0x00BD4800 | Size: 484 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00578160

// ----------------------------------------------------------------------------
// Address: 0x00BD49F0 | Size: 484 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00578160

// ----------------------------------------------------------------------------
// Address: 0x00BD4FD0 | Size: 128 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00B86BD0

// ----------------------------------------------------------------------------
// Address: 0x00BD5280 | Size: 127 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0054D0C0

// ----------------------------------------------------------------------------
// Address: 0x00BD56D0 | Size: 185 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005764D0

// ----------------------------------------------------------------------------
// Address: 0x00BD5B40 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int __thiscall Sub_00BD5B40(); };
int __thiscall _H::Sub_00BD5B40() {
    int eax = reinterpret_cast<int>(this);
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 4) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0) = 0x175b2d4;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 8) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0xC) = 0;
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00BD7370 | Size: 127 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0054D0C0

// ----------------------------------------------------------------------------
// Address: 0x00BD73F0 | Size: 127 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0054D0C0

// ----------------------------------------------------------------------------
// Address: 0x00BD7470 | Size: 127 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0054D0C0

// ----------------------------------------------------------------------------
// Address: 0x00BD74F0 | Size: 127 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0054D0C0

// ----------------------------------------------------------------------------
// Address: 0x00BD7570 | Size: 127 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0054D0C0

// ----------------------------------------------------------------------------
// Address: 0x00BD75F0 | Size: 127 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0054D0C0

// ----------------------------------------------------------------------------
// Address: 0x00BD7670 | Size: 127 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
static FORCEINLINE void* appMalloc_00BD7670(INT Size, INT Align) {
    if (!g_GlobalObj_19f29a4) Init_004050f0();
    return ((void*(__thiscall*)(void*, INT, INT))g_GlobalObj_19f29a4->vtbl[1])(g_GlobalObj_19f29a4, Size, Align);
}
inline void* operator new(UINT Size, INT Align) { return appMalloc_00BD7670(Size, Align); }
inline void operator delete(void*, INT) {}
struct Obj_00BD7670 {
    unsigned char pad[464];
    Obj_00BD7670(void* Arg);
};
void* __cdecl Sub_00BD7670(void* Arg) {
    return new(16) Obj_00BD7670(Arg);
}

// ----------------------------------------------------------------------------
// Address: 0x00BD7F90 | Size: 129 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00577F20

// ----------------------------------------------------------------------------
// Address: 0x00BD8020 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b6950(...);

int __stdcall Sub_014b6950(void*, int, int, int);
int __fastcall Sub_00BD8020(void* this_ptr, void* _edx) {
    return Sub_014b6950(this_ptr, 0x4c, 2, 0x683d80);
}

// ----------------------------------------------------------------------------
// Address: 0x00BDAF70 | Size: 93 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();
extern int __cdecl Sub_00bdabb0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _Arr {
    int* Data; int Num; int Max;
    int& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _Obj { void __thiscall Sub_00bdabb0(int); };
void __stdcall Sub_00bdaf70(_Obj* obj, _Arr* arr) {
    for (int i = 0; i < arr->Num; ++i) {
        obj->Sub_00bdabb0((*arr)(i));
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00BDBB20 | Size: 484 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00578160

// ----------------------------------------------------------------------------
// Address: 0x00BDC890 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00475F20

// ----------------------------------------------------------------------------
// Address: 0x00BDC8D0 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00C49A30

// ----------------------------------------------------------------------------
// Address: 0x00BDC900 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00C49A30

// ----------------------------------------------------------------------------
// Address: 0x00BDF4C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bddea0();

int __cdecl Sub_00bddea0(void*, int, int); struct _H { int pad[23]; int m5c; int __thiscall Sub_00bdf4c0(int a, int b); }; int __thiscall _H::Sub_00bdf4c0(int a, int b) { return Sub_00bddea0(&m5c, a, b); }

// ----------------------------------------------------------------------------
// Address: 0x00BEAAF0 | Size: 127 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0054D0C0

// ----------------------------------------------------------------------------
// Address: 0x00BEC440 | Size: 127 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0054D0C0

// ----------------------------------------------------------------------------
// Address: 0x00BECE70 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00415540

// ----------------------------------------------------------------------------
// Address: 0x00BED2B0 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Init_004050f0();
extern void* __fastcall Sub_00BEA940(void* this_ptr);
int __cdecl Sub_00BED2B0()
{
    void* obj = g_GlobalObj_19f29a4;
    if (!obj)
    {
        Init_004050f0();
        obj = g_GlobalObj_19f29a4;
    }
    void* result = (*reinterpret_cast<void*(__thiscall***)(void*, unsigned int, unsigned int)>(obj))[4 / 4](obj, 0xA4, 4);
    if (result)
    {
        return reinterpret_cast<int>(Sub_00BEA940(result));
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00BEDA10 | Size: 127 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0054D0C0

// ----------------------------------------------------------------------------
// Address: 0x00BEDB30 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Init_004050f0();
extern void* __fastcall Sub_00BA3110(void* this_ptr);

int __cdecl Sub_00BEDB30()
{
    void* obj = g_GlobalObj_19f29a4;
    if (!obj)
    {
        Init_004050f0();
        obj = g_GlobalObj_19f29a4;
    }
    void* result = (*reinterpret_cast<void*(__thiscall***)(void*, unsigned int, unsigned int)>(obj))[4 / 4](obj, 0xE0, 4);
    if (result)
    {
        return reinterpret_cast<int>(Sub_00BA3110(result));
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00BEE080 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C680

// ----------------------------------------------------------------------------
// Address: 0x00BEE0C0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00BEA130();

struct H { void __thiscall Sub_00BEA130(int a5); };
struct S {
    char pad0[8];
    int f08, f0c;
    char pad1[0x100 - 0x10];
    int f100, f104;
    int f108;
    H f10c;
    void __thiscall Target(int a1, int a2, int a3, int a4, int a5);
};
void __thiscall S::Target(int a1, int a2, int a3, int a4, int a5) {
    f0c = a1;
    f08 = a2;
    f100 = a3;
    f104 = a4;
    f10c.Sub_00BEA130(a5);
}

// ----------------------------------------------------------------------------
// Address: 0x00BEF3B0 | Size: 201 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00557C00

// ----------------------------------------------------------------------------
// Address: 0x00BEF480 | Size: 172 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00693970

// ----------------------------------------------------------------------------
// Address: 0x00BEFDC0 | Size: 129 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00577F20

// ----------------------------------------------------------------------------
// Address: 0x00BEFE50 | Size: 129 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00577F20

// ----------------------------------------------------------------------------
// Address: 0x00BF40D0 | Size: 484 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00578160

// ----------------------------------------------------------------------------
// Address: 0x00BF42C0 | Size: 486 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00578160

// ----------------------------------------------------------------------------
// Address: 0x00BF9560 | Size: 188 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00557C00

// ----------------------------------------------------------------------------
// Address: 0x00BF9620 | Size: 159 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00693970

// ----------------------------------------------------------------------------
// Address: 0x00BFC6D0 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bfc520(...);

struct _H00bfc520 { void Sub_00bfc520(); };

int __fastcall Sub_00BFC6D0(void* this_ptr, void* _edx) {
    reinterpret_cast<_H00bfc520*>(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(this_ptr) + 4))->Sub_00bfc520();
    return 8;
}

// ----------------------------------------------------------------------------
// Address: 0x00BFCCB0 | Size: 111 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00DA8560

// ----------------------------------------------------------------------------
// Address: 0x00BFCDD0 | Size: 62 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_00BFCDD0(int a1, void* a2) {
    int (__thiscall*** vt)(void*) = reinterpret_cast<int(__thiscall***)(void*)>(a2);
    if (((*vt)[0x7c / 4](a2) || (*vt)[0x4c / 4](a2)) && !(*vt)[0xa0 / 4](a2)) {
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00BFCE60 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _B0 { DWORD flag : 1; };
struct _H00BFCE60 { void __thiscall Sub_00BFCE60(DWORD v); };
void __thiscall _H00BFCE60::Sub_00BFCE60(DWORD v) {
    reinterpret_cast<_B0*>(reinterpret_cast<BYTE*>(this) + 0x38)->flag = v;
}

// ----------------------------------------------------------------------------
// Address: 0x00BFCE80 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _BF00BFCE80 { DWORD b0 : 1; DWORD b1 : 1; };
void __fastcall Sub_00BFCE80(BYTE* self, void* _edx, DWORD v) { reinterpret_cast<_BF00BFCE80*>(reinterpret_cast<BYTE*>(self) + 0x38)->b1 = v; }

// ----------------------------------------------------------------------------
// Address: 0x00BFD0B0 | Size: 10 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00BFD0B0(void* this_ptr, void* _edx, void* a1)
{
    void* obj = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8);
    void** vtbl = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<int>(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00BFD100 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_00BFD100 {
    char p1[0x40]; char* m40; unsigned short* m44;
    char p2[0x60]; int mA8; int mAC;
    char* __thiscall f(int i);
};
char* __thiscall Sub_00BFD100::f(int i) {
    if (i < mAC && i >= 0) return m40 + m44[i] * mA8;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00BFD130 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_00BFD130 {
    char p1[0x40]; char* m40;
    char p2[0x64]; int mA8; int mAC; int mB0;
    char* __thiscall f(int i);
};
char* __thiscall Sub_00BFD130::f(int i) {
    if (mAC > 0 && i < mB0) return m40 + i * mA8;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00BFD160 | Size: 77 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct C4 { char pad[0x48]; unsigned char f48; };
struct C44 {
    char pad[0x50];
    unsigned int f50;
    char pad2[0xa0 - 0x54];
    int fa0;
};
struct Obj {
    char pad[0x40];
    unsigned char f40;
    char pad2[3];
    C44* f44;
};
struct S {
    int f0;
    C4* f4;
    int f8;
    char pad[0xac - 0xc];
    int fac;
    int __thiscall Target(Obj* o);
};
int __thiscall S::Target(Obj* o) {
    if (fac > 0 && (!f4 || f4->f48 != 3) && o && (o->f40 & 1) && (!(o->f44->f50 & 0x800) || o->f44->fa0)) {
        return f8 != 0;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00BFD1B0 | Size: 115 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj_00BFD1B0 {
    unsigned char pad0[0x40];
    int f40;
    int f44;
    unsigned char pad1[0x60];
    int fA8;
    int fAC;
    int fB0;
    __declspec(noinline) void __thiscall Sub_00BFD1B0(int* out1, int* out2);
};
__declspec(noinline) void __thiscall Obj_00BFD1B0::Sub_00BFD1B0(int* out1, int* out2) {
    int a = f40 ? (fAC * fA8) : 0;
    int b = f40 ? (fB0 * fA8) : 0;
    int c = f44 ? (fAC * 2) : 0;
    int d = f44 ? (fB0 * 2) : 0;
    *out1 = c + a + 0x134;
    *out2 = d + b + 0x134;
}

// ----------------------------------------------------------------------------
// Address: 0x00BFD310 | Size: 115 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00BFD1B0

// ----------------------------------------------------------------------------
// Address: 0x00BFD3F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Arg_00BFD3F0 { char pad[0xa4]; float mA4; };
struct Sub_00BFD3F0 {
    int vtbl;
    unsigned int m4;
    float m8;
    int mC;
    Sub_00BFD3F0* __thiscall f(Arg_00BFD3F0* a);
};
Sub_00BFD3F0* __thiscall Sub_00BFD3F0::f(Arg_00BFD3F0* a) {
    m4 &= ~1u;
    vtbl = 0x0175CEC0;
    m8 = a->mA4;
    mC = 0;
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00BFD460 | Size: 65 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_00BFD460(int a1, void* a2) {
    int (__thiscall*** vt)(void*) = reinterpret_cast<int(__thiscall***)(void*)>(a2);
    if (((*vt)[0x94 / 4](a2) || (*vt)[0x4c / 4](a2)) && !(*vt)[0xa0 / 4](a2)) {
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00BFD790 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00BFD790(int a1, BYTE* a2) {
    *a2 = 0;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00BFDA40 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00D30540

// ----------------------------------------------------------------------------
// Address: 0x00BFDE00 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00BFDE00(void* self, void* _edx, int a1, int a2) {
    (*reinterpret_cast<void(__thiscall***)(void*, int, int, void*)>(self))[0x1ac / 4](self, a1, a2, reinterpret_cast<BYTE*>(self) + 0xc0);
}

// ----------------------------------------------------------------------------
// Address: 0x00BFDE20 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00BFDE20(void* self, void* _edx, void* a1) {
    if (*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(self) + 0xc8) & 4) {
        int r = (*reinterpret_cast<int(__thiscall***)(void*, void*)>(a1))[0x4c / 4](a1, self);
        (*reinterpret_cast<void(__thiscall***)(void*, void*, int, void*)>(self))[0x1ac / 4](self, a1, r, reinterpret_cast<BYTE*>(self) + 0xc0);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00BFDE60 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00BFDE60(void* self, void* _edx, int a1, int a2) {
    (*reinterpret_cast<void(__thiscall***)(void*, int, int, void*)>(self))[0x1ac / 4](self, a1, a2, reinterpret_cast<BYTE*>(self) + 0x9c);
}

// ----------------------------------------------------------------------------
// Address: 0x00BFE380 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00BFE380(void* self, void* _edx, int a1, int a2) {
    (*reinterpret_cast<void(__thiscall***)(void*, int, int, void*)>(self))[0x1ac / 4](self, a1, a2, reinterpret_cast<BYTE*>(self) + 0x58);
}

// ----------------------------------------------------------------------------
// Address: 0x00BFE3A0 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00BFE3A0(void* self, void* _edx, void* a1) {
    if (*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(self) + 0x60) & 4) {
        int r = (*reinterpret_cast<int(__thiscall***)(void*, void*)>(a1))[0x4c / 4](a1, self);
        (*reinterpret_cast<void(__thiscall***)(void*, void*, int, void*)>(self))[0x1ac / 4](self, a1, r, reinterpret_cast<BYTE*>(self) + 0x58);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00BFE3E0 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ab9d0();
extern int __cdecl Sub_00c591a0();

struct _Sub { void __thiscall Sub_00c591a0(); }; struct _H { int pad[23]; _Sub* m5c; int __thiscall Sub_004ab9d0(int); int __thiscall Sub_00bfe3e0(int a); }; int __thiscall _H::Sub_00bfe3e0(int a) { if (m5c) m5c->Sub_00c591a0(); return Sub_004ab9d0(a); }

// ----------------------------------------------------------------------------
// Address: 0x00BFE410 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c591a0();
extern int __cdecl Sub_00c79ef0();

struct _Sub { void __thiscall Sub_00c591a0(); }; struct _H { int pad[23]; _Sub* m5c; void __thiscall Sub_00c79ef0(int); void __thiscall Sub_00bfe410(int a); }; void __thiscall _H::Sub_00bfe410(int a) { Sub_00c79ef0(a); if (m5c) m5c->Sub_00c591a0(); }

// ----------------------------------------------------------------------------
// Address: 0x00BFE430 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ab9d0();
extern int __cdecl Sub_00c591a0();

struct _Sub { void __thiscall Sub_00c591a0(); }; struct _H { int pad[17]; _Sub* m44; int __thiscall Sub_004ab9d0(int); int __thiscall Sub_00bfe430(int a); }; int __thiscall _H::Sub_00bfe430(int a) { if (m44) m44->Sub_00c591a0(); return Sub_004ab9d0(a); }

// ----------------------------------------------------------------------------
// Address: 0x00BFE460 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ab9e0();
extern int __cdecl Sub_00c591a0();

struct _Sub { void __thiscall Sub_00c591a0(); }; struct _H { int pad[17]; _Sub* m44; void __thiscall Sub_004ab9e0(int); void __thiscall Sub_00bfe460(int a); }; void __thiscall _H::Sub_00bfe460(int a) { Sub_004ab9e0(a); if (m44) m44->Sub_00c591a0(); }

// ----------------------------------------------------------------------------
// Address: 0x00BFE570 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00BFE570(void* self, void* _edx, int a1, int a2) {
    (*reinterpret_cast<void(__thiscall***)(void*, int, int, void*)>(self))[0x1ac / 4](self, a1, a2, reinterpret_cast<BYTE*>(self) + 0x60);
}

// ----------------------------------------------------------------------------
// Address: 0x00BFE8A0 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S_00BFE8A0 {
    char p1[0x40]; char* m40; unsigned short* m44;
    char p2[0x60]; int mA8; int mAC;
};
void __stdcall Sub_00BFE8A0(S_00BFE8A0* a, int off, float v) {
    *(float*)(a->m40 + a->m44[a->mAC] * a->mA8 + off) = v;
}

// ----------------------------------------------------------------------------
// Address: 0x00BFE9C0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00BFE9C0 { int val; void Sub_00BFE9C0(); }; void T_00BFE9C0::Sub_00BFE9C0() { val = 24497856; }

// ----------------------------------------------------------------------------
// Address: 0x00BFE9D0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00BFE9D0

// ----------------------------------------------------------------------------
// Address: 0x00BFEBC0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004015D0

// ----------------------------------------------------------------------------
// Address: 0x00BFEC20 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj_BFE {
    unsigned char p0[0x3C];
    unsigned int f3C;
    __declspec(noinline) int __thiscall Sub_00BFEC20(int u0, int u1, float f);
};
__declspec(noinline) int __thiscall Obj_BFE::Sub_00BFEC20(int u0, int u1, float f) {
    if (f != *(const float*)0x1657da4) {
        return (f3C >> 8) & 1;
    }
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00BFEC50 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004682F0

// ----------------------------------------------------------------------------
// Address: 0x00BFEC80 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00BFEC80

// ----------------------------------------------------------------------------
// Address: 0x00BFECE0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00BFED10 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00BFED10

// ----------------------------------------------------------------------------
// Address: 0x00BFED70 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00BFEDA0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00BFEC80

// ----------------------------------------------------------------------------
// Address: 0x00BFEE00 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00BFEE30 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00BFEE30

// ----------------------------------------------------------------------------
// Address: 0x00BFEE90 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int pad[17]; unsigned char m44; int __thiscall Sub_00bfee90(int a); }; int __thiscall _H::Sub_00bfee90(int a) { if (!m44 || a == m44) return 1; return 0; }

// ----------------------------------------------------------------------------
// Address: 0x00BFEEC0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004682F0

// ----------------------------------------------------------------------------
// Address: 0x00BFEEF0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00BFEEF0

// ----------------------------------------------------------------------------
// Address: 0x00BFEF50 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00BFEFF0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00BFEC80

// ----------------------------------------------------------------------------
// Address: 0x00BFF050 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00BFF080 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00BFED10

// ----------------------------------------------------------------------------
// Address: 0x00BFF0E0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00BFF110 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00BFED10

// ----------------------------------------------------------------------------
// Address: 0x00BFF170 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00BFF1A0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00BFEC80

// ----------------------------------------------------------------------------
// Address: 0x00BFF200 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00BFF230 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00BFF230

// ----------------------------------------------------------------------------
// Address: 0x00BFF290 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00BFF2C0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00BFF230

// ----------------------------------------------------------------------------
// Address: 0x00BFF320 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00BFF350 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00BFF350

// ----------------------------------------------------------------------------
// Address: 0x00BFF3B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00BFF3E0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00BFF3E0(void* this_ptr, void* _edx)
{
    void* esi = this_ptr;
    void* edi = *reinterpret_cast<void**>(esi);
    if (edi != nullptr)
    {
        void* gMalloc = *reinterpret_cast<void**>(0x19f29a4);
        if (gMalloc == nullptr)
        {
            Init_004050f0();
            gMalloc = *reinterpret_cast<void**>(0x19f29a4);
        }

        void** vtbl = *reinterpret_cast<void***>(gMalloc);
        reinterpret_cast<void(__thiscall*)(void*, void*)>(vtbl[0xc / 4])(gMalloc, edi);

        *reinterpret_cast<void**>(esi) = nullptr;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00BFF620 | Size: 106 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00BFF620();

struct Sub_00BFF620 {
    int f0, f4;
    unsigned char f8;
    float fC, f10, f14, f18, f1C, f20, f24, f28;
    int f2C, f30, f34, f38, f3C;
    __declspec(noinline) Sub_00BFF620(const Sub_00BFF620& o);
};
__declspec(noinline) Sub_00BFF620::Sub_00BFF620(const Sub_00BFF620& o)
    : f0(o.f0), f4(o.f4), f8(o.f8),
      fC(o.fC), f10(o.f10), f14(o.f14), f18(o.f18),
      f1C(o.f1C), f20(o.f20), f24(o.f24), f28(o.f28),
      f2C(o.f2C), f30(o.f30), f34(o.f34), f38(o.f38), f3C(o.f3C) {}

// ----------------------------------------------------------------------------
// Address: 0x00BFF9D0 | Size: 69 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl fn_661be0(int a, int* p);
struct S {
    int f0, f4, f8, fc, f10, f14;
    void __thiscall Target(int a);
};
void __thiscall S::Target(int a) {
    fn_661be0(a, &f4);
    fn_661be0(a, &f8);
    fn_661be0(a, &fc);
    fn_661be0(a, &f10);
    fn_661be0(a, &f14);
}

// ----------------------------------------------------------------------------
// Address: 0x00BFFA20 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00BFCDD0

// ----------------------------------------------------------------------------
// Address: 0x00C00D20 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00C357B0

// ----------------------------------------------------------------------------
// Address: 0x00C00D60 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00477860

// ----------------------------------------------------------------------------
// Address: 0x00C00DC0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E4DC0

// ----------------------------------------------------------------------------
// Address: 0x00C00E20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00401920

// ----------------------------------------------------------------------------
// Address: 0x00C00FE0 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00C357B0

// ----------------------------------------------------------------------------
// Address: 0x00C02070 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00C357B0

// ----------------------------------------------------------------------------
// Address: 0x00C02530 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00C357B0

// ----------------------------------------------------------------------------
// Address: 0x00C02570 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064AD70

// ----------------------------------------------------------------------------
// Address: 0x00C025D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E4FD0

// ----------------------------------------------------------------------------
// Address: 0x00C02630 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005EFF30

// ----------------------------------------------------------------------------
// Address: 0x00C02690 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E6F90

// ----------------------------------------------------------------------------
// Address: 0x00C026F0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00c65c30(...);
extern int __cdecl Sub_00c6e290(...);
int __fastcall Sub_00C026F0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ABDDCC) == 0) {
        int res = Sub_00c65c30(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1ABDDCC) = res;
        Sub_00c6e290();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ABDDCC);
}

// ----------------------------------------------------------------------------
// Address: 0x00C02830 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005EFF30

// ----------------------------------------------------------------------------
// Address: 0x00C02990 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E6F90

// ----------------------------------------------------------------------------
// Address: 0x00C02B00 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00636C00

