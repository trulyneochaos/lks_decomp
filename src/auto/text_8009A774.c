// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk_8009A774 Unk_8009A774;
struct Unk_8009A774 {
    void* vtable;
    Unk_8009A774* unk_4;
    Unk_8009A774* unk_8;
};

typedef struct {
    float x;
    float y;
    float z;
} Vec_8009A774;

#pragma cplusplus on
#pragma optimize_for_size on
extern "C" char *fn_8009A42C(void *);
extern "C" void fn_80084284(void *, float *);
extern "C" float fn_80056880(const float *, const float *);
extern "C" void fn_80099E10(void *);
#pragma cplusplus on
#pragma optimize_for_size on
extern "C" void fn_8009A774(void **self, const float *pos, float radius)
{
    class Actor {
    public:
        virtual void reserved0() = 0;
        virtual int active() = 0;
    };
    float limit = radius * radius;
    self[1] = self[0];
    while (1) {
        char *p = fn_8009A42C(self);
        if (!p) break;
        if (((Actor *)p)->active()) {
            float v[3];
            fn_80084284(p + 0x10, v);
            if (fn_80056880(pos, v) > limit)
                fn_80099E10(p);
        }
    }
    self[1] = 0;
}
