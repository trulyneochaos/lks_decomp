// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma global_optimizer off
extern void* fn_80099334(void);
extern void fn_80099774(void*, unsigned char*, unsigned char*);
int fn_801D4DD4(void* data)
{
    struct Output {
        int type;
        int* dest;
    };
    struct Output* outputs = (struct Output*)data;
    unsigned char first;
    unsigned char second;
    int valid;
    unsigned int value;
    int* dest;
    fn_80099774(fn_80099334(), &first, &second);
    value = first;
    valid = 0;
    if (outputs[0].type == 3 && outputs[0].dest)
        valid = 1;
    if (valid) {
        dest = outputs[0].dest;
        if (dest[0] == 0)
            dest[1] = value;
    }
    value = second;
    valid = 0;
    if (outputs[1].type == 3 && outputs[1].dest)
        valid = 1;
    if (valid) {
        dest = outputs[1].dest;
        if (dest[0] == 0)
            dest[1] = value;
    }
    return 1;
}
#pragma global_optimizer reset
