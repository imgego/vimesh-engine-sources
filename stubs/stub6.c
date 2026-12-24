/* ViMesh: libde265.dll yerine boş kitaplık. Model motoru video kodeklerini kullanmaz; bu işlevler hiçbir şey yapmaz. */
#include <stdint.h>
__declspec(dllexport) void *de265_decode(void) { return (void *)(intptr_t)-1; }
__declspec(dllexport) void *de265_flush_data(void) { return (void *)(intptr_t)-1; }
__declspec(dllexport) void *de265_free(void) { return 0; }
__declspec(dllexport) void *de265_free_decoder(void) { return (void *)(intptr_t)-1; }
__declspec(dllexport) void *de265_get_bits_per_pixel(void) { return 0; }
__declspec(dllexport) void *de265_get_chroma_format(void) { return 0; }
__declspec(dllexport) void *de265_get_error_text(void) { return 0; }
__declspec(dllexport) void *de265_get_image_colour_primaries(void) { return 0; }
__declspec(dllexport) void *de265_get_image_full_range_flag(void) { return 0; }
__declspec(dllexport) void *de265_get_image_height(void) { return 0; }
__declspec(dllexport) void *de265_get_image_matrix_coefficients(void) { return 0; }
__declspec(dllexport) void *de265_get_image_plane(void) { return 0; }
__declspec(dllexport) void *de265_get_image_transfer_characteristics(void) { return 0; }
__declspec(dllexport) void *de265_get_image_user_data(void) { return 0; }
__declspec(dllexport) void *de265_get_image_width(void) { return 0; }
__declspec(dllexport) void *de265_get_next_picture(void) { return 0; }
__declspec(dllexport) void *de265_get_security_limits(void) { return 0; }
__declspec(dllexport) void *de265_get_version(void) { return (void *)""; }
__declspec(dllexport) void *de265_init(void) { return 0; }
__declspec(dllexport) void *de265_isOK(void) { return 0; }
__declspec(dllexport) void *de265_new_decoder(void) { return (void *)(intptr_t)-1; }
__declspec(dllexport) void *de265_push_NAL(void) { return (void *)(intptr_t)-1; }
__declspec(dllexport) void *de265_release_next_picture(void) { return 0; }
__declspec(dllexport) void *de265_start_worker_threads(void) { return (void *)(intptr_t)-1; }
