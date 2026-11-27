// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80165AF4(void *);
extern void *fn_80166084(void *);
void *fn_80166050(void *self)
{
    void *object = fn_80165AF4(self);
    if (object == 0) {
        return 0;
    }
    return fn_80166084(object);
}
