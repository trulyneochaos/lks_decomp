// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short lbl_8055AA38;
short fn_8006052C(void* p, short index);
int fn_80060550(void* p, short index, short value);
void fn_800607FC(void* p);
void fn_80060784(void* p);
int fn_800606D8(void* p, short arg);
short fn_80106F84(void* self, short index) {
    char* p = *(char**)((char*)self + 4);
    if (p == 0) {
        return lbl_8055AA38;
    }
    return fn_8006052C(p + 4, index);
}

int fn_80106FA4(void* self, short index, short value) {
    char* p = *(char**)((char*)self + 4);
    if (p == 0) {
        return 0;
    }
    return fn_80060550(p + 4, index, value);
}

short fn_8006061C(void* p);
short fn_80106FC4(void* self) {
    char* p = *(char**)((char*)self + 4);
    if (p == 0) {
        return lbl_8055AA38;
    }
    return fn_8006061C(p + 4);
}

void fn_80106FE4(void* self) {
    void* p = *(void**)((char*)self + 4);
    if (p != 0) {
        fn_800607FC(p);
    }
}

int fn_80106FF8(void* self, short arg) {
    char* p = *(char**)((char*)self + 4);
    if (p != 0) {
        return fn_800606D8(p + 4, arg);
    }
    return 0;
}

int fn_800606D8(void* p, short arg);
void fn_80107014(void* self) {
    fn_80060784(*(char**)((char*)self + 4));
}

void fn_800607AC(void* p);
void fn_8010701C(void* self) {
    fn_800607AC(*(char**)((char*)self + 4));
}

