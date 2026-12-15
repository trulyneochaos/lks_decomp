// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int type;
    void *ptr;
} Entry;
typedef struct { char *n[8]; } NameTbl;
extern NameTbl lbl_80478388;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_80555040[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern int fn_80059AB4(void);
extern void fn_80225044(void *);
extern void fn_80224F70(void *);
extern void fn_80224F78(void *);
extern void fn_80224F80(void *);
extern void fn_80224F88(void *);
extern void fn_80224F90(void *);
extern void fn_80224F98(void *);
extern void fn_80224FA0(void *);
extern void fn_802C94A4(void *, float);
extern float lbl_8055CAE8;
extern float lbl_8055CAF0;
