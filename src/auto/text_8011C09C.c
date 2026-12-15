// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char *strcpy(char *, const char *);
extern int fn_8011BDCC(char *);
extern char lbl_80557568[];
extern char lbl_804663A4[];
extern float lbl_8055A410;
extern float lbl_805556C0;
extern float lbl_8055A414;
extern float lbl_8055A418;
extern float lbl_8055A41C;
extern float lbl_8055A420;
extern float lbl_8055A424;
extern void *fn_8005631C(void *, int);
extern void *fn_80050D1C(void);
extern void fn_8004F9B8(void *);
extern void fn_800EC560(char *, int);
extern void fn_800EC4A0(char *, void *, int);
extern void fn_8012299C(int *, int, int);
extern void fn_801229B0(int *, int);

typedef struct Obj8011C09C {
    char pad0[8];
    int state;
    char padc[4];
    void *field10;
    void *field14;
    char pad18[0x200];
    float f21c;
    char pad220[0x80];
    float f2a0;
    char pad2a4[8];
    float f2ac;
    char pad2b0[0x78];
    float f328;
    float f32c;
    char pad330[0x20];
    float f350;
    float f354;
    char pad358[0x340];
    char b680;
    char pad681[3];
    int i684;
    int i688;
} Obj8011C09C;
