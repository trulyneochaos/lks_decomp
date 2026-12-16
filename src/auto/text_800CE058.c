// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec { float x, y, z; } Vec;
typedef struct V4 { float x, y, z, w; } V4;

extern char lbl_8046361D[];
extern const char lbl_805553FA[];
extern void *const lbl_80557568;
extern float lbl_80559488;
extern float lbl_8055947C;
extern float lbl_805595D4;
extern float lbl_8055971C;

extern void OSReport(const char *, ...);
extern void fn_800728C0(void *);
extern void fn_800728E4(void *, void *, int, int);
extern void fn_80072A80(void *);
extern void fn_8007A01C(void *);
extern void fn_80051CB8(void *, int, void *, void *, int);
extern void fn_8009ADA0(void *, int);
extern void fn_8009B084(void *, void *);
extern void fn_8007A318(void *, void *);
extern void __destroy_arr(void *, void *, int, int);
extern void dtor_8004CD58(void);
extern void dtor_8004CC60(void *, int);
extern void *fn_8005631C(void *, int);
extern void fn_8004FDF0(void *, void *, float, float);
extern void fn_8004E66C(void *, void *);
extern void fn_8007E818(void *, void *);
extern void fn_800E09BC(void *, void *, void *, float);
extern int fn_800E0AA4(void *, void *);
extern void fn_8007EA50(void *, void *);
