// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
class VRes { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(void *); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(int, int); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); };
struct Ent { char pad0[0x10]; float f10; unsigned char b14; signed char b15; signed char b16; signed char b17; signed char b18; signed char b19; signed char b1a; signed char b1b; signed char b1c; signed char b1d; signed char b1e; signed char b1f; signed char b20; signed char b21; signed char b22; signed char b23; signed char b24; signed char b25; signed char b26; signed char b27; signed char b28; signed char b29; signed char b2a; signed char b2b; signed char b2c; signed char b2d; signed char b2e; signed char b2f; signed char b30; signed char b31; signed char b32; signed char b33; signed char b34; signed char b35; signed char b36; signed char b37; };
extern "C" void *fn_80166CB8(void *, int);
extern "C" void OSReport(const char *, ...);
extern "C" void fn_80392974(void *);
extern "C" char *strncpy(char *, const char *, int);
extern "C" void *fn_80165BB0(void *, char *);
extern "C" int fn_80392818(void *);
extern "C" int fn_80392C58(void *);
extern "C" int fn_801649F8(char *, int);
extern "C" int fn_80164810(char *, int);
extern "C" int fn_80164F58(char *, void *, const char *);
extern "C" char *sprintf(char *, const char *, ...);
extern "C" int fn_8033FFE8(char *, int);
extern "C" void *memset(void *, int, int);
extern "C" char lbl_80493C70[];
extern "C" const float lbl_80493BFC[];
extern "C" void *lbl_80557008;

extern "C" int fn_80392338(char *self)
{
    char buf[0x18];
    char name[0x20];
    VRes *snd;
    Ent *e;
    float v[3];
    float f;
    int i, n, j;

    if (*(void **)(self + 4) == 0)
        return 0;
    snd = (VRes *)fn_80166CB8(*(void **)(self + 4), 0x80);
    if (snd == 0) {
        for (j = 0; j < 0x15; j += 2) {
            *(char *)(self + 0x14 + j) = 0;
            *(char *)(self + 0x15 + j) = -1;
        }
        return 0;
    }
    fn_80392818(self);
    fn_80392C58(self);
    fn_801649F8(self, (int)lbl_80557008);
    fn_80164810(self, 0);
    for (i = 0; i < 0x15; i++) {
        e = (Ent *)(self + 0x14 + i * 2);
        sprintf(name, lbl_80493C70, i + 1);
        (void)fn_80165BB0(snd, buf);
        *(float *)v = *(float *)buf;
        *((float *)v + 1) = *(float *)(buf + 4);
        *((float *)v + 2) = *(float *)(buf + 8);
        switch (e->b14) {
        case 0:
            *(float *)(buf + 8) += *(float *)(self + 0x10);
            if (*(float *)(buf + 8) >= -274.0f) {
                *(float *)(buf + 8) = -274.0f;
                e->b14 = 2;
                *(float *)(buf + 4) = lbl_80493BFC[e->b15];
            }
            break;
        case 1:
            *(float *)(buf + 8) = -274.0f;
            memset(name, 0, 0x15);
            for (j = 0; j < 0x15; j += 2)
                ;
            break;
        case 2:
        case 3:
            *(float *)(buf + 8) = 140.0f;
            break;
        }
        fn_80164F58((char *)snd, v, name);
    }
    return 0;
}
