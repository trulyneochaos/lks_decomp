// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802852A0(void* p);
void fn_80289EC4(void* p);
void fn_80280958(void* p) {
    *(int*)((char*)p + 0x108) = 0;
    fn_80289EC4(p);
}

void fn_80280964(void* p) {
    fn_802852A0(p);
}

#pragma dont_inline on
void fn_80280968(void* p) {
    (*(void (**)(void))((unsigned int)*(unsigned int**)p + 0x10))();
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80280978(void* p) {
}

void fn_8028097C(void* p) {
}

unsigned char fn_80280980(void* p) {
    return *((unsigned char*)p + 0xea);
}

unsigned char fn_80280988(void* p) {
    return ((unsigned char*)p)[0xe9];
}

unsigned char fn_80280990(void* p) {
    return ((unsigned char*)p)[0xe8];
}

void fn_80280998(void* p) {
    fn_80280978((char*)p - 0xd0);
}

void fn_802809A0(void* p) {
    fn_80284E4C((char*)p - 0xd0);
}

#pragma dont_inline reset

void fn_80280968(void* p);
void fn_802809A8(void* p) {
    fn_80280968((char*)p - 0xdc);
}

void fn_802809B0(void* p) {
    fn_80280964((char*)p - 0xdc);
}

