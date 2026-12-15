// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char __files[];
extern int fwide(char *, int);
extern int __FileWrite(void);
extern int __pformatter_803CBF78(int (*)(void), char *, void *, void *);

int vprintf(void *fmt, void *arg)
{
    if (fwide(__files + 0x50, -1) >= 0) {
        return -1;
    }
    return __pformatter_803CBF78(__FileWrite, __files + 0x50, fmt, arg);
}
