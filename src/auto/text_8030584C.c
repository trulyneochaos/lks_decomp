// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Obj_8030584C {
    void* (*vtable[6])(struct Obj_8030584C*);
} Obj_8030584C;

const char* fn_8030584C(Obj_8030584C* self) {
    return (const char*)fn_8030584C_GetTypeObj(self) + 4;
}
