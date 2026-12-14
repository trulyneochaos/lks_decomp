// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern const short lbl_8055AA38;
extern char *lbl_805576A8;
static inline char *findObject(char *manager, int id)
{
    unsigned int i;
    if (id == lbl_8055AA38) return 0;
    for (i = 0; i < 95; i++) {
        char *obj = (*(char ***)(manager + 0x77f4))[i];
        if (obj && id == (*(short (***)(void *))obj)[9](obj))
            return (*(char ***)(manager + 0x77f4))[i];
    }
    return 0;
}

extern void fn_80113578(void *, void *);
extern int fn_801134B8(void *);
int fn_800BA088(int id)
{
    char data[0x88];
    char *obj;
    if (id == lbl_8055AA38) return -1;
    if (!lbl_805576A8) return -1;
    obj = findObject(lbl_805576A8, id);
    if (!obj) return -1;
    if (*(int *)(obj + 8) != 3) return -1;
    if (obj) obj -= 12;
    fn_80113578(obj, data);
    return fn_801134B8(data);
}
