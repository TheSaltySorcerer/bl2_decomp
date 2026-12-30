// Auto-exported verified 100% MSVC 2010 matches for Slice_28 (86 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x0091F670 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0091f370(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0091F670(void* this_ptr, void* _edx, int a1)
{
    Sub_0091f370(this_ptr, _edx);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 672);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0092C1F0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_0091F0B0(void* this_ptr);
}

void __cdecl Sub_0092C1F0(void* a1) {
    if (a1 != 0) {
        Sub_0091F0B0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00934C70 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0092c210(...);
extern int __cdecl Sub_008ded30(...);
extern int g_GlobalObj_01aace30;

int __cdecl Sub_00934C70(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aace30 == 0) {
            g_GlobalObj_01aace30 = Sub_0092c210(L"Engine");
            Sub_008ded30();
            if (g_GlobalObj_01aace30 == 0) {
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
            if (local_8 == g_GlobalObj_01aace30) {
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
// Address: 0x0093EEC0 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006A76A0();

struct H {
    char pad[0x210];
    float f210, f214;
};
struct S {
    char pad[0x1fc];
    H* f1fc;
    void __thiscall Sub_006A76A0(float* a1, float* a2);
    void __thiscall Target(float* a1, float* a2);
};
void __thiscall S::Target(float* a1, float* a2) {
    if (f1fc) {
        *a1 = f1fc->f214;
        *a2 = f1fc->f210;
        return;
    }
    Sub_006A76A0(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x0093F1C0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0097A7C0();

struct Helper_0097A7C0 { int __thiscall Sub_0097A7C0(int a); };
struct Sub_0093F1C0 {
    char pad[0x244];
    Helper_0097A7C0* m244;
    int __thiscall f(int a);
};
int __thiscall Sub_0093F1C0::f(int a) {
    if (m244 && m244->Sub_0097A7C0(a)) return 1;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0093F2F0 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0093F2F0(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1b0);
    if (value) {
        if ((*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(value) + 0x1a0) & 1) != 0) {
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0093F360 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0093F360(void* this_ptr, void* _edx)
{
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x1C8);
    return static_cast<int>((value >> 0x19) & 1u);
}

// ----------------------------------------------------------------------------
// Address: 0x0093F370 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0093F370(void* this_ptr, void* _edx)
{
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x1C8);
    return static_cast<int>((value >> 0x1A) & 1u);
}

// ----------------------------------------------------------------------------
// Address: 0x0093F470 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct H { char pad[0x3d4]; float f3d4; };
struct A1 { char pad[0xa4]; void* fa4; };
struct S {
    char pad[0xdc];
    H* fdc;
    float __thiscall Target(A1* a1, int a2, int a3, int a4);
};
float __thiscall S::Target(A1* a1, int a2, int a3, int a4) {
    float r = *(float*)0x1654394;
    if ((void*)a1 == this || a1->fa4 == this)
        r = fdc->f3d4;
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x0093F530 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj {
    char pad[0x9c];
    unsigned char type;
    char pad2[0x2a8 - 0x9d];
    float f2a8;
    char pad3[0x2bc - 0x2ac];
    float f2bc;
    float f2c0;
};
float __fastcall Sub_0093F530(void* this_ptr, void* _edx) {
    Obj* o = reinterpret_cast<Obj*>(this_ptr);
    if (o->type == 4) return o->f2c0;
    if (o->type == 3) return o->f2bc;
    return o->f2a8;
}

// ----------------------------------------------------------------------------
// Address: 0x0093F580 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0093F580(void* this_ptr, void* _edx) {
    if (!(*reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x1c4) & 0x8000)) {
        unsigned char val = *reinterpret_cast<unsigned char*>(reinterpret_cast<BYTE*>(this_ptr) + 0x9c);
        if (val == 4 || val == 3) {
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0093F7D0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _V { float x, y, z; };
struct Sub_0093F7D0 {
    char pad[0x200];
    float m200;
    float m204;
    _V __thiscall f();
};
_V __thiscall Sub_0093F7D0::f() {
    float z = m200;
    float xy = m204;
    _V r; r.x = xy; r.y = xy; r.z = z;
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x0093FE40 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S {
    char pad[0x1c4];
    DWORD field;
    void __thiscall Sub_0093FE40(void* _edx);
};

void __thiscall _S::Sub_0093FE40(void* _edx) {
    field |= 0x8000000;
}

// ----------------------------------------------------------------------------
// Address: 0x0093FF80 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00AD4450();

struct Helper_00AD4450 { float __thiscall Sub_00AD4450(); };
struct Sub_0093FF80 {
    char p1[0x278]; int m278;
    char p2[4]; float m280;
    void __thiscall f(int a, int b);
};
void __thiscall Sub_0093FF80::f(int a, int b) {
    if (a) {
        m280 = (*(Helper_00AD4450**)0x01AAE044)->Sub_00AD4450();
        m278 = a;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00940010 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00940010(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x430);
    DWORD value2 = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(value) + 0x220);
    if (value2) {
        return *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(value2) + 0x170);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00940030 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006a8540();
extern int __cdecl Sub_00a4c5d0();

struct _M55_00940030 { void __thiscall Sub_00a4c5d0(float, int); void __thiscall Sub_006a8540(); };
struct _H00940030 {
    void __thiscall Sub_00940030(int a, int b, float c);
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
    virtual void v276(int, int, float);
};
void __thiscall _H00940030::Sub_00940030(int a, int b, float c) {
    v276(a, b, c);
    (*reinterpret_cast<_M55_00940030**>(reinterpret_cast<BYTE*>(this) + 0x430))->Sub_00a4c5d0(0.0f, 0);
    (*reinterpret_cast<_M55_00940030**>(reinterpret_cast<BYTE*>(this) + 0x430))->Sub_006a8540();
}

// ----------------------------------------------------------------------------
// Address: 0x009404B0 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Tgt_014F64E0(int a1);
int __cdecl Sub_009404B0(int a1) {
    return Tgt_014F64E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00940500 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual unsigned char v17(int); int __thiscall Sub_00940500(int a); }; int __thiscall _H::Sub_00940500(int a) { return v17(a) == 2; }

// ----------------------------------------------------------------------------
// Address: 0x00940580 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00940580(void* this_ptr, void* _edx) {
    (void)_edx;
    return static_cast<int>((*reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) - 0xD8) >> 2) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00940620 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_00940620(void* this_ptr, void* _edx)
{
    void* p = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x2a0);
    if (p)
        return *reinterpret_cast<float*>((BYTE*)p + 0x78);
    return 0.0f;
}

// ----------------------------------------------------------------------------
// Address: 0x00940670 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00940670(void* this_ptr, void* _edx) {
    BYTE field_0x9c = *reinterpret_cast<BYTE*>((BYTE*)this_ptr + 0x9c);
    if (field_0x9c == 1 || field_0x9c == 0x0c) {
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00940690 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H00940690 { void __thiscall Sub_00940690(DWORD a0, DWORD a1); };
void __thiscall _H00940690::Sub_00940690(DWORD a0, DWORD a1) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x370) = a0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x374) = a1;
}

// ----------------------------------------------------------------------------
// Address: 0x009406B0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_009406B0(void* this_ptr, void* _edx, float a1) {
    *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(this_ptr) + 0x370) = a1;
}

// ----------------------------------------------------------------------------
// Address: 0x009406F0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_009406F0(void* this_ptr, void* _edx)
{
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x1C8);
    return static_cast<int>((value >> 0x1D) & 1u);
}

// ----------------------------------------------------------------------------
// Address: 0x00940700 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00940700(void* this_ptr, void* _edx) {
    if (!(*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(this_ptr) + 0xb8) & 0x10)) {
        if (!(*reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x1c8) & 0x80000000)) {
            return 0;
        }
    }
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00940940 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00940940 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180(); virtual void v181(); virtual void v182(); virtual void v183(); virtual void v184(); virtual void v185(); virtual void v186(); virtual void v187(); virtual void v188(); virtual void v189(); virtual void v190(); virtual void v191(); virtual void v192(); virtual void v193(); virtual void v194(); virtual void v195(); virtual void v196(); virtual void v197(); virtual void v198(); virtual void v199(); virtual void v200(); virtual void v201(); virtual void v202(); virtual void v203(); virtual void v204(); virtual void v205(); virtual void v206(); virtual void v207(); virtual void v208(); virtual void v209(); virtual void v210(); virtual void v211(); virtual void v212(); virtual void v213(); virtual void v214(); virtual void v215(); virtual void v216(); virtual void v217(); virtual void v218(); virtual void v219(); virtual void v220(); virtual void v221(); virtual void v222(); virtual void v223(); virtual void v224(); virtual void v225(); virtual void v226(); virtual void v227(); virtual void v228(); virtual void v229(); virtual void v230(); virtual void v231(); virtual void v232(); virtual void v233(); virtual void v234(); virtual void v235(); virtual void v236(); virtual void v237(); virtual void v238(); virtual void v239(); virtual void v240(); virtual void v241(); virtual void v242(); virtual void v243(); virtual void v244(); virtual void v245(); virtual void v246(); virtual void v247(); virtual void v248(); virtual void v249(); virtual void v250(); virtual void v251(); virtual void v252(); virtual void v253(); virtual void v254(); virtual void v255(); virtual void v256(); virtual void v257(); virtual void v258(); virtual void v259(); virtual void v260(); virtual void v261(); virtual void v262(); virtual void v263(); virtual void v264(); virtual void v265(); virtual void v266(); virtual void v267(); virtual void v268(); virtual void v269(); virtual void v270(); virtual void v271(); virtual void v272(); virtual void v273(); virtual void v274(); virtual void v275(); virtual void v276(); virtual void v277(); virtual void v278(); virtual void v279(); virtual void v280(); virtual void v281(); virtual void v282(); virtual void v283(); virtual void v284(); virtual void v285(); virtual void v286(); virtual void v287(); virtual void v288(); virtual void v289(); virtual void v290(); virtual void v291(); virtual void v292(); virtual void v293(); virtual void v294(); virtual void v295(); virtual void v296(); virtual void v297(); virtual void v298(int, int); };
struct Sub_00940940 {
    char pad[0x1eb];
    unsigned char m1eb;
    void __thiscall f(V_00940940* a, int b, int c);
};
void __thiscall Sub_00940940::f(V_00940940* a, int b, int c) {
    if (a) a->v298(m1eb, c);
}

// ----------------------------------------------------------------------------
// Address: 0x009409E0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_009409E0()
{
    int result = (*reinterpret_cast<int*>(0x1aad3f0) == 0);
    *reinterpret_cast<int*>(0x1aad3f0) = result;
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x00940A10 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __stdcall Sub_00940A10(DWORD* out) {
    *out = 0xffffffff;
}

// ----------------------------------------------------------------------------
// Address: 0x00940E10 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00940E10 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct EmptyBase_00940E10 {};
struct Big_00940E10 : EmptyBase_00940E10 { int a; int b; int c; };
struct Target_00940E10 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111(); virtual void d112();
    virtual void d113(); virtual void d114(); virtual void d115(); virtual void d116(); virtual void d117(); virtual void d118(); virtual void d119(); virtual void d120(); virtual void d121(); virtual void d122(); virtual void d123(); virtual void d124(); virtual void d125(); virtual void d126(); virtual void d127(); virtual void d128();
    virtual void d129(); virtual void d130(); virtual void d131(); virtual void d132(); virtual void d133(); virtual void d134(); virtual void d135(); virtual void d136(); virtual void d137(); virtual void d138(); virtual void d139(); virtual void d140(); virtual void d141(); virtual void d142(); virtual void d143(); virtual void d144();
    virtual void d145(); virtual void d146(); virtual void d147(); virtual void d148(); virtual void d149(); virtual void d150(); virtual void d151(); virtual void d152(); virtual void d153(); virtual void d154(); virtual void d155(); virtual void d156(); virtual void d157(); virtual void d158(); virtual void d159(); virtual void d160();
    virtual void d161(); virtual void d162(); virtual void d163(); virtual void d164(); virtual void d165(); virtual void d166(); virtual void d167(); virtual void d168(); virtual void d169(); virtual void d170(); virtual void d171(); virtual void d172();
    virtual unsigned int vf(Big_00940E10* p);
    unsigned char pad[0xbc];
    unsigned int flags;
    void Sub_00940E10(FFrame_00940E10& Stack, unsigned int* Result);
};
void Target_00940E10::Sub_00940E10(FFrame_00940E10& Stack, unsigned int* Result) {
    Big_00940E10 s;
    Stack.Step(Stack.Object, &s);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    flags &= 0xffffbfff;
    *Result = vf(&s);
}

// ----------------------------------------------------------------------------
// Address: 0x009419D0 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_009419D0(void* this_ptr, void* _edx, float a1)
{
    return (*reinterpret_cast<float*>((BYTE*)this_ptr + 0x2D8)) * a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00942000 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008bb4d0(...);
extern int __cdecl Sub_008bc7e0(...);
extern int g_GlobalObj_01aacbbc;

int __cdecl Sub_00942000(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aacbbc == 0) {
            g_GlobalObj_01aacbbc = Sub_008bb4d0(L"Engine");
            Sub_008bc7e0();
            if (g_GlobalObj_01aacbbc == 0) {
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
            if (local_8 == g_GlobalObj_01aacbbc) {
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
// Address: 0x00942060 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00942060();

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
UObject_00942060* __cdecl Sub_00942060(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x009420E0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S {
    float x, y, z;
    S* __thiscall Target(S* a1);
};
S* __thiscall S::Target(S* a1) {
    x += a1->x;
    y += a1->y;
    z += a1->z;
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00942670 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_01aaace8;
extern unsigned int g_01aaacec;
struct H004b73a0 { unsigned int __thiscall Fn_004b73a0(unsigned int, unsigned int, int, int, int); };
void __fastcall Sub_00942670(void* this_ptr, void* _edx) {
    char* s = reinterpret_cast<char*>(this_ptr);
    char* p = *reinterpret_cast<char**>(reinterpret_cast<BYTE*>(s) + 0x14);
    if (p == 0 || (p[0x2c] & 0x10) != 0) {
        void** vtbl = *reinterpret_cast<void***>(this_ptr);
        unsigned int r = reinterpret_cast<H004b73a0*>(this_ptr)->Fn_004b73a0(g_01aaace8, g_01aaacec, 0, 0, 0);
        reinterpret_cast<void (__thiscall *)(void*, unsigned int)>(vtbl[0x10c / 4])(this_ptr, r);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009441B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fedc;
extern void* g_Dword_1aad3d0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6da030(...);
extern int __cdecl Sub_6eb840(...);
extern int __cdecl Sub_453830(...);
void Sub_009441B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fedc) {
        g_Dword_1a9fedc = reinterpret_cast<void*>(Sub_6da030(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6eb840();
    }
    Sub_453830(g_Dword_1a9fedc, g_Dword_1aad3d0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00944210 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fea0;
extern void* g_Dword_1aad3d4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d98b0(...);
extern int __cdecl Sub_6dd190(...);
extern int __cdecl Sub_453830(...);
void Sub_00944210() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fea0) {
        g_Dword_1a9fea0 = reinterpret_cast<void*>(Sub_6d98b0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6dd190();
    }
    Sub_453830(g_Dword_1a9fea0, g_Dword_1aad3d4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00944360 | Size: 64 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S {
    S* f00;
    int f04;
    int f08;
    int f0c;
    void __thiscall Target(int* a1, int* a2);
};
void __thiscall S::Target(int* a1, int* a2) {
    (*a1)++;
    *a2 += f08;
    if (f00) {
        for (int i = 0; i < 8; ++i)
            f00[i].Target(a1, a2);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00944540 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1aad3e8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_00944540() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1aad3e8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00949C60 | Size: 66 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Res {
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
    virtual void v17c(float f);
};
struct Sub { int __thiscall find(int a, int b); };
extern "C" Res* __cdecl fn_942000(int id);
struct S {
    char pad[0x430];
    Sub* f430;
    void __thiscall Target(int a, int b, float f);
};
void __thiscall S::Target(int a, int b, float f) {
    if (f430) {
        Res* r = fn_942000(f430->find(a, b));
        if (r) r->v17c(f);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0094AD60 | Size: 66 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec { float x, y, z; };
struct S {
    char pad[0x9c];
    unsigned char f9c;
    char pad2[0x1c4 - 0x9d];
    int f1c4;
    void __thiscall fn(int a, int b, Vec v);
    void __thiscall Target(int a, int b, Vec v);
};
void __thiscall S::Target(int a, int b, Vec v) {
    if (f9c != 1 && (unsigned char)a == 1) {
        f1c4 |= 0x8000000;
    }
    fn(a, b, v);
}

// ----------------------------------------------------------------------------
// Address: 0x009521B0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006dce30(...);
extern int __cdecl Sub_006ab940(...);
extern int g_GlobalObj_01a9fe6c;

int __cdecl Sub_009521B0(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01a9fe6c == 0) {
            g_GlobalObj_01a9fe6c = Sub_006dce30(L"Engine");
            Sub_006ab940();
            if (g_GlobalObj_01a9fe6c == 0) {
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
            if (local_8 == g_GlobalObj_01a9fe6c) {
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
// Address: 0x00952210 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b4cc0(...);
extern int __cdecl Sub_006a6af0(...);
extern int g_GlobalObj_01a9fe28;

int __cdecl Sub_00952210(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01a9fe28 == 0) {
            g_GlobalObj_01a9fe28 = Sub_006b4cc0(L"Engine");
            Sub_006a6af0();
            if (g_GlobalObj_01a9fe28 == 0) {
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
            if (local_8 == g_GlobalObj_01a9fe28) {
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
// Address: 0x00952270 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d9df0(...);
extern int __cdecl Sub_006eb780(...);
extern int g_GlobalObj_01a9fec8;

int __cdecl Sub_00952270(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01a9fec8 == 0) {
            g_GlobalObj_01a9fec8 = Sub_006d9df0(L"Engine");
            Sub_006eb780();
            if (g_GlobalObj_01a9fec8 == 0) {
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
            if (local_8 == g_GlobalObj_01a9fec8) {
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
// Address: 0x009522D0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004f9bb0(...);
extern int __cdecl Sub_00501480(...);
extern int g_GlobalObj_01a93f58;

int __cdecl Sub_009522D0(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01a93f58 == 0) {
            g_GlobalObj_01a93f58 = Sub_004f9bb0(L"Engine");
            Sub_00501480();
            if (g_GlobalObj_01a93f58 == 0) {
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
            if (local_8 == g_GlobalObj_01a93f58) {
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
// Address: 0x00952330 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00750540(...);
extern int __cdecl Sub_00735bd0(...);
extern int g_GlobalObj_01aa5af8;

int __cdecl Sub_00952330(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aa5af8 == 0) {
            g_GlobalObj_01aa5af8 = Sub_00750540(L"Engine");
            Sub_00735bd0();
            if (g_GlobalObj_01aa5af8 == 0) {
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
            if (local_8 == g_GlobalObj_01aa5af8) {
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
// Address: 0x00952970 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007570E0();

struct A1 { char pad[0xbc]; unsigned int fbc; };
int __cdecl Sub_007570E0(A1* a1);
struct S {
    char pad[0x258];
    unsigned char f258;
    int __thiscall Target(A1* a1);
};
int __thiscall S::Target(A1* a1) {
    if (a1 && (a1->fbc & 0x100000) && ((f258 & 0x40) || !Sub_007570E0(a1)))
        return 1;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00952AF0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_019ba9d0;
extern DWORD g_Dword_019ba9d8;

void __cdecl Sub_0119CA40(DWORD* node) {
    DWORD next = g_Dword_019ba9d0;
    g_Dword_019ba9d8--;
    node[0] = next;
    g_Dword_019ba9d0 = reinterpret_cast<DWORD>(node);
}

// ----------------------------------------------------------------------------
// Address: 0x00952DE0 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl fn_63b620(void* a);
int __cdecl fn_952210(void* a);
struct Cls952DE0 {
    unsigned char pad[0x2c];
    void* m2c;
    unsigned char b30;
    void __thiscall fn_952de0(void* a);
};
void __thiscall Cls952DE0::fn_952de0(void* a) {
    m2c = a;
    b30 = 0;
    if (fn_63b620(a)) {
        b30 |= 1;
        return;
    }
    if (fn_952210(m2c)) {
        b30 |= 2;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0095C770 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_19bad14;
extern int g_19c2390;
struct Sub_0095C770_I {
    void __thiscall call4(int a, int b, void* self, int* tag);
};
struct Sub_0095C770_T {
    int pad;
    Sub_0095C770_I* inner;
    void __thiscall Sub_0095C770(int a, int b);
};
void __thiscall Sub_0095C770_T::Sub_0095C770(int a, int b) {
    g_19bad14++;
    inner->call4(a, b, this, &g_19c2390);
}

// ----------------------------------------------------------------------------
// Address: 0x00960000 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009598A0();

struct Sub_00960000 {
    int* m0; int* m4; int* m8;
    void __thiscall Sub_009598A0(int n);
    void __thiscall f(int a);
};
void __thiscall Sub_00960000::f(int a) {
    if (m8 <= m4) Sub_009598A0((m4 - m0) * 2 + 2);
    *m4 = a;
    m4++;
}

// ----------------------------------------------------------------------------
// Address: 0x00961B30 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00db8ea0();

struct _Sub { void __thiscall Sub_00db8ea0(void**); }; struct _G { int pad[186]; _Sub m2e8; }; struct _H { void __thiscall Sub_00961b30(); }; void __thiscall _H::Sub_00961b30() { _G* g = *(_G**)0x1aae044; if (g) { void* self = this; g->m2e8.Sub_00db8ea0(&self); } }

// ----------------------------------------------------------------------------
// Address: 0x00961B60 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011F63B0(...);
struct _Sub { void __thiscall Sub_011F63B0(void**); }; struct _G { int pad[186]; _Sub m2e8; }; struct _H { void __thiscall Sub_00961B60(); }; void __thiscall _H::Sub_00961B60() { _G* g = *(_G**)0x1aae044; if (g) { void* self = this; g->m2e8.Sub_011F63B0(&self); } }

// ----------------------------------------------------------------------------
// Address: 0x00963220 | Size: 103 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl fn_64a530(void* p);
void __cdecl fn_64a5f0();
struct Sub430 { void __thiscall fn_a5cbf0(void* cls); };
struct Arr52C { void __thiscall fn_11f63b0(int* p); };
struct Cls963220 {
    unsigned char pad[0x430];
    Sub430* m430;
    unsigned char pad2[0xf8];
    Arr52C m52c;
    void __thiscall fn_963220(int arg);
};
void __thiscall Cls963220::fn_963220(int arg) {
    m52c.fn_11f63b0(&arg);
    if (*(int*)0x19e7fe8 && !*(int*)0x19f28b0 && m430) {
        if (!*(void**)0x1a99a10) {
            *(void**)0x1a99a10 = fn_64a530((void*)0x1653c58);
            fn_64a5f0();
        }
        m430->fn_a5cbf0(*(void**)0x1a99a10);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00963C30 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f97690();

struct _Pair { int a, b; }; struct _Sub { int __thiscall Sub_00f97690(_Pair*); }; struct _H { int pad[222]; _Sub m378; int __thiscall Sub_00963c30(_Pair p); }; int __thiscall _H::Sub_00963c30(_Pair p) { return m378.Sub_00f97690(&p); }

// ----------------------------------------------------------------------------
// Address: 0x00969B10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00969a50(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00969B10(void* this_ptr, void* _edx, int a1)
{
    Sub_00969a50(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 420);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0096A180 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00966eb0();

struct _S { int __thiscall Sub_00966eb0(void*); }; struct _H { int pad[222]; int m378; int __thiscall Sub_0096a180(_S* s); }; int __thiscall _H::Sub_0096a180(_S* s) { return s->Sub_00966eb0(&m378); }

// ----------------------------------------------------------------------------
// Address: 0x0096A2E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0096a250(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0096A2E0(void* this_ptr, void* _edx, int a1)
{
    Sub_0096a250(this_ptr, _edx);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 1684);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0096ACB0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_006D7110(void* this_ptr);
}

void __cdecl Sub_0096ACB0(void* a1) {
    if (a1 != 0) {
        Sub_006D7110(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0096AE50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad3e8;
extern void* g_Dword_1aad3ec;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_96acd0(...);
extern int __cdecl Sub_944540(...);
extern int __cdecl Sub_453830(...);
void Sub_0096AE50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad3e8) {
        g_Dword_1aad3e8 = reinterpret_cast<void*>(Sub_96acd0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_944540();
    }
    Sub_453830(g_Dword_1aad3e8, g_Dword_1aad3ec, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0096B6F0 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_0096B6F0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual int v34(int); };
struct Sub_0096B6F0 {
    char pad[0x44];
    V_0096B6F0* m44;
    int __thiscall f(int a);
};
int __thiscall Sub_0096B6F0::f(int a) {
    if (m44 && !m44->v34(a)) return 0;
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x0096B960 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00961b60();

struct _H0096B960 { void Sub_00961b60(); };
void* __fastcall Sub_0096B960(BYTE* self, void* _edx, int flags) {
    *reinterpret_cast<DWORD*>(self) = 0x1717ff0;
    reinterpret_cast<_H0096B960*>(self)->Sub_00961b60();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x0096B9A0 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __stdcall Sub_0096B9A0(DWORD a, DWORD b) {
    *reinterpret_cast<DWORD*>(0x19c23dc) = a;
    *reinterpret_cast<DWORD*>(0x19c23e0) = b;
}

// ----------------------------------------------------------------------------
// Address: 0x0096B9C0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Node_0096B9C0 { char pad[0x66c]; void* m66c; };
struct Sub_0096B9C0 {
    char pad[0x40];
    Node_0096B9C0* m40;
    void __thiscall f(Node_0096B9C0* a);
};
void __thiscall Sub_0096B9C0::f(Node_0096B9C0* a) {
    if (m40) m40->m66c = 0;
    a->m66c = this;
    m40 = a;
}

// ----------------------------------------------------------------------------
// Address: 0x0096B9F0 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S_0096B9F0 { char pad[0xe0]; void* p_e0; char pad2[8]; float f_ec; };
int __stdcall Sub_0096B9F0(S_0096B9F0* a1) {
    __m128 v0 = _mm_load_ss(reinterpret_cast<float*>(reinterpret_cast<char*>(a1->p_e0) + 0x330));
    __m128 d = _mm_sub_ss(v0, *reinterpret_cast<__m128*>(reinterpret_cast<char*>(a1) + 0xec));
    __m128 g = _mm_load_ss(reinterpret_cast<float*>(0x0166b088));
    _ReadWriteBarrier();
    if (_mm_comigt_ss(g, d)) { _ReadWriteBarrier(); return 1; }
    _ReadWriteBarrier();
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0096BA40 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01aad4a8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0096BA40()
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
    Sub_00453830(iVar1, g_Dword_01aad4a8, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0096BC70 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_0096BC70(void* this_ptr, void* _edx) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x4) &= 0xfffffc00;
    *reinterpret_cast<DWORD*>(this_ptr) = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0096BC80 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01aad4b4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0096BC80()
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
    Sub_00453830(iVar1, g_Dword_01aad4b4, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0096BDD0 | Size: 8 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0096BDD0(int a0) { return 10000000; }

// ----------------------------------------------------------------------------
// Address: 0x0096BDE0 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct B_0096BDE0 { char pad[0x294]; void* m294; };
struct A_0096BDE0 { char pad[0x1b0]; B_0096BDE0* m1b0; };
struct Sub_0096BDE0 {
    int __thiscall f(A_0096BDE0* a);
};
int __thiscall Sub_0096BDE0::f(A_0096BDE0* a) {
    B_0096BDE0* b = a->m1b0;
    if (b && b->m294 == this) return 0;
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x0096BE10 | Size: 10 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0096BE10(int a, int b, int c, int d) { return d; }

// ----------------------------------------------------------------------------
// Address: 0x0096BF20 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl Sub_0096BF20(DWORD sz) {
    if (!g_GlobalObj_19f29a4) Init_004050f0();
    return (*reinterpret_cast<void*(__thiscall***)(void*, DWORD, int)>(g_GlobalObj_19f29a4))[1](g_GlobalObj_19f29a4, sz, 0x10);
}

// ----------------------------------------------------------------------------
// Address: 0x0096E3A0 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00401410();

struct _S { void __thiscall Sub_00401410(int, int); }; _S* __cdecl Sub_0096e3a0(_S* s, int a) { s->Sub_00401410(a, 4); return s; }

// ----------------------------------------------------------------------------
// Address: 0x0096EB30 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj_8DD { unsigned char p0[0x188]; unsigned int flags; };

float __cdecl Sub_0096EB30(Obj_8DD* a1) {
    if (a1->flags & 1) {
        return *(float*)0x1656d04;
    }
    return 0.0f;
}

// ----------------------------------------------------------------------------
// Address: 0x0096EB60 | Size: 51 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct N {
    char pad[0x40];
    N* next;
};
struct S {
    char pad[0x210];
    N* head;
    void __thiscall Target(N* n);
};
void __thiscall S::Target(N* n) {
    if (!head) {
        head = n;
        return;
    }
    N* p = head;
    while (p->next) p = p->next;
    p->next = n;
}

// ----------------------------------------------------------------------------
// Address: 0x0096EC30 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0096EC30(void* this_ptr, void* _edx) {
    BYTE field_0x9c = *reinterpret_cast<BYTE*>((BYTE*)this_ptr + 0x9c);
    if (field_0x9c == 2 || field_0x9c == 6) {
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0096EC50 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct I_0096EC50 { virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5(); virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29(); virtual void V30(); virtual void V31(); virtual void V32(); virtual void V33(); virtual void V34(); virtual void V35(); virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39(); virtual void V40(); virtual void V41(); virtual void V42(); virtual void V43(); virtual void V44(); virtual void V45(); virtual void V46(); virtual void V47(); virtual void V48(); virtual void V49(); virtual void V50(); virtual void V51(); virtual void V52(); virtual void V53(); virtual void V54(); virtual void V55(); virtual void V56(); virtual void V57(); virtual void V58(); virtual void V59(); virtual void V60(); virtual void V61(); virtual void V62(); virtual void V63(); virtual void V64(); virtual void V65(); virtual void V66(); virtual void V67(); virtual void V68(); virtual void V69(); virtual void V70(); virtual void V71(); virtual void V72(); virtual void V73(); virtual void V74(); virtual void V75(); virtual void V76(); virtual void V77(); virtual void V78(); virtual void V79(); virtual void V80(); virtual void V81(); virtual void V82(); virtual void V83(); virtual void V84(); virtual void V85(); virtual void V86(); virtual void V87(); virtual void V88(); virtual void V89(); virtual void V90(); virtual void V91(); virtual void V92(); virtual void V93(); virtual void V94(); virtual void V95(); virtual void V96(); virtual void V97(); virtual void V98(); virtual void V99(); virtual void V100(); virtual void V101(); virtual void V102(); virtual void V103(); virtual void V104(); virtual void V105(); virtual void V106(); virtual void V107(); virtual void V108(); virtual void V109(); virtual void V110(); virtual void V111(); virtual void V112(); virtual void V113(); virtual void V114(); virtual void V115(); virtual void V116(); virtual void V117(); virtual void V118(); virtual void V119(); virtual void V120(); virtual void V121(); virtual void V122(); virtual void V123(); virtual void V124(); virtual void V125(); virtual void V126(); virtual void V127(); virtual void V128(); virtual void V129(); virtual void V130(); virtual void V131(); virtual void V132(); virtual void V133(); virtual void V134(); virtual void V135(); virtual void V136(); virtual void V137(); virtual void V138(); virtual void V139(); virtual void V140(); virtual void V141(); virtual void V142(); virtual void V143(); virtual void V144(); virtual void V145(); virtual void V146(); virtual void V147(); virtual void V148(); virtual void V149(); virtual void V150(); virtual void V151(); virtual void V152(); virtual void V153(); virtual void V154(); virtual void V155(); virtual void V156(); virtual void V157(); virtual void V158(); virtual void V159(); virtual void V160(); virtual void V161(); virtual void V162(); virtual void V163(); virtual void V164(); virtual void V165(); virtual void V166(); virtual void V167(); virtual void V168(); virtual void V169(); virtual void V170(); virtual void V171(); virtual void V172(); virtual void V173(); virtual void V174(); virtual void V175(); virtual void V176(); virtual void V177(); virtual void V178(); virtual void V179(); virtual void V180(); virtual void V181(); virtual void V182(); virtual void V183(); virtual void V184(); virtual void V185(); virtual void V186(); virtual void V187(); virtual void V188(); virtual void V189(); virtual void V190(); virtual void V191(); virtual void V192(); virtual void V193(); virtual void V194(); virtual void V195(); virtual void V196(); virtual void V197(); virtual void V198(); virtual void V199(); virtual void V200(); virtual void V201(); virtual void V202(); virtual void V203(); virtual void V204(); virtual void V205(); virtual void V206(); virtual void V207(); virtual void V208(); virtual void V209(); virtual void V210(); virtual void V211(); virtual void V212(); virtual void V213(); virtual void V214(); virtual void V215(); virtual void V216(); virtual void V217(); virtual void V218(); virtual void V219(); virtual void V220(); virtual void V221(); virtual void V222(); virtual void V223(); virtual void V224(); virtual void V225(); virtual void V226(); virtual void V227(); virtual void V228(); virtual void V229(); virtual void V230(); virtual void V231(); virtual void V232(); virtual void V233(); virtual void V234(); virtual void V235(); virtual void V236(); virtual void V237(); virtual void V238(); virtual void V239(); virtual void V240(); virtual void V241(); virtual void V242(); virtual void V243(); virtual void V244(); virtual void V245(); virtual void V246(); virtual void V247(); virtual void V248(); virtual void V249(); virtual void V250(); virtual void V251(); virtual void V252(); virtual void V253(); virtual void V254(); virtual void V255(); virtual void V256(); virtual void V257(); virtual void V258(); virtual void V259(); virtual void V260(); virtual void V261(); virtual void V262(); virtual void V263(); virtual void V264(); virtual void V265(); virtual void V266(); virtual void V267(); virtual void V268(); virtual void V269(); virtual void V270(); virtual void V271(); virtual void V272(); virtual void V273(); virtual void V274(); virtual void V275(); virtual void V276(); virtual void V277(); virtual void V278(); virtual void V279(); virtual void V280(); virtual void V281(); virtual void V282(); virtual void V283(); virtual void V284(); virtual void V285(); virtual void V286(); virtual void V287(); virtual void V288(); virtual void V289(); virtual void V290(); virtual void V291(); virtual void V292(); virtual void V293(); virtual void V294(); virtual void V295(); virtual void V296(); virtual void V297(); virtual void V298(); virtual void V299(); virtual void V300(); virtual void V301(); virtual void V302(); virtual void V303(); virtual void V304(); virtual void V305(); virtual void V306(); virtual void V307(); virtual void V308(); virtual void V309(); virtual void V310(); virtual void V311(); virtual void V312(); virtual void V313(); virtual void V314(); virtual void V315(); virtual void V316(); virtual void V317(); virtual void V318(); virtual void V319(); virtual void V320(); virtual void V321(); virtual void V322(); virtual void V323(); virtual void V324(); virtual void V325(); virtual void V326(); virtual void V327(); virtual void V328(); virtual void V329(); virtual void V330(); virtual void V331(); virtual void V332(); virtual void V333(); virtual void V334(); virtual void V335(); virtual void V336(); virtual void V337(); virtual void V338(); virtual void V339(); virtual void V340(); virtual void Target(int a0, int a1, int a2); };
struct T_0096EC50 { unsigned char pad[400]; I_0096EC50* p; void Sub_0096EC50(int a0, int a1, int a2); };
void T_0096EC50::Sub_0096EC50(int a0, int a1, int a2) { if (p) p->Target(a0, a1, a2); }

// ----------------------------------------------------------------------------
// Address: 0x0096EC80 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int pad[98]; int m188; }; void __stdcall Sub_0096ec80(_S* s, int b, int c) { if (s) s->m188 |= 1; }

// ----------------------------------------------------------------------------
// Address: 0x0096ED90 | Size: 8 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0096ED90(int a0, int a1, int a2, int a3) { return 1; }

// ----------------------------------------------------------------------------
// Address: 0x0096F080 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_0096F080(BYTE* self, void* _edx, DWORD a1) {
    if (*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(self) + 0x54) & 1) {
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x40) = a1;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0096F0A0 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Item { char pad[0x1d4]; int f1d4, f1d8; };
struct S {
    char pad[0x40];
    Item* f40;
    int __thiscall Target(Item** a1, int a2);
};
int __thiscall S::Target(Item** a1, int a2) {
    Item* it = *a1;
    if (it->f1d8 > 0 && (!f40 || (it->f1d8 - it->f1d4) < (f40->f1d8 - f40->f1d4)))
        f40 = it;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0096F140 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01052450();

struct _H0096F140 { void __thiscall Sub_01052450(float); void __thiscall Sub_0096f140(float a); };
void __thiscall _H0096F140::Sub_0096f140(float a) { Sub_01052450(a); }

// ----------------------------------------------------------------------------
// Address: 0x0096F160 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b7fb0();

struct _H { int pad[27]; float m6c; void __thiscall Sub_006b7fb0(); void __thiscall Sub_0096f160(float f); }; void __thiscall _H::Sub_0096f160(float f) { if (f != m6c) { m6c = f; Sub_006b7fb0(); } }

// ----------------------------------------------------------------------------
// Address: 0x0096F180 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec3_96F {
    float x, y, z;
    Vec3_96F() {}
    Vec3_96F(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
};
struct Sub_96F { unsigned char p0[0x60]; Vec3_96F v; };
struct Obj_96F {
    int f0;
    Sub_96F* f4;
    __declspec(noinline) Vec3_96F __thiscall Sub_0096F180();
};
__declspec(noinline) Vec3_96F __thiscall Obj_96F::Sub_0096F180() {
    if (f4) return f4->v;
    return Vec3_96F(0.0f, 0.0f, 0.0f);
}

// ----------------------------------------------------------------------------
// Address: 0x0096F750 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b7fb0(...);

struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0096F750 {
    unsigned char pad[0x94]; unsigned int field;
    void Sub_0096F750(FFrame& Stack, void* Result);
    void Sub_006b7fb0();
};
void Target_0096F750::Sub_0096F750(FFrame& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    field = v;
    Sub_006b7fb0();
}

// ----------------------------------------------------------------------------
// Address: 0x0096F800 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0096F800() { return 24215680; }

// ----------------------------------------------------------------------------
// Address: 0x0096F810 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0096F810() { return 24215736; }

