// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct ScriptArg {
    int type;
    union { int id; char *name; struct ScriptArg *ref; float value; } data;
} ScriptArg;
typedef struct { char *names[4]; } ArgNames;
typedef struct { int words[16]; } NameMap;

static inline void SetFloatArg(ScriptArg *arg, float value)
{
    int valid = 0;
    if (arg->type == 3 && arg->data.ref)
        valid = 1;
    if (valid && arg->data.ref->type == 1)
        arg->data.ref->data.value = value;
}
