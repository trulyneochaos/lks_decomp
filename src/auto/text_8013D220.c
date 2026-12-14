// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801336B4(void *, void *);
extern int fn_80133804(void *, void *);
extern void *fn_80139EE0(void *, int);
extern void fn_8013C20C(void *, float);
int fn_8013D220(void *self, void *input, unsigned int count)
{
    int ids[3];
    int i;
    short id;
    char *obj;
    float tmp[3];
    int *entry;

    if (count != 4)
        return -1;
    id = fn_801336B4(self, &input);
    i = 0;
    do {
        ids[i] = fn_80133804(self, &input);
        i++;
    } while (i < 3);
    obj = (char *)fn_80139EE0(self, id);
    (*(void (**)(char *, void *))(*(char **)obj + 0x30))(obj, tmp);
    entry = ((int **)self)[2];
    fn_8013C20C((char *)(entry + ids[0] * 2), tmp[0]);
    fn_8013C20C((char *)(entry + ids[1] * 2), tmp[1]);
    fn_8013C20C((char *)(entry + ids[2] * 2), tmp[2]);
    return 0;
}
#pragma use_lmw_stmw on
