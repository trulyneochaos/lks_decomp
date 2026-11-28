// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* fn_80122A28(void* args, int index, int type);
void fn_80261DA8(float* position, void* object);
int fn_8026A100(void* args, int index) {
    struct FloatValue {
        int type;
        float value;
    };
    struct Argument {
        int type;
        struct FloatValue* ref;
    };
    struct Argument* values = args;
    float position[3];
    int isReference;
    float value;
    char* object = fn_80122A28(args, index, 4);
    if (object != 0) {
        object -= 0xc;
    }
    if (object == 0) {
        return 0;
    }
    fn_80261DA8(position, object);
    isReference = 0;
    if (values[0].type == 3 && values[0].ref != 0) {
        isReference = 1;
    }
    if (isReference && values[0].ref->type == 1) {
        values[0].ref->value = position[0];
    }
    value = position[1];
    isReference = 0;
    if (values[1].type == 3 && values[1].ref != 0) {
        isReference = 1;
    }
    if (isReference && values[1].ref->type == 1) {
        values[1].ref->value = value;
    }
    value = position[2];
    isReference = 0;
    if (values[2].type == 3 && values[2].ref != 0) {
        isReference = 1;
    }
    if (isReference && values[2].ref->type == 1) {
        values[2].ref->value = value;
    }
    return 0;
}
