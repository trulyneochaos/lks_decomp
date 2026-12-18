// nw4r/snd/snd_Sound3DCalculator.cpp: native C++.

namespace nw4r {
namespace db {
void Panic(const char* file, int line, const char* msg, ...);
}
namespace snd {
namespace detail {
class AxManager {
public:
    static void* GetInstance();
    static int GetOutputMode();
};
}
}
}

struct Vec {
    float x, y, z;
};

struct V {
    float x, y, z;
};

extern "C" {
extern char lbl_8047C948[];
extern float lbl_8055D050;
float PSVEC2(Vec*);
double fn_803D4D38(float, float);
void PSMTXMultVec(void*, void*, void*);
float PSVECMag(void*);
void fn_802884C0(void*, float, float, float, float, float, float, void*, void*);
void fn_802888D8(void*, float, float, float, float, void*, void*);
}

extern "C" void fn_8028818C(void* a, void* mtx, void* p3, void* src, void* dst1, void* dst2, void* p7)
{
    float vec[3];
    float f4, f5, f6;
    float mag;
    float d, b;
    int mode;
    float zero;

    (void)nw4r::snd::detail::AxManager::GetInstance();
    PSMTXMultVec(mtx, src, vec);
    mag = PSVECMag(vec);

    d = *((float*)((char*)a + 0x20));
    b = *((float*)((char*)mtx + 0x48));
    f6 = ((float*)p3)[3];
    f5 = ((float*)p3)[2];
    f4 = ((float*)p3)[1];
    zero = lbl_8055D050;
    mode = nw4r::snd::detail::AxManager::GetOutputMode();

    switch (mode) {
    case 0:
        fn_802888D8(vec, b, mag, d, f4, dst1, dst2);
        break;
    case 1:
        fn_802884C0(vec, b, mag, d, f4, f5, f6, dst1, dst2);
        break;
    default:
        *((float*)dst1) = zero;
        *((float*)dst2) = zero;
        break;
    }
}

extern "C" void fn_80288B14(const V* src, float radius, float* angle, float* dist)
{
    Vec dir;
    const float* p = &src->x;
    float y;
    float len;

    if (src == 0) {
        nw4r::db::Panic(lbl_8047C948, 0x1b3, lbl_8047C948 + 0x1fb);
    }
    if (dist == 0) {
        nw4r::db::Panic(lbl_8047C948, 0x1b4, lbl_8047C948 + 0x224);
    }

    if (lbl_8055D050 == radius) {
        dir.x = lbl_8055D050;
        dir.y = lbl_8055D050;
        dir.z = lbl_8055D050;
    } else {
        y = lbl_8055D050;
        dir.x = p[0];
        dir.z = p[2];
        dir.y = y;
        len = PSVEC2(&dir);
        if (len > radius) {
            float t;
            t = radius / len;
            dir.x = dir.x * t;
            dir.z = dir.z * t;
            len = PSVEC2(&dir);
        }
        dir.y = y;
        dir.x = p[0] * len / radius;
        dir.z = p[2] * len / radius;
    }

    *angle = (float)fn_803D4D38(dir.z, dir.x);
    *dist = PSVEC2(&dir) / radius;
}
