// Auto-exported verified 100% MSVC 2010 matches for Slice_76 (177 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x011D2C90 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011D2C90(...);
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
UObject_00942060* __cdecl Sub_011D2C90(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x011D2CF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011d1990(...);
extern int __cdecl Sub_011947a0(...);
int __cdecl Sub_011D2CF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace6f4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011d1990(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_011947a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011D2D20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ace6f4;
extern void* g_Dword_1ace6f0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_11d1990(...);
extern int __cdecl Sub_11947a0(...);
extern int __cdecl Sub_453830(...);
void Sub_011D2D20() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ace6f4) {
        g_Dword_1ace6f4 = reinterpret_cast<void*>(Sub_11d1990(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_11947a0();
    }
    Sub_453830(g_Dword_1ace6f4, g_Dword_1ace6f0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011D2D80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ace6f4;
extern void* g_Dword_1ace6f8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_011d1990(...);
extern int __cdecl Sub_011947a0(...);
extern int __cdecl Sub_00453830(...);
void Sub_011D2D80() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ace6f4) {
        g_Dword_1ace6f4 = reinterpret_cast<void*>(Sub_011d1990(L"WillowGame"));
        Sub_011947a0();
    }
    Sub_00453830(g_Dword_1ace6f4, g_Dword_1ace6f8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011D2DE0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011d1990(...);
extern int __cdecl Sub_011947a0(...);
int __fastcall Sub_011D2DE0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ace6f4) == 0) {
        int res = Sub_011d1990(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1ace6f4) = res;
        Sub_011947a0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ace6f4);
}

// ----------------------------------------------------------------------------
// Address: 0x011D2E20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ace6f4;
extern void* g_Dword_1ace6fc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_11d1990(...);
extern int __cdecl Sub_11947a0(...);
extern int __cdecl Sub_453830(...);
void Sub_011D2E20() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ace6f4) {
        g_Dword_1ace6f4 = reinterpret_cast<void*>(Sub_11d1990(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_11947a0();
    }
    Sub_453830(g_Dword_1ace6f4, g_Dword_1ace6fc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011D30C0 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00DAE670();
extern int __cdecl Sub_011D2C10();

struct C { char pad[0xb8]; unsigned int fb8; };
struct A1 { char pad[0x3c]; C* f3c; };
struct S {
    int __thiscall Sub_00DAE670(A1* a1);
    unsigned char __thiscall Sub_011D2C10(C* c);
    int __thiscall Target(A1* a1);
};
int __thiscall S::Target(A1* a1) {
    if (!Sub_00DAE670(a1)) return 0;
    C* c = a1->f3c;
    if (c->fb8 & 4) return 0;
    return Sub_011D2C10(c) >= 2;
}

// ----------------------------------------------------------------------------
// Address: 0x011D3100 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011d2950();

struct _P { int a, b; }; _P* __stdcall Sub_011d2950(_P*); int __cdecl Sub_011d3100() { _P p; return Sub_011d2950(&p)->a != 0; }

// ----------------------------------------------------------------------------
// Address: 0x011D3FE0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce3690();

struct _S { void __thiscall Sub_00ce3690(); }; _S* __stdcall Sub_011d3fe0(_S* s, int b, int c) { s->Sub_00ce3690(); return s; }

// ----------------------------------------------------------------------------
// Address: 0x011D4050 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00F543A0();

struct H { int dummy; void __thiscall Sub_00F543A0(void* p, int a1, float f, int a2, int a3); };
struct S {
    char pad0[0x78];
    H* f78;
    char pad1[0x3f0 - 0x7c];
    float f3f0;
    void __thiscall Target(int a1, int a2, int a3);
};
void __thiscall S::Target(int a1, int a2, int a3) {
    if (f78)
        f78->Sub_00F543A0((char*)this - 0x8a8, a1, f3f0, a2, a3);
}

// ----------------------------------------------------------------------------
// Address: 0x011D4170 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_011D4170(void* this_ptr, void* _edx) {
    int eax = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x1b0);
    if (eax != 0) {
        return eax;
    }
    int ecx = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x694);
    if (ecx != 0) {
        return *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(ecx) + 0x1b0);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x011D41C0 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_011D41C0 { virtual void v0(int); virtual void v1(int); virtual void v2(int); virtual void v3(int); virtual void v4(int); };
struct Inner_011D41C0 { char pad[0x190]; V_011D41C0 m190; };
struct Sub_011D41C0 {
    char pad[0x6ec];
    Inner_011D41C0* m6ec;
    void __thiscall f(int a);
};
void __thiscall Sub_011D41C0::f(int a) {
    if (m6ec) m6ec->m190.v4(a);
}

// ----------------------------------------------------------------------------
// Address: 0x011D4260 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_011D4260(BYTE* self, void* _edx, DWORD* out) {
    *out = (*reinterpret_cast<DWORD(__thiscall***)(void*)>(self + 0x6f4))[0x10 / 4](self + 0x6f4);
}

// ----------------------------------------------------------------------------
// Address: 0x011D4280 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_011D4280 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180(); virtual void v181(); virtual void v182(); virtual void v183(); virtual void v184(); virtual void v185(); virtual void v186(); virtual void v187(); virtual void v188(); virtual void v189(); virtual void v190(); virtual void v191(); virtual void v192(); virtual void v193(); virtual void v194(); virtual void v195(); virtual void v196(); virtual void v197(); virtual void v198(); virtual void v199(); virtual void v200(); virtual void v201(); virtual void v202(); virtual void v203(); virtual void v204(); virtual void v205(); virtual void v206(); virtual void v207(); virtual void v208(); virtual void v209(); virtual void v210(); virtual void v211(); virtual void v212(); virtual void v213(); virtual void v214(); virtual void v215(); virtual void v216(); virtual void v217(); virtual void v218(); virtual void v219(); virtual void v220(); virtual void v221(); virtual void v222(); virtual void v223(); virtual void v224(); virtual void v225(); virtual void v226(); virtual void v227(); virtual void v228(); virtual void v229(); virtual void v230(); virtual void v231(); virtual void v232(); virtual void v233(); virtual void v234(); virtual void v235(); virtual void v236(); virtual void v237(); virtual void v238(); virtual void v239(); virtual void v240(); virtual void v241(); virtual void v242(); virtual void v243(); virtual void v244(); virtual void v245(); virtual void v246(); virtual void v247(); virtual void v248(); virtual void v249(); virtual void v250(); virtual void v251(); virtual void v252(); virtual void v253(); virtual void v254(); virtual void v255(); virtual void v256(); virtual void v257(); virtual void v258(); virtual void v259(); virtual void v260(); virtual void v261(); virtual void v262(); virtual void v263(); virtual void v264(); virtual void v265(); virtual void v266(); virtual void v267(); virtual void v268(); virtual void v269(); virtual void v270(); virtual void v271(); virtual void v272(); virtual void v273(); virtual void v274(); virtual void v275(); virtual void v276(); virtual void v277(); virtual void v278(); virtual void v279(); virtual void v280(); virtual void v281(); virtual void v282(); virtual void v283(); virtual void v284(); virtual void v285(); virtual void v286(); virtual void v287(); virtual void v288(); virtual void v289(); virtual void v290(); virtual void v291(); virtual void v292(); virtual void v293(); virtual void v294(); virtual void v295(); virtual void v296(); virtual void v297(); virtual void v298(); virtual void v299(); virtual void v300(); virtual void v301(); virtual void v302(); virtual void v303(); virtual void v304(); virtual void v305(); virtual void v306(); virtual void v307(); virtual void v308(); virtual void v309(); virtual void v310(); virtual void v311(); virtual void v312(); virtual void v313(); virtual void v314(); virtual void v315(); virtual void v316(); virtual void v317(); virtual void v318(); virtual void v319(); virtual void v320(); virtual void v321(); virtual void v322(); virtual void v323(); virtual void v324(); virtual void v325(); virtual void v326(); virtual void v327(); virtual void v328(); virtual void v329(); virtual void v330(); virtual void v331(); virtual void v332(); virtual void v333(); virtual void v334(); virtual void v335(); virtual void v336(); virtual void v337(); virtual void v338(); virtual void v339(); virtual void v340(); virtual void v341(); virtual void v342(); virtual void v343(); virtual void v344(); virtual void v345(); virtual void v346(); virtual void v347(); virtual void v348(); virtual void v349(); virtual void v350(); virtual void v351(); virtual void v352(); virtual void v353(); virtual void v354(); virtual void v355(); virtual void v356(); virtual void v357(); virtual void v358(); virtual void v359(); virtual void v360(); virtual void v361(); virtual void v362(); virtual void v363(); virtual void v364(); virtual void v365(); virtual void v366(); virtual void v367(); virtual void v368(); virtual void v369(); virtual void v370(); virtual void v371(); virtual void v372(); virtual void v373(); virtual void v374(); virtual void v375(); virtual void v376(); virtual void v377(); virtual void v378(); virtual void v379(); virtual void v380(); virtual void v381(); virtual void v382(); virtual void v383(); virtual void v384(); virtual void v385(); virtual void v386(); virtual void v387(); virtual void v388(); virtual void v389(); virtual void v390(); virtual void v391(); virtual void v392(); virtual void v393(); virtual void v394(); virtual void v395(); virtual void v396(); virtual void v397(); virtual void v398(); virtual void v399(); virtual void v400(); virtual void v401(); virtual void v402(); virtual void v403(); virtual void v404(); virtual void v405(); virtual void v406(); virtual void v407(); virtual void v408(); virtual void v409(); virtual void v410(); virtual void v411(); virtual void v412(); virtual void v413(); virtual void v414(); virtual void v415(); virtual void v416(); virtual void v417(); virtual void v418(); virtual void v419(); virtual void v420(); virtual int v421(int); };
struct Sub_011D4280 {
    int __thiscall f(int a, int b, unsigned char c);
};
int __thiscall Sub_011D4280::f(int a, int b, unsigned char c) {
    if (c) return 0;
    return ((V_011D4280*)((char*)this - 0x880))->v421(a);
}

