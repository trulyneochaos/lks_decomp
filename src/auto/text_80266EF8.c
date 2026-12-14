// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    const char *names[4];
} ErrorNames;

typedef struct { char* p[4]; } Types;

extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void *fn_80122A28(void *, void *, int);
extern void (*lbl_805575D8)(void *, const char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern const char lbl_8049D6C8[], lbl_8049D6D8[];
extern const ErrorNames lbl_804786E8;
extern void fn_80264E34(void *, unsigned char);
