// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void PSMTXIdentity(void *);
extern void fn_80123604(void *, void *);
extern void PSMTXTransApply(void *, void *, float, float, float);
extern void fn_80123300(void *, void *);
int fn_801E2CF8(char *self)
{
    char obj[0x30];
    float v[3];
    PSMTXIdentity(obj);
    fn_80123604(v, self + 0x60);
    PSMTXTransApply(obj, obj, v[0], v[1], v[2]);
    fn_80123300(obj, self);
    return 1;
}
