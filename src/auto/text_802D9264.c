// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    float x, y, z;
} V3_802D9264;

typedef struct {
    V3_802D9264 pos;
    V3_802D9264 vel;
    V3_802D9264 dir;
    V3_802D9264 old;
} Part802D9264;

typedef struct {
    Part802D9264 p[3];
} Ent802D9264;

extern void *fn_80059AB4(void);
extern int fn_80095E60(void *);
extern void fn_80058E8C(void *, void *);
extern unsigned int fn_8012EDDC(void);
extern float fn_80451410(float);
extern float fn_80451478(float);
extern void PSVECNormalize(const V3_802D9264 *, V3_802D9264 *);
extern float PSVECMag(const V3_802D9264 *);
extern float lbl_8055DCB0, lbl_8055DCB4, lbl_8055DCB8, lbl_8055DCBC, lbl_8055DCC0;
extern float lbl_8055DCC4, lbl_8055DCC8, lbl_8055DCCC, lbl_8055DCD0, lbl_8055DCD4, lbl_8055DCD8;
extern float lbl_80556850;
