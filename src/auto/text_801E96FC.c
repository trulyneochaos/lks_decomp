// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct Unk8C {
    char pad[0x8c];
};


extern int sprintf(char *, const char *, ...);
extern int OSReport(const char *, ...);
extern void fn_801813B0(void *, void *);
extern void fn_803435A8(char *, const void *);
int fn_801E96FC(unsigned char *p, int count)
{
    const char *names[4];
    char buf[0x28];
    int i;
    unsigned char *v;

    names[0] = "x";
    names[1] = "y";
    names[2] = "z";
    names[3] = "w";

    if (count < 4) {
        return 1;
    }
    v = p;
    if (*(int *)v == 0) {
        i = *(int *)(v + 4);
    } else {
        sprintf(buf, "Illegal substitution from '%s' t",
                names[*(int *)v]);
        if (sprintf) {
            OSReport("tfsVMStack:%s\n", buf);
        }
        OSReport("Illegal substitution from ");
        i = 0;
    }
    if (i > 3) {
        return 1;
    }
    fn_801813B0(p + 8, buf);
    fn_803435A8(buf, "whatever");
    return 1;
}
