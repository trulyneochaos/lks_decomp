// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
struct Vt8010A384 { char pad[0x34]; void (*f34)(void *, int, int); };
#pragma cplusplus reset

#pragma use_lmw_stmw on
extern void fn_800FB914(void *);
extern int fn_800FBB5C(void *);
extern void fn_800F66D4(char *, float, float, int, int *);
int fn_8010A384(char *self, char *arg, int *rect, int *out)
{
    int i;
    if (*(int *)(self + 0x54) == 0)
        return 0;
    if (*(int *)(self + 0x84) < rect[0])
        return 0;
    if (rect[1] < *(int *)(self + 0x80))
        return 0;
    if (*(int *)(self + 0x8c) < rect[2])
        return 0;
    if (*(signed char *)0 != (signed char)(*(int *)(self + 0x88) - rect[3]))
        return 0;
    {
        char *obj = *(char **)(self + 0x54);
        for (i = 0; i < *(unsigned int *)(self + 0x50); i++, obj += 0x148) {
            int p;
            char *vt;
            fn_800FB914(obj);
            p = fn_800FBB5C(obj);
            vt = *(char **)arg;
            (*(void (**)(char *, int, int))(vt + 0x34))(arg, *(int *)(arg + 0xe4), p);
        }
    }
    fn_800F66D4(self + 0x100, 0.5f * (float)(rect[0] + rect[1]), 0.5f * (float)(rect[2] + rect[3]), (int)arg, out);
    return 1;
}
