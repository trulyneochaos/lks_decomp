// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80122928(void*);
int fn_800EBD64(void* object) {
    return fn_80122928((char*)object + 0x2C);
}

int fn_800EBD6C(int value) {
    int result = 0;

    if (value >= 100 && value < 200) {
        result = 1;
    } else if (value >= 200 && value < 500) {
        result = 2;
    } else if (value >= 500 && value < 600) {
        result = 3;
    }
    return result;
}

void fn_800EBDBC(int* object) {
    if (object[7] < 0) {
        object[7] = 0;
    }
}

void fn_800EBDD4(int* object) {
    object[7] = -1;
}

extern int fn_80122964(void*);
int fn_800EBDE0(void* object) {
    return fn_80122964((char*)object + 0x2C);
}

extern int fn_80122974(void*);
int fn_800EBDE8(void* object) {
    return fn_80122974((char*)object + 0x2C);
}

float fn_800EBDF0(char *object) {
    return *(float *)(object + 0x21c);
}

void fn_800EBDF8(char *object, char value) {
    object[0x265] = value;
}

