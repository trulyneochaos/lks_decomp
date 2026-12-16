// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec3 { float x, y, z; } Vec3;

typedef struct Obj Obj;
typedef struct VT {
    void *v00;
    void *v04;
    void *v08;
    void *v0c;
    void *v10;
    void *v14;
    void *v18;
    void *v1c;
    void *v20;
    void *v24;
    void *v28;
    void *v2c;
    void *v30;
    void *v34;
    void *v38;
    void *v3c;
    void *v40;
    void *v44;
    void *v48;
    void *v4c;
    void *v50;
    void *v54;
    void *v58;
    void *v5c;
    void *v60;
    void *v64;
    void *v68;
    void *v6c;
    void *v70;
    void *v74;
    void *v78;
    void *v7c;
    void *v80;
    void *v84;
    void *v88;
    void *v8c;
    void *v90;
    void *v94;
    void *v98;
    void *v9c;
    void *va0;
    void *va4;
    void *va8;
    void *vac;
    void *vb0;
} VT;

struct Obj {
    VT *vt;
};

extern void fn_80341FEC(void *);
extern void *fn_80341FF0(void *);
extern int fn_800EC544(void *);
extern void *fn_800AEE70(void);
extern void *fn_800B3CE4(void *, int);
extern void *fn_80050844(void *, int);
extern void PSVECNormalize(Vec3 *in, Vec3 *out);
extern float fn_800E7F98(Vec3 *out, Vec3 *a, Vec3 *b, Vec3 *c, int flags, float f);
extern void fn_8007EA50(void *, void *);
extern void fn_8004C018(void *);
extern float lbl_8055A400;
