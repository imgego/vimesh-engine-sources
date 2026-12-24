/* ViMesh: avutil-61.dll yerine boş kitaplık. Model motoru video kodeklerini kullanmaz; bu işlevler hiçbir şey yapmaz. */
#include <stdint.h>
__declspec(dllexport) void *av_dict_get(void) { return 0; }
__declspec(dllexport) void *av_frame_alloc(void) { return 0; }
__declspec(dllexport) void *av_frame_free(void) { return 0; }
__declspec(dllexport) void *av_image_fill_arrays(void) { return (void *)(intptr_t)-1; }
__declspec(dllexport) void *av_image_get_buffer_size(void) { return (void *)(intptr_t)-1; }
__declspec(dllexport) void *av_log_set_level(void) { return 0; }
__declspec(dllexport) void *av_pix_fmt_desc_get(void) { return 0; }
__declspec(dllexport) void *av_version_info(void) { return (void *)""; }
