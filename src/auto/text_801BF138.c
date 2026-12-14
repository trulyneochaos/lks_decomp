// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void strcpy(char *dst, const char *src);
extern void *fn_801BF63C(void);
extern void fn_801BF720(void *self, int mode);
typedef int BOOL;
typedef struct OSStopwatch {
    char *name;
    unsigned int hits;
    unsigned long long total;
    unsigned long long min;
    unsigned long long max;
    unsigned long long last;
    BOOL running;
    unsigned int _padding;
} OSStopwatch;

extern void OSResetStopwatch(void *sw);
extern void OSStartStopwatch(void *sw);
extern void fn_801C01D8(int a, void *b);
void *fn_801BF138(char *r3, const char *r4, int r5, int r6, int r7)
{
    if (fn_801BF63C() == 0) {
        return 0;
    }
    strcpy(r3 + 0x3f8, r4);
    *(int *)(r3 + 0x438) = r5;
    *(int *)(r3 + 0x43c) = r6;
    fn_801BF720(r3, 6);
    *(int *)(r3 + 0x440) = r7;
    OSResetStopwatch(r3 + 0x628);
    OSStartStopwatch(r3 + 0x628);
    fn_801C01D8(0, r3 + 0x2a4);
    return 0;
}
