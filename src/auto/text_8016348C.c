// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

typedef struct {
    float x, y, z;
} Vec_8016348C;

typedef struct {
    int id;
    float dist;
} Entry_8016348C;

extern void fn_80059AB4(void);
extern void *fn_80095E60(void);
extern void fn_80058E8C(void *, void *);
extern void *fn_800AEE70(void);
extern void *fn_800B3CE4(void *, int);
extern float fn_80056880(void *, void *);
extern void qsort(void *, unsigned int, unsigned int, void *);
extern void memset(void *, int, unsigned int);
extern int fn_80163450(const void *a, const void *b);
