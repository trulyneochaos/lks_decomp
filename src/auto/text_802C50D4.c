// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned long fn_80059AB4(void);
void fn_80090110(void *list, void *callback, void *context);
void fn_802C32A0(void);
int fn_802C50D4(void) {
    struct {
        unsigned int key;
        int count;
        unsigned int unused;
    } context;

    context.key = 8;
    context.count = 0;
    fn_80090110((char *)fn_80059AB4() + 0x1684, (void *)fn_802C32A0, &context);
    return context.count;
}
