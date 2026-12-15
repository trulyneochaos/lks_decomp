/**
 * mutex_TRK.c
 * Description: TRK runs single-threaded on Revolution, so its mutexes are
 * no-ops that always report success.
 */

#include "trk.h"

DSError TRKInitializeMutex(void* mutex) {
    return DS_NoError;
}

DSError TRKAcquireMutex(void* mutex) {
    return DS_NoError;
}

DSError TRKReleaseMutex(void* mutex) {
    return DS_NoError;
}
