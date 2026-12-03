// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80158654(void);
extern int fn_8015CD2C(char *self);
extern int fn_8015D09C(char *self);
extern int fn_8015C4D8(char *self, unsigned int index);
extern int fn_8015C408(char *self, unsigned int id);
void fn_802BE66C(char *self)
{
    unsigned int id = *(unsigned int *)(self + 4);
    unsigned int nid;
    unsigned int st;

    if (id == 0xFFFFFFFF)
        return;
    if (id >= 0xFF000000) {
        nid = id + 0x1000000;
        if (*(unsigned int *)(self + 8) == 0xF) {
            if (fn_8015CD2C(fn_80158654()) != 0)
                *(unsigned int *)(self + 8) = nid;
        } else if (*(unsigned int *)(self + 8) == 0x10) {
            if (fn_8015D09C(fn_80158654()) != 0)
                *(unsigned int *)(self + 8) = nid;
        }
        return;
    }
    st = fn_8015C4D8(fn_80158654(), id);
    if (st != 0x15) {
        if (fn_8015C408(fn_80158654(), *(unsigned int *)(self + 4)) == 0)
            return;
    }
    if (*(unsigned int *)(self + 8) != st)
        *(unsigned int *)(self + 8) = st;
}
