// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_80493080[];

typedef struct {
    char pad[0x14];
    void (*fn)(char *, char *, void *, void *);
} Vtbl;
extern char lbl_80493080[];
void fn_80389180(char *a, char *b, void *c, void *d)
{
    void (*fn)(char *, char *, void *, void *);

    if (b == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80493080, 0x253, lbl_80493080 + 0x124);
    }
    fn = *(void (**)(char *, char *, void *, void *))((char *)*(void **)b + 0x14);
    fn(b, a, c, d);
}
