// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D8544[];
extern char lbl_8045FBF0[];
extern int WPADGetWorkMemorySize(void);
extern int OSReport(const char *, ...);
extern void *fn_800728C0(void *);
extern void fn_800728E4(void *, void *, int, int);
extern void WPADRegisterAllocator(void (*)(int), int (*)(void *));
void fn_8007972C(int);
int fn_80079768(void *);

typedef int (*fn_800797A8_cb)(void *, int);
typedef struct
{
    char pad[0x20];
    fn_800797A8_cb *cb;
} fn_800797A8_obj;
