/* ViMesh: swscale-10.dll yerine boş kitaplık. Model motoru video kodeklerini kullanmaz; bu işlevler hiçbir şey yapmaz. */
#include <stdint.h>
__declspec(dllexport) void *sws_freeContext(void) { return 0; }
__declspec(dllexport) void *sws_getContext(void) { return 0; }
__declspec(dllexport) void *sws_scale(void) { return 0; }
