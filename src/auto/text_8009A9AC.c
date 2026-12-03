// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_80453610(void *, void *);
extern void fn_804535A4(void *, void *);
typedef struct {
    char pad[0x10];
    void *(*get)(void *);
} VT_8009A9AC;
int fn_8009A9AC(void *self, int unused, void *target)
{
    void *r = (*(VT_8009A9AC **)self)->get(self);
    void *e;

    if (r == 0)
        return 0;
    e = fn_80453610(r, 0);
    while (e != 0) {
        if (e == target) {
            fn_804535A4(r, e);
            return 1;
        }
        e = fn_80453610(r, e);
    }
    return 0;
}
