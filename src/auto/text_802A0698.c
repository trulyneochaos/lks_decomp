// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void dtor_80081EAC(void* p, int flag);
void __dl__FPv(void* p);
void* fn_802A0698(void* self, int flag) {
    if (self != 0) {
        dtor_80081EAC((char*)self + 0x10, -1);
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
