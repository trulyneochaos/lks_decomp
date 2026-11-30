// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *memset(void *, int, unsigned long);
extern char *fn_80059AB4(void);
extern void fn_80090110(void *, void *, void *);
extern void fn_802C69E4(void);
void fn_802C6BF8(short v)
{
    struct { unsigned int key; short value; short pad; } context;
    memset(&context, 0, 8);
    context.value = v;
    context.key = 1;
    fn_80090110(fn_80059AB4() + 0x1684, (void *)fn_802C69E4, &context);
}
