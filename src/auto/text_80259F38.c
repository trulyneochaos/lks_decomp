// Code of main that had no source file yet: decomp.wtf gave it this one.
typedef struct { float x, y, z; } Vec3;
#define FIELD(p, off, type) (*(type *)((p) + (off)))
#define FLOAT(p, off) FIELD(p, off, float)
#define PTR(p, off) FIELD(p, off, char *)
extern double lbl_8055CBD0;
extern float lbl_8055CB78, lbl_805576B4, lbl_8055CB18, lbl_8055CBD8, lbl_8055CB4C, lbl_8055CB14;
extern int fn_801227F8();
extern int fn_80113614();
extern int fn_8012280C();
extern int fn_802ED91C();
extern int fn_8023124C();
extern char *fn_800AEE70();
extern char *fn_800B3CE4();
extern int fn_80346198();
extern int fn_8007E818();
extern int fn_8007E914();
extern int fn_8007EFE8();
extern int fn_8007F12C();
extern int fn_800FC174();
extern int fn_800FC190();
extern int fn_800FC1C8();
extern int fn_80231BAC();
extern int fn_80231BC4();
extern int fn_80231BB4();
extern int fn_802ED95C(void *, float);
extern int fn_802653D0();
extern int fn_801167B4();
extern int fn_802EDA18(void *, float);
extern int fn_801164E0();
extern int fn_8023122C();
extern int fn_8023123C();
// split_file divides it into the game's real files (file_status shows its range).
