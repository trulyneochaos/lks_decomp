// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad[4];
    int field_4;
    char pad2[0x44];
    int field_4c;
    char pad3[0x10];
    short field_60;
    short field_62;
} Obj;

void fn_8039168C(Obj* arg0)
{
    int* obj;

    if (arg0->field_4 != 0) {
        fn_801C63F0(arg0->field_4, &arg0->field_4c);
        if (arg0->field_60 < 0) {
            return;
        }
        if (arg0->field_4c == 0) {
            return;
        }
        obj = (int*)fn_80153EB4(fn_8015371C(), arg0->field_60);
        if (obj == 0) {
            return;
        }
        if (arg0->field_4c == 1) {
            arg0->field_4c = 0;
            ((void (*)(void*, void*, int))((int*)*obj)[0x1F])(obj, (char*)arg0 + 0x2a, 0x11);
        }
        if (arg0->field_4c == 2) {
            arg0->field_4c = 0;
            ((void (*)(void*, void*, int))((int*)*obj)[0x1F])(obj, (char*)arg0 + 0xa, 0x11);
        }
    }
}
