// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void fn_802895B0(void*, float);

static inline void Apply8015D7D8(void* obj, float v) {
    if (v <= 0.0f) {
        v = 1.0f;
    }
    fn_802895B0(obj, v);
}