// ----------------------------------------------------------------------------
// Address: 0x011D4340 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_011D4340()
{
    int result = (*reinterpret_cast<int*>(0x1acfb20) == 0);
    *reinterpret_cast<int*>(0x1acfb20) = result;
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x011D4370 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_011D4370()
{
    int result = (*reinterpret_cast<int*>(0x1acfb24) == 0);
    *reinterpret_cast<int*>(0x1acfb24) = result;
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x011D43A0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_011D43A0()
{
    int result = (*reinterpret_cast<int*>(0x1acfb28) == 0);
    *reinterpret_cast<int*>(0x1acfb28) = result;
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x011D43D0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_011D43D0()
{
    int result = (*reinterpret_cast<int*>(0x1acfb2c) == 0);
    *reinterpret_cast<int*>(0x1acfb2c) = result;
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x011D4480 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_011D4480(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xa98);
    if (value) {
        if ((*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(value) + 0x50) & 1) != 0) {
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x011D44A0 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_011D44A0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180(); virtual void v181(); virtual void v182(); virtual void v183(); virtual void v184(); virtual void v185(); virtual void v186(); virtual void v187(); virtual void v188(); virtual void v189(); virtual void v190(); virtual void v191(); virtual void v192(); virtual void v193(); virtual void v194(); virtual void v195(); virtual void v196(); virtual void v197(); virtual void v198(); virtual void v199(); virtual void v200(); virtual void v201(); virtual void v202(); virtual void v203(); virtual void v204(); virtual void v205(); virtual void v206(); virtual void v207(); virtual void v208(); virtual void v209(); virtual void v210(); virtual void v211(); virtual void v212(); virtual void v213(); virtual void v214(); virtual void v215(); virtual void v216(); virtual void v217(); virtual void v218(); virtual void v219(); virtual void v220(); virtual void v221(); virtual void v222(); virtual void v223(); virtual void v224(); virtual void v225(); virtual void v226(); virtual void v227(); virtual void v228(); virtual void v229(); virtual void v230(); virtual void v231(); virtual void v232(); virtual void v233(); virtual void v234(); virtual void v235(); virtual void v236(); virtual void v237(); virtual void v238(); virtual void v239(); virtual void v240(); virtual void v241(); virtual void v242(); virtual void v243(); virtual void v244(); virtual void v245(); virtual void v246(); virtual void v247(); virtual void v248(); virtual void v249(); virtual void v250(); virtual void v251(); virtual void v252(); virtual void v253(); virtual void v254(); virtual void v255(); virtual void v256(); virtual void v257(); virtual void v258(); virtual void v259(); virtual void v260(); virtual void v261(); virtual void v262(); virtual void v263(); virtual void v264(); virtual void v265(); virtual void v266(); virtual void v267(); virtual void v268(); virtual void v269(); virtual void v270(); virtual void v271(); virtual void v272(); virtual void v273(); virtual void v274(); virtual void v275(); virtual void v276(); virtual void v277(); virtual void v278(); virtual void v279(); virtual void v280(); virtual void v281(); virtual void v282(); virtual void v283(); virtual void v284(); virtual void v285(); virtual void v286(); virtual void v287(); virtual void v288(); virtual void v289(); virtual void v290(); virtual void v291(); virtual void v292(); virtual void v293(); virtual void v294(); virtual void v295(); virtual void v296(); virtual void v297(); virtual void v298(); virtual void v299(); virtual void v300(); virtual void v301(); virtual void v302(); virtual void v303(); virtual void v304(); virtual void v305(); virtual void v306(); virtual void v307(); virtual void v308(); virtual void v309(); virtual void v310(); virtual void v311(); virtual void v312(); virtual void v313(); virtual void v314(); virtual void v315(); virtual void v316(); virtual void v317(); virtual void v318(); virtual void v319(); virtual void v320(); virtual void v321(); virtual void v322(); virtual void v323(); virtual void v324(); virtual void v325(); virtual void v326(); virtual void v327(); virtual void v328(); virtual void v329(); virtual void v330(); virtual void v331(); virtual void v332(); virtual void v333(); virtual void v334(); virtual void v335(); virtual void v336(); virtual void v337(); virtual void v338(); virtual void v339(); virtual void v340(); virtual void v341(); virtual void v342(); virtual void v343(); virtual void v344(); virtual void v345(); virtual void v346(); virtual void v347(); virtual void v348(); virtual void v349(); virtual void v350(); virtual void v351(); virtual void v352(); virtual void v353(); virtual void v354(); virtual void v355(); virtual void v356(); virtual void v357(); virtual void v358(); virtual void v359(); virtual void v360(); virtual void v361(); virtual void v362(); virtual void v363(); virtual void v364(); virtual void v365(); virtual void v366(); virtual void v367(); virtual void v368(); virtual void v369(); virtual void v370(); virtual void v371(); virtual void v372(); virtual void v373(); virtual void v374(); virtual void v375(); virtual void v376(); virtual void v377(); virtual void v378(); virtual void v379(); virtual void v380(); virtual void v381(); virtual void v382(); virtual void v383(); virtual void v384(); virtual void v385(); virtual void v386(); virtual void v387(); virtual void v388(); virtual void v389(); virtual void v390(); virtual void v391(); virtual void v392(); virtual void v393(); virtual void v394(); virtual void v395(); virtual void v396(); virtual void v397(); virtual void v398(); virtual void v399(); virtual void v400(); virtual void v401(); virtual void v402(); virtual void v403(); virtual void v404(); virtual void v405(); virtual void v406(); virtual void v407(); virtual void v408(); virtual void v409(); virtual void v410(); virtual void v411(); virtual void v412(); virtual void v413(); virtual void v414(); virtual void v415(); virtual void v416(); virtual void v417(); virtual void v418(); virtual void v419(); virtual void v420(); virtual void v421(); virtual void v422(); virtual void v423(); virtual void v424(); virtual void v425(); virtual void v426(); virtual void v427(); virtual void v428(); virtual void v429(); virtual void v430(); virtual void v431(); virtual void v432(); virtual void v433(); virtual void v434(); virtual void v435(); virtual void v436(); virtual void v437(); virtual void v438(); virtual void v439(); virtual void v440(); virtual void v441(); virtual void v442(); virtual void v443(float, int, int, int, int);
    int __thiscall f(float a, int b, int c, int d);
};
int __thiscall Sub_011D44A0::f(float a, int b, int c, int d) {
    v443(a, 0, b, c, 0);
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x011D4830 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_011D4830(void* this_ptr, void* _edx) {
    int result = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x3a0);
    if (result) {
        int field_0x54 = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(result) + 0x54);
        if (field_0x54) {
            return *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(field_0x54) + 0x1b0);
        }
        return *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(result) + 0xac);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x011D4980 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_011d4980(int a, int b, float* out) { *out = 0.0f; return 0; }

// ----------------------------------------------------------------------------
// Address: 0x011D4B40 | Size: 61 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Arg_11D4 { int x; float y, z; int pad[3]; int f18; };
struct Obj_11D4 {
    unsigned char p0[0x15C];
    int f15C;
    float f160;
    float f164;
    unsigned char f168;
    unsigned char p169[3];
    int f16C;
    __declspec(noinline) void __thiscall Sub_011D4B40(const Arg_11D4* a);
};
__declspec(noinline) void __thiscall Obj_11D4::Sub_011D4B40(const Arg_11D4* a) {
    f16C = a->f18;
    f15C = a->x;
    f160 = a->y;
    f164 = a->z;
    f168++;
    *(unsigned int*)((char*)this - 0x7F4) |= 0x80000u;
}

// ----------------------------------------------------------------------------
// Address: 0x011D4B80 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __stdcall Sub_009ab3e0(int);
extern int __cdecl Sub_009A69C0();
extern int __cdecl Sub_009ab3e0();

struct Sub_011D4B80 {
    char pad[0x708];
    int m708;
    void __thiscall Sub_009A69C0(int a);
    void __thiscall f(int a);
};
void __thiscall Sub_011D4B80::f(int a) {
    if (m708) Sub_009ab3e0(m708);
    m708 = a;
    Sub_009A69C0(a);
}

// ----------------------------------------------------------------------------
// Address: 0x011D4D00 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_006b9930(void* this_ptr, void* _edx);

void __fastcall Sub_011D4D00(void* this_ptr, void* _edx) {
    void* esi = this_ptr;
    Sub_006b9930(esi, _edx);
    void** vtbl = *reinterpret_cast<void***>(esi);
    void* target = vtbl[0x440 / 4];
    reinterpret_cast<void(__thiscall*)(void*)>(target)(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x011D4E00 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_011D4E00(void* this_ptr, void* _edx)
{
    void* v1 = (*reinterpret_cast<void*(__thiscall***)(void*)>(this_ptr))[0x464 / 4](this_ptr);
    if (v1)
    {
        return *reinterpret_cast<int*>(reinterpret_cast<unsigned char*>(v1) + 0x118);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x011D50F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct B_011D50F0 { char pad[0xb4]; int mB4; };
struct A_011D50F0 { int m0; char pad[0x20]; B_011D50F0* m24; };
int __cdecl Sub_011D50F0(A_011D50F0* a) {
    if (a->m0 && a->m24 && a->m24->mB4) return 1;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x011D5120 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_011D5120(void* a1) {
    int result = 0;
    int* p = *reinterpret_cast<int**>(a1);
    if (p) {
        result = *reinterpret_cast<int*>(reinterpret_cast<char*>(p) + 0x1d8);
        int* q = *reinterpret_cast<int**>(reinterpret_cast<char*>(a1) + 0x24);
        if (q && *reinterpret_cast<int*>(reinterpret_cast<char*>(q) + 0xb4)) {
            result = *reinterpret_cast<int*>(reinterpret_cast<char*>(q) + 0xb4);
        }
    }
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x011D5190 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_011D5190(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xe4c);
    if (value) {
        if ((*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(value) + 0x128) & 0x10) != 0) {
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x011D51B0 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __stdcall Sub_011D51B0(float a) {
    if (*(float*)0x01654394 > *(float*)0x019B8384)
        *(float*)0x019B8388 = a;
}

// ----------------------------------------------------------------------------
// Address: 0x011D57F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_011D57F0 {
    char pad[0xa46];
    unsigned char mA46;
    int __thiscall f(int a);
};
int __thiscall Sub_011D57F0::f(int a) {
    if (mA46 == 2 || (a && mA46 == 1)) return 1;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x011D5910 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_011D5910 {
    char pad[0x528];
    int m528;
    void __thiscall f(void** a, int* b, int* c, int* d);
};
void __thiscall Sub_011D5910::f(void** a, int* b, int* c, int* d) {
    *a = &m528;
    *b = 0;
    *c = 0x01ACFC30;
    *d = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x011D59C0 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Arg_011D59C0 {
    char pad[0x34];
    int m34;
    unsigned int b0 : 1;
    unsigned int b1 : 1;
};
struct Sub_011D59C0 {
    char p1[0x19c];
    unsigned int b0 : 1;
    char p2[0x824];
    int m9c4;
    void __thiscall f(Arg_011D59C0* a);
};
void __thiscall Sub_011D59C0::f(Arg_011D59C0* a) {
    b0 = a->b1;
    m9c4 = a->m34;
}

// ----------------------------------------------------------------------------
// Address: 0x011D5B90 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c827a0(...);
void __fastcall Sub_011D5B90(void* this_ptr, void* _edx) {
    int* esi = reinterpret_cast<int*>(this_ptr);
    Sub_00c827a0();
    if (*(int*)0x19f2890 == 0) {
        esi[0x40 / 4] &= 0xFFFFFFFE;
        esi[0x4C / 4] = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011D5CD0 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int pad[31]; unsigned char m7c; void __thiscall Sub_011d5cd0(int* p); }; void __thiscall _H::Sub_011d5cd0(int* p) { if (m7c & 0x20) *p = 0; }

// ----------------------------------------------------------------------------
// Address: 0x011D5DC0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern float g_Dword_019c2e80;
void __stdcall Sub_011D5DC0(float a1) {
    *reinterpret_cast<float*>(&g_Dword_019c2e80) = a1;
}

// ----------------------------------------------------------------------------
// Address: 0x011D5F70 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_011D5F70 { unsigned char pad[3412]; float val; float Sub_011D5F70(); }; float T_011D5F70::Sub_011D5F70() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x011D60D0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01acfbb0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_011D60D0()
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
    Sub_00453830(iVar1, g_Dword_01acfbb0, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x011D6490 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _FVec3 { float x, y, z; };
struct _H011D6490 { _FVec3 __thiscall Sub_011D6490(); };
_FVec3 __thiscall _H011D6490::Sub_011D6490() {
    return *reinterpret_cast<_FVec3*>(reinterpret_cast<BYTE*>(this) + 8);
}

// ----------------------------------------------------------------------------
// Address: 0x011D64B0 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _FVec3 { float x, y, z; };
struct _H011D64B0 { _FVec3 __thiscall Sub_011D64B0(); };
_FVec3 __thiscall _H011D64B0::Sub_011D64B0() {
    return *reinterpret_cast<_FVec3*>(reinterpret_cast<BYTE*>(this) + 0x14);
}

// ----------------------------------------------------------------------------
// Address: 0x011D64D0 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _FVec3 { float x, y, z; };
struct _H011D64D0 { _FVec3 __thiscall Sub_011D64D0(); };
_FVec3 __thiscall _H011D64D0::Sub_011D64D0() {
    return *reinterpret_cast<_FVec3*>(reinterpret_cast<BYTE*>(this) + 0x20);
}

// ----------------------------------------------------------------------------
// Address: 0x011D6510 | Size: 5 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_011D6510(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9) { return 0; }

// ----------------------------------------------------------------------------
// Address: 0x011D6520 | Size: 5 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_011D6520(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8) { return 0; }

// ----------------------------------------------------------------------------
// Address: 0x011D6740 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Tgt_014F64E0(int a1);
int __cdecl Sub_011D6740(int a1) {
    return Tgt_014F64E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x011D6750 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f49c60(...);
extern int __cdecl Sub_00f41eb0(...);
int __cdecl Sub_011D6750()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc29c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f49c60(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f41eb0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011D69C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0128db40(...);
extern int __cdecl Sub_01286580(...);
int __cdecl Sub_011D69C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ad0ae4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0128db40(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01286580();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011D6B20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010431e0(...);
extern int __cdecl Sub_0100f570(...);
int __cdecl Sub_011D6B20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accdf4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010431e0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100f570();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011D6BB0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_011D6BB0() { return 18700784; }

// ----------------------------------------------------------------------------
// Address: 0x011D7220 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
void __fastcall Sub_011d71c0(void* this_ptr);
void __cdecl Sub_004ac1d0(void* this_ptr, int a1);
}

int __fastcall Sub_011D7220(void* this_ptr, void* _edx, int a1)
{
    Sub_011d71c0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x6c);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011D7370 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cfe20(...);
extern int __cdecl Sub_011d0f90(...);
int __cdecl Sub_011D7370()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace8b8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cfe20(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_011d0f90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011D73A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011bf070(...);
extern int __cdecl Sub_01193e80(...);
int __cdecl Sub_011D73A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace6d0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011bf070(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01193e80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011D73D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011bf430(...);
extern int __cdecl Sub_01196bf0(...);
int __cdecl Sub_011D73D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace71c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011bf430(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01196bf0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011D7400 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011c1080(...);
extern int __cdecl Sub_01199c70(...);
int __cdecl Sub_011D7400()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace8e4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011c1080(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01199c70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011D7740 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011a04a0(...);
extern int __cdecl Sub_01192770(...);
int __cdecl Sub_011D7740()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace870);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011a04a0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01192770();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011D7770 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01041f40(...);
extern int __cdecl Sub_0100d1f0(...);
int __cdecl Sub_011D7770()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acccfc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01041f40(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100d1f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011D77A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cf400(...);
extern int __cdecl Sub_01198090(...);
int __cdecl Sub_011D77A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace840);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cf400(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01198090();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011D7950 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadf0c;
extern void* g_Dword_1acfab4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ab09b0(...);
extern int __cdecl Sub_a8e730(...);
extern int __cdecl Sub_453830(...);
void Sub_011D7950() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadf0c) {
        g_Dword_1aadf0c = reinterpret_cast<void*>(Sub_ab09b0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_a8e730();
    }
    Sub_453830(g_Dword_1aadf0c, g_Dword_1acfab4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011D79B0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ab09b0(...);
extern int __cdecl Sub_00a8e730(...);
int __fastcall Sub_011D79B0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01AADF0C) == 0) {
        int res = Sub_00ab09b0(L"Engine");
        *reinterpret_cast<DWORD*>(0x01AADF0C) = res;
        Sub_00a8e730();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01AADF0C);
}

// ----------------------------------------------------------------------------
// Address: 0x011D79F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa5b24;
extern void* g_Dword_1acfad0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_749430(...);
extern int __cdecl Sub_7332d0(...);
extern int __cdecl Sub_453830(...);
void Sub_011D79F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa5b24) {
        g_Dword_1aa5b24 = reinterpret_cast<void*>(Sub_749430(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_7332d0();
    }
    Sub_453830(g_Dword_1aa5b24, g_Dword_1acfad0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011D7A50 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00749430(...);
extern int __cdecl Sub_007332d0(...);
int __fastcall Sub_011D7A50(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01AA5B24) == 0) {
        int res = Sub_00749430(L"Engine");
        *reinterpret_cast<DWORD*>(0x01AA5B24) = res;
        Sub_007332d0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01AA5B24);
}

// ----------------------------------------------------------------------------
// Address: 0x011D7A90 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa5b24;
extern void* g_Dword_1acfad4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_749430(...);
extern int __cdecl Sub_7332d0(...);
extern int __cdecl Sub_453830(...);
void Sub_011D7A90() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa5b24) {
        g_Dword_1aa5b24 = reinterpret_cast<void*>(Sub_749430(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_7332d0();
    }
    Sub_453830(g_Dword_1aa5b24, g_Dword_1acfad4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011D7AF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadf14;
extern void* g_Dword_1acfad8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_a93190(...);
extern int __cdecl Sub_a8e7d0(...);
extern int __cdecl Sub_453830(...);
void Sub_011D7AF0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadf14) {
        g_Dword_1aadf14 = reinterpret_cast<void*>(Sub_a93190(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_a8e7d0();
    }
    Sub_453830(g_Dword_1aadf14, g_Dword_1acfad8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011D7B50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acfadc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_011D7B50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acfadc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011D7BB0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac5288;
extern void* g_Dword_1acfae0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_df3e50(...);
extern int __cdecl Sub_dd6ec0(...);
extern int __cdecl Sub_453830(...);
void Sub_011D7BB0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac5288) {
        g_Dword_1ac5288 = reinterpret_cast<void*>(Sub_df3e50(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dd6ec0();
    }
    Sub_453830(g_Dword_1ac5288, g_Dword_1acfae0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011D7C10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acfae4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_007ad730(...);
extern int __cdecl Sub_00781a00(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_011D7C10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_007ad730(L"Engine"));
        Sub_00781a00();
    }
    Sub_00453830(g_Dword_1aaa8e8, g_Dword_1acfae4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011D7C70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acfae8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_011D7C70() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acfae8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011D7CD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acfaec;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_011D7CD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acfaec, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011D7D30 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acfaf0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_011D7D30() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acfaf0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011D7D90 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadf18;
extern void* g_Dword_1acfaf4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_aadad0(...);
extern int __cdecl Sub_a8c080(...);
extern int __cdecl Sub_453830(...);
void Sub_011D7D90() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadf18) {
        g_Dword_1aadf18 = reinterpret_cast<void*>(Sub_aadad0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_a8c080();
    }
    Sub_453830(g_Dword_1aadf18, g_Dword_1acfaf4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011D7DF0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00aadad0(...);
extern int __cdecl Sub_00a8c080(...);
int __fastcall Sub_011D7DF0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01AADF18) == 0) {
        int res = Sub_00aadad0(L"Engine");
        *reinterpret_cast<DWORD*>(0x01AADF18) = res;
        Sub_00a8c080();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01AADF18);
}

// ----------------------------------------------------------------------------
// Address: 0x011D7E30 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadf14;
extern void* g_Dword_1acfafc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_a93190(...);
extern int __cdecl Sub_a8e7d0(...);
extern int __cdecl Sub_453830(...);
void Sub_011D7E30() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadf14) {
        g_Dword_1aadf14 = reinterpret_cast<void*>(Sub_a93190(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_a8e7d0();
    }
    Sub_453830(g_Dword_1aadf14, g_Dword_1acfafc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011D7E90 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a93190(...);
extern int __cdecl Sub_00a8e7d0(...);
int __fastcall Sub_011D7E90(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01AADF14) == 0) {
        int res = Sub_00a93190(L"Engine");
        *reinterpret_cast<DWORD*>(0x01AADF14) = res;
        Sub_00a8e7d0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01AADF14);
}

// ----------------------------------------------------------------------------
// Address: 0x011D7ED0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_011D7ED0()
{
    int eax = *reinterpret_cast<int*>(0x1a82ba0);
    if (!eax)
    {
        *reinterpret_cast<int*>(0x1a82ba0) = Sub_004ad730(0x1653c4c);
        Sub_004abaf0();
        eax = *reinterpret_cast<int*>(0x1a82ba0);
    }
    int esi = eax;
    eax = *reinterpret_cast<int*>(0x1a82ba0);
    if (!eax)
    {
        *reinterpret_cast<int*>(0x1a82ba0) = Sub_004ad730(0x1653c4c);
        Sub_004abaf0();
        eax = *reinterpret_cast<int*>(0x1a82ba0);
    }
    int ecx = *reinterpret_cast<int*>(0x1acfb00);
    Sub_00453830(eax, ecx, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x011D7F30 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acfb04;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_011D7F30() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acfb04, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011D7F90 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acfb18;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_011D7F90() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acfb18, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011D7FF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1acfb1c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_011D7FF0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1acfb1c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011D8050 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00A0C6C0();

struct V3 { float x, y, z; };
struct H { void __thiscall Sub_00A0C6C0(V3* out, float a, float b); };
V3* __stdcall Target(V3* out, H* a2) {
    out->x = 0.0f;
    out->y = 0.0f;
    out->z = 0.0f;
    if (a2) a2->Sub_00A0C6C0(out, 0.0f, 0.0f);
    return out;
}

// ----------------------------------------------------------------------------
// Address: 0x011D9670 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_011D9670(BYTE* self, void* _edx, int a1) {
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(self) + 0x34) = (a1 < 1) ? 1 : a1;
}

// ----------------------------------------------------------------------------
// Address: 0x011D9690 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_011D9690(void* this_ptr, void* _edx, int a1) {
    int v1 = a1;
    if (v1 < 1) {
        v1 = 1;
    }
    *reinterpret_cast<int*>(reinterpret_cast<char*>(this_ptr) + 0x38) = v1;
    return v1;
}

// ----------------------------------------------------------------------------
// Address: 0x011D96B0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_4b73a0(...);

extern unsigned int g_Dword_1ad2444;
extern unsigned int g_Dword_1ad2448;
struct Outer_011D96B0 {
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual void d52();
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void d59();
    virtual void d60();
    virtual void d61();
    virtual void d62();
    virtual void d63();
    virtual void d64();
    virtual void d65();
    virtual void d66();
    virtual void d67();
    virtual void vf(unsigned int v);
    unsigned int Sub_4b73a0(unsigned int a, unsigned int b, int c, int d, int e);
};
struct Target_011D96B0 {
    unsigned char pad[0x30];
    int field;
    void Sub_011D96B0(int x);
};
void Target_011D96B0::Sub_011D96B0(int x) {
    if (x < 1) x = 1;
    if (x == field) return;
    field = x;
    Outer_011D96B0* outer = (Outer_011D96B0*)((char*)this - 0x884);
    outer->vf(outer->Sub_4b73a0(g_Dword_1ad2444, g_Dword_1ad2448, 0, 0, 0));
}

// ----------------------------------------------------------------------------
// Address: 0x011DA2E0 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj_11DA2 {
    unsigned char p0[0x9D0];
    int f9D0;
    __declspec(noinline) int __thiscall Sub_011DA2E0(Obj_11DA2** outA, int* outB);
};
__declspec(noinline) int __thiscall Obj_11DA2::Sub_011DA2E0(Obj_11DA2** outA, int* outB) {
    int ret = 0;
    *outA = 0;
    *outB = -1;
    if (f9D0 > 0) {
        *outA = this;
        *outB = 0;
        ret = 1;
    }
    return ret;
}

// ----------------------------------------------------------------------------
// Address: 0x011DA310 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_11D { unsigned char p0[0x9D0]; int f9D0; };
struct Obj_11D {
    unsigned char p0[0x87C];
    Sub_11D* f87C;
    int f880;
    __declspec(noinline) int __thiscall Sub_011DA310(Sub_11D** outA, int* outB);
};
__declspec(noinline) int __thiscall Obj_11D::Sub_011DA310(Sub_11D** outA, int* outB) {
    int ret = 0;
    *outA = 0;
    *outB = -1;
    if (f87C && f87C->f9D0 > f880) {
        *outA = f87C;
        *outB = f880;
        ret = 1;
    }
    return ret;
}

// ----------------------------------------------------------------------------
// Address: 0x011DB020 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _W { DWORD v; };
struct _H011DB020 { _W __thiscall Sub_011DB020(); };
_W __thiscall _H011DB020::Sub_011DB020() {
    _W w;
    w.v = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x3e0);
    return w;
}

// ----------------------------------------------------------------------------
// Address: 0x011DB1B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1acfb3c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_011DB1B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1acfb3c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011DB210 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1acfb40;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_011DB210() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1acfb40, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011DBE50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fe5c;
extern void* g_Dword_1acfb48;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d8e30(...);
extern int __cdecl Sub_6dcdd0(...);
extern int __cdecl Sub_453830(...);
void Sub_011DBE50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fe5c) {
        g_Dword_1a9fe5c = reinterpret_cast<void*>(Sub_6d8e30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6dcdd0();
    }
    Sub_453830(g_Dword_1a9fe5c, g_Dword_1acfb48, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011DBFA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acfb4c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_011DBFA0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acfb4c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011DC000 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fea4;
extern void* g_Dword_1acfb50;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d9970(...);
extern int __cdecl Sub_6eb580(...);
extern int __cdecl Sub_453830(...);
void Sub_011DC000() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fea4) {
        g_Dword_1a9fea4 = reinterpret_cast<void*>(Sub_6d9970(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6eb580();
    }
    Sub_453830(g_Dword_1a9fea4, g_Dword_1acfb50, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011DC060 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1acfb54;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_011DC060() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1acfb54, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011DC310 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ace8e4;
extern void* g_Dword_1acfb58;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_11c1080(...);
extern int __cdecl Sub_1199c70(...);
extern int __cdecl Sub_453830(...);
void Sub_011DC310() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ace8e4) {
        g_Dword_1ace8e4 = reinterpret_cast<void*>(Sub_11c1080(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1199c70();
    }
    Sub_453830(g_Dword_1ace8e4, g_Dword_1acfb58, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011DC370 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011c1080(...);
extern int __cdecl Sub_01199c70(...);
int __fastcall Sub_011DC370(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01ACE8E4) == 0) {
        int res = Sub_011c1080(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x01ACE8E4) = res;
        Sub_01199c70();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01ACE8E4);
}

// ----------------------------------------------------------------------------
// Address: 0x011DC3B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff98;
extern void* g_Dword_1acfb5c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006c7740(...);
extern int __cdecl Sub_006a8e90(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_011DC3B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff98) {
        g_Dword_1a9ff98 = reinterpret_cast<void*>(Sub_006c7740(L"Engine"));
        Sub_006a8e90();
    }
    Sub_00453830(g_Dword_1a9ff98, g_Dword_1acfb5c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011DC410 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff70;
extern void* g_Dword_1acfb60;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6b7630(...);
extern int __cdecl Sub_6a8360(...);
extern int __cdecl Sub_453830(...);
void Sub_011DC410() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff70) {
        g_Dword_1a9ff70 = reinterpret_cast<void*>(Sub_6b7630(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8360();
    }
    Sub_453830(g_Dword_1a9ff70, g_Dword_1acfb60, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011DC470 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fe14;
extern void* g_Dword_1acfb74;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d8b30(...);
extern int __cdecl Sub_6ee880(...);
extern int __cdecl Sub_453830(...);
void Sub_011DC470() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fe14) {
        g_Dword_1a9fe14 = reinterpret_cast<void*>(Sub_6d8b30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6ee880();
    }
    Sub_453830(g_Dword_1a9fe14, g_Dword_1acfb74, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011DC4D0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d8b30(...);
extern int __cdecl Sub_006ee880(...);
int __fastcall Sub_011DC4D0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01A9FE14) == 0) {
        int res = Sub_006d8b30(L"Engine");
        *reinterpret_cast<DWORD*>(0x01A9FE14) = res;
        Sub_006ee880();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01A9FE14);
}

// ----------------------------------------------------------------------------
// Address: 0x011DC510 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe908;
extern void* g_Dword_1acfb78;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00cfbb50(...);
extern int __cdecl Sub_00ce3d70(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_011DC510() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    int iVar1 = reinterpret_cast<int>(g_Dword_1a82ba0);
    if (!g_Dword_1abe908) {
        g_Dword_1abe908 = reinterpret_cast<void*>(Sub_00cfbb50(L"Engine"));
        Sub_00ce3d70();
    }
    Sub_00453830(g_Dword_1abe908, g_Dword_1acfb78, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x011DC570 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe90c;
extern void* g_Dword_1acfb7c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_cf36d0(...);
extern int __cdecl Sub_ce3dd0(...);
extern int __cdecl Sub_453830(...);
void Sub_011DC570() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe90c) {
        g_Dword_1abe90c = reinterpret_cast<void*>(Sub_cf36d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce3dd0();
    }
    Sub_453830(g_Dword_1abe90c, g_Dword_1acfb7c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011DC5D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1acfb84;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_011DC5D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1acfb84, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011DC630 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acfb88;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_011DC630() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acfb88, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011DC690 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acfb8c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_011DC690() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acfb8c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011DC6F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acfb94;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_011DC6F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acfb94, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011DC750 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acfb98;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_011DC750() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acfb98, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011DCA20 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _W { DWORD v; };
struct _H011DCA20 { _W __thiscall Sub_011DCA20(); };
_W __thiscall _H011DCA20::Sub_011DCA20() {
    _W w;
    w.v = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x52c);
    return w;
}

// ----------------------------------------------------------------------------
// Address: 0x011DD690 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ad0ad8;
extern void* g_Dword_1acfba8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_128d900(...);
extern int __cdecl Sub_12864c0(...);
extern int __cdecl Sub_453830(...);
void Sub_011DD690() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ad0ad8) {
        g_Dword_1ad0ad8 = reinterpret_cast<void*>(Sub_128d900(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_12864c0();
    }
    Sub_453830(g_Dword_1ad0ad8, g_Dword_1acfba8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011DD6F0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0128d900(...);
extern int __cdecl Sub_012864c0(...);
int __fastcall Sub_011DD6F0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01AD0AD8) == 0) {
        int res = Sub_0128d900(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x01AD0AD8) = res;
        Sub_012864c0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01AD0AD8);
}

// ----------------------------------------------------------------------------
// Address: 0x011DD7C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe8a0;
extern void* g_Dword_1acfbac;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_cfcf80(...);
extern int __cdecl Sub_ce2c10(...);
extern int __cdecl Sub_453830(...);
void Sub_011DD7C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe8a0) {
        g_Dword_1abe8a0 = reinterpret_cast<void*>(Sub_cfcf80(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce2c10();
    }
    Sub_453830(g_Dword_1abe8a0, g_Dword_1acfbac, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011DD820 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cfcf80(...);
extern int __cdecl Sub_00ce2c10(...);
int __fastcall Sub_011DD820(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01abe8a0) == 0) {
        int res = Sub_00cfcf80(L"Engine");
        *reinterpret_cast<DWORD*>(0x01abe8a0) = res;
        Sub_00ce2c10();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01abe8a0);
}

// ----------------------------------------------------------------------------
// Address: 0x011DD8C0 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_011DD8C0(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x19c);
    if (value) {
        if (*reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(value) + 0x88) != 0) {
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x011DDE00 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1acfbb4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_011DDE00() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1acfbb4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011DDF10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1acfbb8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_011DDF10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1acfbb8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011DDF70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1acfbbc;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_009dc660(...);
extern int __cdecl Sub_009e2350(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_011DDF70() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    int iVar1 = reinterpret_cast<int>(g_Dword_1a82ba0);
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_009dc660(L"Engine"));
        Sub_009e2350();
    }
    Sub_00453830(g_Dword_1aad828, g_Dword_1acfbbc, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x011DDFD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1acfbc0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_011DDFD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1acfbc0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011DE030 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1acfbc4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_011DE030() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1acfbc4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011DE090 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dc7e0(...);
extern int __cdecl Sub_009e2450(...);
extern int __cdecl Sub_009b2850(...);
extern int __cdecl Sub_009e43d0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_011DE090() {
    if (*reinterpret_cast<int*>(0x1aad830) == 0) {
        int eax = Sub_009dc7e0(L"Engine");
        *reinterpret_cast<int*>(0x1aad830) = eax;
        Sub_009e2450();
    }

    int esi = *reinterpret_cast<int*>(0x1aad830);

    if (*reinterpret_cast<int*>(0x1aada5c) == 0) {
        int eax = Sub_009b2850(L"Engine");
        *reinterpret_cast<int*>(0x1aada5c) = eax;
        Sub_009e43d0();
    }

    int eax = *reinterpret_cast<int*>(0x1acfbc8);
    int ecx = *reinterpret_cast<int*>(0x1aada5c);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x011DE0F0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009b2850(...);
extern int __cdecl Sub_009e43d0(...);
int __fastcall Sub_011DE0F0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01aada5c) == 0) {
        int res = Sub_009b2850(L"Engine");
        *reinterpret_cast<DWORD*>(0x01aada5c) = res;
        Sub_009e43d0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01aada5c);
}

// ----------------------------------------------------------------------------
// Address: 0x011DE130 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1acfbcc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_011DE130() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1acfbcc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011DE190 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad830;
extern void* g_Dword_1acfbd0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_009dc7e0(...);
extern int __cdecl Sub_009e2450(...);
extern int __cdecl Sub_00453830(...);
void Sub_011DE190() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad830) {
        g_Dword_1aad830 = reinterpret_cast<void*>(Sub_009dc7e0(L"Engine"));
        Sub_009e2450();
    }
    Sub_00453830(g_Dword_1aad830, g_Dword_1acfbd0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011DE240 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac84c;
extern void* g_Dword_1acfbd4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_853f40(...);
extern int __cdecl Sub_833f40(...);
extern int __cdecl Sub_453830(...);
void Sub_011DE240() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac84c) {
        g_Dword_1aac84c = reinterpret_cast<void*>(Sub_853f40(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_833f40();
    }
    Sub_453830(g_Dword_1aac84c, g_Dword_1acfbd4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011DE2A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac850;
extern void* g_Dword_1acfbd8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_835450(...);
extern int __cdecl Sub_833fa0(...);
extern int __cdecl Sub_453830(...);
void Sub_011DE2A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac850) {
        g_Dword_1aac850 = reinterpret_cast<void*>(Sub_835450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_833fa0();
    }
    Sub_453830(g_Dword_1aac850, g_Dword_1acfbd8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011DE300 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_011DE300(void* this_ptr, void* _edx, void* a1)
{
    void* val = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8);
    *reinterpret_cast<void**>(a1) = val;
    return reinterpret_cast<int>(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x011DE330 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1acfbdc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_011DE330() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1acfbdc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011DE390 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1acfbe0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_011DE390() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1acfbe0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011DE3F0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dc660(...);
extern int __cdecl Sub_009e2350(...);
int __fastcall Sub_011DE3F0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01AAD828) == 0) {
        int res = Sub_009dc660(L"Engine");
        *reinterpret_cast<DWORD*>(0x01AAD828) = res;
        Sub_009e2350();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01AAD828);
}

// ----------------------------------------------------------------------------
// Address: 0x011DE430 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1acfbe4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_011DE430() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1acfbe4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011DE530 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010431e0(...);
extern int __cdecl Sub_0100f570(...);
extern int DAT_01accdf4;

int __cdecl Sub_011DE530(int a1) {
    int result;
    int node;

    if (a1 != 0) {
        if (DAT_01accdf4 == 0) {
            DAT_01accdf4 = Sub_010431e0(L"WillowGame");
            Sub_0100f570();
            if (DAT_01accdf4 == 0) {
                result = a1;
                goto done;
            }
        }
        node = *(int*)(a1 + 0x34);
        if (node != 0) {
            do {
                if (node == DAT_01accdf4) {
                    result = a1;
                    goto done;
                }
                node = *(int*)(node + 0x48);
            } while (node != 0);
        }
        result = 0;
    } else {
        result = 0;
    }
done:
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x011DE590 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cfe20(...);
extern int __cdecl Sub_011d0f90(...);
extern int DAT_01ace8b8;

int __cdecl Sub_011DE590(int a1) {
    int result;
    int node;

    if (a1 != 0) {
        if (DAT_01ace8b8 == 0) {
            DAT_01ace8b8 = Sub_011cfe20(L"WillowGame");
            Sub_011d0f90();
            if (DAT_01ace8b8 == 0) {
                result = a1;
                goto done;
            }
        }
        node = *(int*)(a1 + 0x34);
        if (node != 0) {
            do {
                if (node == DAT_01ace8b8) {
                    result = a1;
                    goto done;
                }
                node = *(int*)(node + 0x48);
            } while (node != 0);
        }
        result = 0;
    } else {
        result = 0;
    }
done:
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x011DE5F0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a10ed0(...);
extern int __cdecl Sub_00a12030(...);
extern int DAT_01aadb18;

int __cdecl Sub_011DE5F0(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01aadb18 == 0) {
            DAT_01aadb18 = Sub_00a10ed0(L"Engine");
            Sub_00a12030();
            if (DAT_01aadb18 == 0) {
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
            if (local_8 == DAT_01aadb18) {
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
// Address: 0x011DE650 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f73070(...);
extern int __cdecl Sub_00f6c330(...);
extern int DAT_01acc26c;

int __cdecl Sub_011DE650(int a1) {
    int result;
    int node;

    if (a1 != 0) {
        if (DAT_01acc26c == 0) {
            DAT_01acc26c = Sub_00f73070(L"WillowGame");
            Sub_00f6c330();
            if (DAT_01acc26c == 0) {
                result = a1;
                goto done;
            }
        }
        node = *(int*)(a1 + 0x34);
        if (node != 0) {
            do {
                if (node == DAT_01acc26c) {
                    result = a1;
                    goto done;
                }
                node = *(int*)(node + 0x48);
            } while (node != 0);
        }
        result = 0;
    } else {
        result = 0;
    }
done:
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x011DE6B0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01041f40(...);
extern int __cdecl Sub_0100d1f0(...);
extern int DAT_01acccfc;

int __cdecl Sub_011DE6B0(int a1) {
    int result;
    int node;

    if (a1 != 0) {
        if (DAT_01acccfc == 0) {
            DAT_01acccfc = Sub_01041f40(L"WillowGame");
            Sub_0100d1f0();
            if (DAT_01acccfc == 0) {
                result = a1;
                goto done;
            }
        }
        node = *(int*)(a1 + 0x34);
        if (node != 0) {
            do {
                if (node == DAT_01acccfc) {
                    result = a1;
                    goto done;
                }
                node = *(int*)(node + 0x48);
            } while (node != 0);
        }
        result = 0;
    } else {
        result = 0;
    }
done:
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x011DE790 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cf400(...);
extern int __cdecl Sub_01198090(...);
extern int DAT_01ace840;

int __cdecl Sub_011DE790(int a1) {
    int result;
    int node;

    if (a1 != 0) {
        if (DAT_01ace840 == 0) {
            DAT_01ace840 = Sub_011cf400(L"WillowGame");
            Sub_01198090();
            if (DAT_01ace840 == 0) {
                result = a1;
                goto done;
            }
        }
        node = *(int*)(a1 + 0x34);
        if (node != 0) {
            do {
                if (node == DAT_01ace840) {
                    result = a1;
                    goto done;
                }
                node = *(int*)(node + 0x48);
            } while (node != 0);
        }
        result = 0;
    } else {
        result = 0;
    }
done:
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x011DE7F0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();

void __cdecl Sub_011DE7F0(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[60 / 4] = 0x1683820;
        p[0 / 4] = 0x1884558;
        p[60 / 4] = 0x1884544;
        p[68 / 4] = 0xffffffff;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011DE820 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011DE820(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18846b0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011DE840 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011DE840(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18847f8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011DE860 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011DE860(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x166bf28;
        *(volatile DWORD*)a1 = 0x1884af8;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x1884ac0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011DE890 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011DE890(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x166bf28;
        *(volatile DWORD*)a1 = 0x1884cd0;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x1884c98;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011DE8C0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011DE8C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x166bf28;
        *(volatile DWORD*)a1 = 0x1884ea8;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x1884e70;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011DE8F0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011DE8F0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x166bf28;
        *(volatile DWORD*)a1 = 0x1885080;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x1885048;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011DE920 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011DE920(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x166bf28;
        *(volatile DWORD*)a1 = 0x1885258;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x1885220;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011DE950 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011DE950(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x166bf28;
        *(volatile DWORD*)a1 = 0x1885448;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x1885410;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011DE980 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_011D75E0(void* this_ptr);
}

void __cdecl Sub_011DE980(void* a1) {
    if (a1 != 0) {
        Sub_011D75E0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011EA2A0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00756f60(int);
extern int __cdecl Sub_00756f60();

struct Sub_011EA2A0 {
    char pad[8];
    int m8;
    void __thiscall f(int a, int b, int c, int d, int e);
};
void __thiscall Sub_011EA2A0::f(int a, int b, int c, int d, int e) {
    if (a == 0x5aa && !b) m8 = Sub_00756f60(c);
}

// ----------------------------------------------------------------------------
// Address: 0x011ECC90 | Size: 66 bytes | Match: 100.0%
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
    virtual void v278();
    virtual void v279();
    virtual void v280();
    virtual void v281();
    virtual void v282();
    virtual void v283();
    virtual void v284();
    virtual void v285();
    virtual void v286();
    virtual void v287();
    virtual void v288();
    virtual void v289();
    virtual void v290();
    virtual void v291();
    virtual void v292();
    virtual void v293();
    virtual void v294();
    virtual void v295();
    virtual void v296();
    virtual void v297();
    virtual void v298();
    virtual void v299();
    virtual void v300();
    virtual void v301();
    virtual void v302();
    virtual void v303();
    virtual void v304();
    virtual void v305();
    virtual void v306();
    virtual void v307();
    virtual void v308();
    virtual void v309();
    virtual void v310();
    virtual void v311();
    virtual void v312();
    virtual void v313();
    virtual void v314();
    virtual void v315();
    virtual void v316();
    virtual void v317();
    virtual void v318();
    virtual void v319();
    virtual void v320();
    virtual void v321();
    virtual void v322();
    virtual void v323();
    virtual void v324();
    virtual void v325();
    virtual void v326();
    virtual void v327();
    virtual void v328();
    virtual void v329();
    virtual void v330();
    virtual void v331();
    virtual void v332();
    virtual void v333();
    virtual void v334();
    virtual void v335();
    virtual void v336();
    virtual void v337();
    virtual void v338();
    virtual void v339();
    virtual void v340();
    virtual void v341();
    virtual void v342();
    virtual void v343();
    virtual void v344();
    virtual void v345();
    virtual void v346();
    virtual void v347();
    virtual void v348();
    virtual void v349();
    virtual void v350();
    virtual void v351();
    virtual void v352();
    virtual void v353();
    virtual void v354();
    virtual void v355();
    virtual void v356();
    virtual void v357();
    virtual void v358();
    virtual void v359();
    virtual void v360();
    virtual void v361();
    virtual void v362();
    virtual void v363();
    virtual void v364();
    virtual void v365();
    virtual void v366();
    virtual void v367();
    virtual void v368();
    virtual void v369();
    virtual void v370();
    virtual void v371();
    virtual void v372();
    virtual void v373();
    virtual void v374();
    virtual void v375();
    virtual void v376();
    virtual void v377();
    virtual void v378();
    virtual void v379();
    virtual void v380();
    virtual void v381();
    virtual void v382();
    virtual void v383();
    virtual void v384();
    virtual void v385();
    virtual void v386();
    virtual void v387();
    virtual void v388();
    virtual void v389();
    virtual void v390();
    virtual void v391();
    virtual void v392();
    virtual void v393();
    virtual void v394();
    virtual void v395();
    virtual void v396();
    virtual void v397();
    virtual void v398();
    virtual void v399();
    virtual void v400();
    virtual void v401();
    virtual void v402();
    virtual void v403();
    virtual void v404();
    virtual void v405();
    virtual void v406();
    virtual void v407();
    virtual void v408();
    virtual void v409();
    virtual void v410();
    virtual void v411();
    virtual void v412();
    virtual void v413();
    virtual void v414();
    virtual void v415();
    virtual void v416();
    virtual void v417();
    virtual void v418();
    virtual void v419();
    virtual void v420();
    virtual void v421();
    virtual void v422();
    virtual void v423();
    virtual void v424();
    virtual void v425();
    virtual void v426();
    virtual void v427();
    virtual void v428();
    virtual void v429();
    virtual void v430();
    virtual void v431();
    virtual void v432();
    virtual void v433();
    virtual void v434();
    virtual void v435();
    virtual void v436();
    virtual void v437();
    virtual void v438();
    virtual void v439();
    virtual void v440();
    virtual void v441();
    virtual void v442();
    virtual void v443();
    virtual void v444();
    virtual void v445();
    virtual void v446();
    virtual void v447();
    virtual void v448();
    virtual void v449();
    virtual void v450();
    virtual void v451();
    virtual void v452();
    virtual void v453();
    virtual void v454();
    virtual void v455();
    virtual void v456();
    virtual void v457();
    virtual void v458();
    virtual void v459();
    virtual void v460();
    virtual void v461();
    virtual void v462();
    virtual void v463();
    virtual void v464();
    virtual void v465();
    virtual void v466();
    virtual void v467();
    virtual void v468();
    virtual void v469();
    virtual void v470();
    virtual void v471();
    virtual void v472();
    virtual void v473();
    virtual void v474();
    virtual void v475();
    virtual void v476();
    virtual void v477();
    virtual void v478();
    virtual void v479();
    virtual void v480();
    virtual void v481();
    virtual void v482();
    virtual void v483();
    virtual void v484();
    virtual void v485();
    virtual void v486();
    virtual void v487();
    virtual void v488();
    virtual void v489();
    virtual void v490();
    virtual void v491();
    virtual void v492();
    virtual void v493();
    virtual void v494();
    virtual void v495();
    virtual void v496();
    virtual void v497();
    virtual void v498();
    virtual void v499();
    virtual void v500();
    virtual void v7d4(int a, int b, void* s);
    int __thiscall check();
};
extern "C" Obj* __cdecl fn_f45c60(int);
struct S {
    char pad[0xdc];
    int fdc;
    void __thiscall Target(int a, int b);
};
void __thiscall S::Target(int a, int b) {
    Obj* o = fn_f45c60(fdc);
    if (o && o->check()) {
        o->v7d4(a, b, this);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011EEDD0 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011eec90();

int __stdcall Sub_011eec90(int); struct _H { int __thiscall Sub_011eedd0(int a, int b, int c); }; int __thiscall _H::Sub_011eedd0(int a, int b, int c) { return Sub_011eec90(a); }

// ----------------------------------------------------------------------------
// Address: 0x011EEDE0 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011eec90();

int __stdcall Sub_011eec90(int); struct _H { int __thiscall Sub_011eede0(int a, int b); }; int __thiscall _H::Sub_011eede0(int a, int b) { return Sub_011eec90(a); }

// ----------------------------------------------------------------------------
// Address: 0x011EEEB0 | Size: 153 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _Pt_011EEEB0 { float pre[2]; float InVal; float pad[0]; };
struct _Arr_011EEEB0 {
    _Pt_011EEEB0* Data; int Num; int Max;
    _Pt_011EEEB0& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x263, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _H011EEEB0 {
    BYTE pad[0x78];
    _Arr_011EEEB0 Points;
    void __thiscall Sub_011eeeb0(float* MinT, float* MaxT);
};
void __thiscall _H011EEEB0::Sub_011eeeb0(float* MinT, float* MaxT) {
    if (Points.Num == 0) {
        *MinT = 0.0f;
        *MaxT = 0.0f;
        return;
    }
    *MinT = Points(0).InVal;
    *MaxT = Points(Points.Num - 1).InVal;
}

// ----------------------------------------------------------------------------
// Address: 0x011EEF50 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Elem_011EEF50 {
    unsigned char pad[8];
    float f;
};
struct Arr_011EEF50 { Elem_011EEF50* Data; int Num; };
struct S_011EEF50 {
    unsigned char pre[0x78];
    Arr_011EEF50 arr;
    float fn_011EEF50(int i);
};
float S_011EEF50::fn_011EEF50(int i) {
    if (i < 0 || i >= arr.Num) return 0.0f;
    Arr_011EEF50* a = &arr;
    if (i < 0 || (i >= a->Num && (i != 0 || a->Num != 0))) {
        appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8);
    }
    return a->Data[i].f;
}

// ----------------------------------------------------------------------------
// Address: 0x011EF560 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011eedf0(...);
extern int __cdecl Sub_011de2a0(...);
int __cdecl Sub_011EF560()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfbd8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011eedf0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_011de2a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011EF590 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011ea9b0(...);
extern int __cdecl Sub_011dc410(...);
int __cdecl Sub_011EF590()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfb60);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011ea9b0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_011dc410();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011EF5C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011de9a0(...);
extern int __cdecl Sub_011d7af0(...);
int __cdecl Sub_011EF5C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfad8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011de9a0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_011d7af0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011F0E70 | Size: 51 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004661D0();

struct H { void __thiscall Sub_004661D0(float a, float* b, int z); };
struct S {
    char pad[0xd8];
    H fd8;
    void __thiscall Target(float a);
};
void __thiscall S::Target(float a) {
    float d = *(float*)0x1654394;
    fd8.Sub_004661D0(a, &d, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x011F1EB0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acfb60;
extern void* g_Dword_1acfb64;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_11ea9b0(...);
extern int __cdecl Sub_11dc410(...);
extern int __cdecl Sub_453830(...);
void Sub_011F1EB0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acfb60) {
        g_Dword_1acfb60 = reinterpret_cast<void*>(Sub_11ea9b0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_11dc410();
    }
    Sub_453830(g_Dword_1acfb60, g_Dword_1acfb64, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011F1F10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acfb60;
extern void* g_Dword_1acfb68;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_11ea9b0(...);
extern int __cdecl Sub_11dc410(...);
extern int __cdecl Sub_453830(...);
void Sub_011F1F10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acfb60) {
        g_Dword_1acfb60 = reinterpret_cast<void*>(Sub_11ea9b0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_11dc410();
    }
    Sub_453830(g_Dword_1acfb60, g_Dword_1acfb68, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011F1F70 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011ea9b0(...);
extern int __cdecl Sub_011dc410(...);
int __fastcall Sub_011F1F70(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01acfb60) == 0) {
        int res = Sub_011ea9b0(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x01acfb60) = res;
        Sub_011dc410();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01acfb60);
}

// ----------------------------------------------------------------------------
// Address: 0x011F1FD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acfb60;
extern void* g_Dword_1acfb70;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_11ea9b0(...);
extern int __cdecl Sub_11dc410(...);
extern int __cdecl Sub_453830(...);
void Sub_011F1FD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acfb60) {
        g_Dword_1acfb60 = reinterpret_cast<void*>(Sub_11ea9b0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_11dc410();
    }
    Sub_453830(g_Dword_1acfb60, g_Dword_1acfb70, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011F6380 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FString_011F6380 {
    void* Data;
    INT Num;
    INT Max;
    FString_011F6380(const wchar_t* s);
    ~FString_011F6380();
};
FString_011F6380 __stdcall Sub_011F6380() {
    return FString_011F6380(L"test");
}

// ----------------------------------------------------------------------------
// Address: 0x011F6480 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011de9a0(...);
extern int __cdecl Sub_011d7af0(...);
extern int DAT_01acfad8;

int __cdecl Sub_011F6480(int a1) {
    int result;
    int node;

    if (a1 != 0) {
        if (DAT_01acfad8 == 0) {
            DAT_01acfad8 = Sub_011de9a0(L"WillowGame");
            Sub_011d7af0();
            if (DAT_01acfad8 == 0) {
                result = a1;
                goto done;
            }
        }
        node = *(int*)(a1 + 0x34);
        if (node != 0) {
            do {
                if (node == DAT_01acfad8) {
                    result = a1;
                    goto done;
                }
                node = *(int*)(node + 0x48);
            } while (node != 0);
        }
        result = 0;
    } else {
        result = 0;
    }
done:
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x011F7DB0 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011F0E10(...);
extern int __cdecl Sub_011F63B0(...);

void* __stdcall Sub_011F0E10(void* a1);
struct Helper_011F7DB0 {
    void Sub_011F63B0(void* p);
};
void __stdcall Sub_011F7DB0(void* a1) {
    if (a1 == 0) return;
    if (*reinterpret_cast<void**>(reinterpret_cast<char*>(a1) + 0x430) == 0) return;
    void* r = Sub_011F0E10(a1);
    if (r == 0) return;
    unsigned char* p = *reinterpret_cast<unsigned char**>(reinterpret_cast<char*>(a1) + 0x430);
    reinterpret_cast<Helper_011F7DB0*>(reinterpret_cast<BYTE*>(p) + 0x338)->Sub_011F63B0(&r);
}

// ----------------------------------------------------------------------------
// Address: 0x011F8050 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acfb68;
extern void* g_Dword_1acfb6c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_11eaa70(...);
extern int __cdecl Sub_11f1f10(...);
extern int __cdecl Sub_453830(...);
void Sub_011F8050() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acfb68) {
        g_Dword_1acfb68 = reinterpret_cast<void*>(Sub_11eaa70(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_11f1f10();
    }
    Sub_453830(g_Dword_1acfb68, g_Dword_1acfb6c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011F80B0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011eaa70(...);
extern int __cdecl Sub_011f1f10(...);
int __fastcall Sub_011F80B0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01acfb68) == 0) {
        int res = Sub_011eaa70(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x01acfb68) = res;
        Sub_011f1f10();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01acfb68);
}

// ----------------------------------------------------------------------------
// Address: 0x011FB040 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d75090();

struct _H849D20 { void Sub_00d75090(int, int); };
void __fastcall Sub_011FB040(void* self, void* _edx, int idx) {
    if (idx >= 0 && idx < *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(self) + 0x7c)) {
        reinterpret_cast<_H849D20*>(reinterpret_cast<BYTE*>(self) + 0x78)->Sub_00d75090(idx, 1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011FD3F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_011fd140(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011FD3F0(void* this_ptr, void* _edx, uint8_t a1)
{
    Sub_011fd140(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x1dc);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011FD4B0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_011fd420(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011FD4B0(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_011fd420(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x4c);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011FD730 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_011fd610(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011FD730(void* this_ptr, void* _edx, uint8_t a1)
{
    Sub_011fd610(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x9c);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011FD760 | Size: 74 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b73a0(...);
struct _H_Sub_011FD760 { DWORD Sub_004b73a0(DWORD, DWORD, int, DWORD*, int); };
extern DWORD g_Dword_01ad0dbc;
extern DWORD g_Dword_01ad0dc0;
void __fastcall Sub_011FD760(BYTE* self, void* _edx, DWORD a1, DWORD a2) {
    DWORD args[2];
    args[0] = a1;
    args[1] = a2;
    BYTE* obj = self - 0x3c;
    void** vtbl = *reinterpret_cast<void***>(obj);
    DWORD r = reinterpret_cast<_H_Sub_011FD760*>(obj)->Sub_004b73a0(g_Dword_01ad0dbc, g_Dword_01ad0dc0, 0, args, 0);
    reinterpret_cast<void(__thiscall*)(void*, DWORD)>(vtbl[0x10c / 4])(obj, r);
}

// ----------------------------------------------------------------------------
// Address: 0x011FD7B0 | Size: 74 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b73a0(...);
struct _H_Sub_011FD7B0 { DWORD Sub_004b73a0(DWORD, DWORD, int, DWORD*, int); };
extern DWORD g_Dword_01ad1308;
extern DWORD g_Dword_01ad130c;
void __fastcall Sub_011FD7B0(BYTE* self, void* _edx, DWORD a1, DWORD a2) {
    DWORD args[2];
    args[0] = a1;
    args[1] = a2;
    BYTE* obj = self - 0x3c;
    void** vtbl = *reinterpret_cast<void***>(obj);
    DWORD r = reinterpret_cast<_H_Sub_011FD7B0*>(obj)->Sub_004b73a0(g_Dword_01ad1308, g_Dword_01ad130c, 0, args, 0);
    reinterpret_cast<void(__thiscall*)(void*, DWORD)>(vtbl[0x10c / 4])(obj, r);
}

// ----------------------------------------------------------------------------
// Address: 0x011FDA00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_011fd930(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011FDA00(void* this_ptr, void* _edx, uint8_t a1)
{
    Sub_011fd930(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xfc);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011FDB90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_011fdb30(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011FDB90(void* this_ptr, void* _edx, uint8_t a1)
{
    Sub_011fdb30(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x178);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011FDC20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_011fdbc0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011FDC20(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_011fdbc0(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x178);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011FDEE0 | Size: 79 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006cbe50(...);
int __fastcall Sub_011FDEE0(void* this_ptr, void* _edx)
{
    volatile DWORD* p = reinterpret_cast<volatile DWORD*>(this_ptr);
    Sub_006cbe50();
    p[0x194 / 4] = 0x17eabfc;
    p[0x1b0 / 4] = 0x17ab284;
    p[0 / 4] = 0x1886ef0;
    p[0x3c / 4] = 0x1886eb8;
    p[0x40 / 4] = 0x1886eb0;
    p[0x44 / 4] = 0x1886e8c;
    p[0x194 / 4] = 0x1886e6c;
    p[0x1b0 / 4] = 0x1886e4c;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011FDF30 | Size: 80 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b73a0(...);
struct _H_011FDF30 { DWORD Sub_004b73a0(DWORD, DWORD, int, DWORD*, int); };
extern DWORD g_Dword_01ad0dbc;
extern DWORD g_Dword_01ad0dc0;
void __fastcall Sub_011FDF30(BYTE* self, void* _edx, DWORD a1, DWORD a2) {
    DWORD args[2];
    args[0] = a1;
    args[1] = a2;
    BYTE* obj = self - 0x1b0;
    void** vtbl = *reinterpret_cast<void***>(obj);
    DWORD r = reinterpret_cast<_H_011FDF30*>(obj)->Sub_004b73a0(g_Dword_01ad0dbc, g_Dword_01ad0dc0, 0, args, 0);
    reinterpret_cast<void(__thiscall*)(void*, DWORD)>(vtbl[0x10c / 4])(obj, r);
}

// ----------------------------------------------------------------------------
// Address: 0x011FE2B0 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_011FE2B0(void* this_ptr, void* _edx)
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
    p[0x00 / 4] = 0x1887390;
    p[0x3C / 4] = 0x188735c;
    p[0x40 / 4] = 0x1887354;
    p[0x44 / 4] = 0x1887330;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011FE570 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_011FE4C0(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_011FE570(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_011FE4C0(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x27C);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x011FE910 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_011fe8b0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_011FE910(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_011fe8b0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xf4);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x011FECA0 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_011FECA0(void* this_ptr, void* _edx)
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
    p[0x00 / 4] = 0x1888ef8;
    p[0x3C / 4] = 0x1888ec0;
    p[0x40 / 4] = 0x1888eb8;
    p[0x44 / 4] = 0x1888e94;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011FEDB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_011fed40(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011FEDB0(void* this_ptr, void* _edx, uint8_t a1)
{
    Sub_011fed40(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 524);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011FEF60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_011fede0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_011FEF60(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;
    Sub_011fede0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xb4);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x012004B0 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f60d00();

struct _T012004B0 { void __thiscall Sub_00f60d00(int a); };
struct _H012004B0 { void __thiscall Sub_012004B0(int a); };
void __thiscall _H012004B0::Sub_012004B0(int a) {
    reinterpret_cast<_T012004B0*>(reinterpret_cast<BYTE*>(this) + 0xce8)->Sub_00f60d00(a);
}

