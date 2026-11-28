// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Arg801CDF2C {
    int type;
    union {
        int i;
        float f;
        struct Arg801CDF2C *p;
    } u;
} Arg801CDF2C;

typedef struct {
    const char *names[4];
} ErrorNames;

extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void (*lbl_805575D8)(void *, const char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern const char lbl_8049D6C8[], lbl_8049D6D8[];
extern const ErrorNames lbl_80472DE8;
extern void *fn_80059AB4(void);
extern void *fn_8005EFCC(void *, int);
