// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80499000[];
extern void fn_80156F38(void *);
void *fn_80090740(void *self)
{
    unsigned char *object = self;
    fn_80156F38(self);
    object[0x18] = 0;
    *(void **)self = lbl_80499000;
    object[0x19] = 0;
    return self;
}
