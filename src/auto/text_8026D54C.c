// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } V3;
typedef struct { int n[4]; } NameTbl;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
extern int lbl_805575D8;
extern int lbl_805575DC;
extern NameTbl lbl_804786E8;
extern int fn_80122A28(char *, int, int);
extern void *fn_800AEE70(void);
extern void *fn_800B3E78(void *, int);
extern signed char fn_8011360C(void *);
extern float PSVECMag(const V3 *);
extern float lbl_8055CC20;
extern float lbl_8055CC24;
extern double lbl_8055CC18;
extern void sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
