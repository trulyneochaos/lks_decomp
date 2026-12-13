// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    const char *names[4];
} ErrorNames;

typedef struct { char* p[4]; } Types;

extern char lbl_8049D6C8[];
extern char lbl_8049D6D8[];
extern char* lbl_80555040;
extern void* lbl_805575DC;
extern int (*lbl_805575D8)(void*, char*);
extern void* fn_80122A28(void*, int, int);
extern void fn_801151F0(void*, int);
extern void OSReport(const char*, ...);
extern int sprintf(char*, const char*, ...);
extern Types lbl_804786E8;
