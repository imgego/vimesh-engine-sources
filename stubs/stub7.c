/* ViMesh: libx265.dll yerine boş kitaplık. Model motoru video kodeklerini kullanmaz; bu işlevler hiçbir şey yapmaz. */
#include <stdint.h>
__declspec(dllexport) void *x265_api_get_199(void) { return 0; }
__declspec(dllexport) void *x265_cleanup(void) { return 0; }
