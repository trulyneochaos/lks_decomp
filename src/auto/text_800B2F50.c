// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct VecB2F { float x, y, z; };
struct ActorB2F {
    void **vt;
    char pad[12];
    ActorB2F *transform;
    char unk14[0x274];
    int id;
    char unk28C[0x130];
    int *handle;
    char unk3C0[0x308];
};
extern "C" {
extern void *lbl_80557568;
extern char lbl_80461E90[];
extern const float lbl_805593F0, lbl_8055943C, lbl_80559440, lbl_80559444, lbl_80559448, lbl_8055944C, lbl_80559450, lbl_80559454, lbl_80559458, lbl_8055945C, lbl_80559410, lbl_80559460;
ActorB2F *fn_80056288(void *);
void fn_8008E024();
char *fn_80059AB4();
void fn_800904A0(void *, int);
int fn_8011F3FC(void *);
void fn_8011F43C(void *);
short fn_8011DC90(void *);
ActorB2F *fn_800EC4AC(void *);
void fn_8011DF48(void *);
void fn_8011E0F8(void *);
void fn_8011E19C(void *);
void fn_8011DC88(void *, short);
void fn_8011FFBC(void *, int, int);
void fn_800B5228(void *, int, int);
void fn_80056AF0(void *, int, int);
int fn_80122984(void *);
int fn_8008FB58(void *, int);
void fn_8008E45C(VecB2F *, VecB2F *, int, unsigned short, float, float);
void MTX34RotXYZFIdx__Q24nw44mathFPQ34nw44math5MTX34fff(void *, float, float, float);
void PSMTXMultVec(void *, VecB2F *, VecB2F *);
float fn_8007235C(float);
void fn_800BEE6C(void *);
void fn_800BEEDC(void *, int, int, VecB2F *, VecB2F *);
void *fn_800733DC(unsigned, void *);
void fn_8007347C(void *, void *);
void fn_803C7660(void *, void *, int);
void *memcpy(void *, const void *, unsigned);
void fn_8008FBA8(void *, void *);
}
typedef void (*ActorCmd)(ActorB2F *, int);
typedef void (*ActorSet)(ActorB2F *, void *);
typedef void (*ActorToggle)(ActorB2F *, int, int);
typedef void (*ActorName)(ActorB2F *, char *, int);
typedef unsigned (*ActorGet)(ActorB2F *);
