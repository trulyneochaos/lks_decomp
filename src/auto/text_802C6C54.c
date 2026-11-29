// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short lbl_8055AA38;
extern void memset(void* dst, int value, unsigned int size);
extern int fn_80059AB4(void);
extern void fn_80090110(void* a, void* b, void* c);
extern void fn_802C69E4(void);
void fn_802C6C54(void)
{
    struct {
        unsigned int key;
        short value;
        short pad;
    } context;

    memset(&context, 0, 8);
    context.key = 2;
    context.value = lbl_8055AA38;
    fn_80090110((char *)fn_80059AB4() + 0x1684, (void *)fn_802C69E4, &context);
}
