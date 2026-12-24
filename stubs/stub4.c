/* ViMesh: cusolver64_11.dll yerine boş kitaplık. Model motoru bu CUDA kitaplığını çağırmaz; işlevler 1 (başlatılamadı) döndürür. */
#include <stdint.h>
__declspec(dllexport) void *cusolverDnCreate(void) { return (void *)(intptr_t)1; }
__declspec(dllexport) void *cusolverDnDestroy(void) { return (void *)(intptr_t)1; }
__declspec(dllexport) void *cusolverDnDgeqrf(void) { return (void *)(intptr_t)1; }
__declspec(dllexport) void *cusolverDnDgeqrf_bufferSize(void) { return (void *)(intptr_t)1; }
__declspec(dllexport) void *cusolverDnDormqr(void) { return (void *)(intptr_t)1; }
__declspec(dllexport) void *cusolverDnDormqr_bufferSize(void) { return (void *)(intptr_t)1; }
__declspec(dllexport) void *cusolverDnDpotrf(void) { return (void *)(intptr_t)1; }
__declspec(dllexport) void *cusolverDnDpotrf_bufferSize(void) { return (void *)(intptr_t)1; }
__declspec(dllexport) void *cusolverDnDpotrs(void) { return (void *)(intptr_t)1; }
__declspec(dllexport) void *cusolverDnSetStream(void) { return (void *)(intptr_t)1; }
__declspec(dllexport) void *cusolverDnSpotrf(void) { return (void *)(intptr_t)1; }
__declspec(dllexport) void *cusolverDnSpotrf_bufferSize(void) { return (void *)(intptr_t)1; }
__declspec(dllexport) void *cusolverDnSpotrs(void) { return (void *)(intptr_t)1; }
