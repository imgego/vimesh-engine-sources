# ViMesh model engine — corresponding source

ViMesh for Windows includes a model engine: the open-source tools COLMAP and OpenMVS with their libraries,
run as separate programs. The engine files are unmodified prebuilt packages from [conda-forge](https://conda-forge.org).
This repository provides, for each package, its license, its conda-forge build recipe with all patches, and
the exact upstream source archive of every copyleft-licensed package (GPL, LGPL, AGPL, MPL) and of the
header-only libraries compiled into COLMAP and OpenMVS.

Engine release: **`windows-cuda-cc0b61dfa96e`** — source archives are attached to the [GitHub release with this tag](../../releases/tag/windows-cuda-cc0b61dfa96e).

- `recipes/<package>/` — conda-forge recipe, build scripts and patches used to build the binary
- `licenses/<package>/` — license files shipped with the package
- `stubs/` — source of the empty placeholder libraries (see below)

**Not included:** the video codec libraries FFmpeg, x264, x265 and libde265. The engine reads photos only; the
libraries that link to these codecs load empty placeholder libraries written for ViMesh instead (`stubs/`),
which contain no codec code. The NVIDIA cuBLAS, cuSOLVER and cuSPARSE libraries are not included either: the
engine does not call them, and empty placeholders that report "not initialized" take their file names.

The NVIDIA CUDA libraries (NVIDIA End User License Agreement) and Intel oneMKL (Intel Simplified Software
License) are redistributable binary-only components; their license texts are in `licenses/`.

| Package | Version | Build | License | Use | Source | Recipe |
|---|---|---|---|---|---|---|
| aom | 3.15.3 | `pl5321h06fc181_0` | BSD-2-Clause | runtime library | [upstream](https://storage.googleapis.com/aom-releases/libaom-3.15.3.tar.gz) | [recipe](recipes/aom) |
| bzip2 | 1.0.8 | `h0ad9c76_10` | bzip2-1.0.6 | runtime library | [upstream](https://gitlab.com/bzip2/bzip2/-/archive/bzip2-1.0.8/bzip2-bzip2-1.0.8.tar.gz) | [recipe](recipes/bzip2) |
| ceres-solver | 2.2.0 | `gpugplh5affe8a_311` | BSD-3-Clause | runtime library | [upstream](http://ceres-solver.org/ceres-solver-2.2.0.tar.gz) | [recipe](recipes/ceres-solver) |
| colmap | 4.2.1 | `cuda_129gpl_he2bd41b_410` | BSD-3-Clause | runtime library | [colmap-4.2.1--4.2.1.tar.gz](../../releases/download/windows-cuda-cc0b61dfa96e/colmap-4.2.1--4.2.1.tar.gz) | [recipe](recipes/colmap) |
| cuda-cudart | 12.9.79 | `he0c23c2_0` | LicenseRef-NVIDIA-End-User-License-Agreement | runtime library | [upstream](https://developer.download.nvidia.com/compute/cuda/redist/cuda_cudart/windows-x86_64/cuda_cudart-windows-x86_64-12.9.79-archive.zip) | [recipe](recipes/cuda-cudart) |
| cuda-nvrtc | 12.9.86 | `hac47afa_1` | LicenseRef-NVIDIA-End-User-License-Agreement | runtime library | [upstream](https://developer.download.nvidia.com/compute/cuda/redist/cuda_nvrtc/windows-x86_64/cuda_nvrtc-windows-x86_64-12.9.86-archive.zip) | [recipe](recipes/cuda-nvrtc) |
| dcmtk | 3.7.0 | `hd727a0f_0` | BSD-3-Clause | runtime library | [upstream](https://dicom.offis.de/download/dcmtk/dcmtk370/dcmtk-3.7.0.tar.gz) | [recipe](recipes/dcmtk) |
| double-conversion | 3.4.0 | `h5461014_1` | BSD-3-Clause | runtime library | [upstream](https://github.com/google/double-conversion/archive/v3.4.0.tar.gz) | [recipe](recipes/double-conversion) |
| gflags | 2.3.1 | `he7359fe_1` | BSD-3-Clause | runtime library | [upstream](https://github.com/gflags/gflags/archive/v2.3.1.tar.gz) | [recipe](recipes/gflags) |
| giflib | 6.1.3 | `h918f4b6_2` | MIT | runtime library | [upstream](https://downloads.sourceforge.net/project/giflib/giflib-6.x/giflib-6.1.3.tar.gz) | [recipe](recipes/giflib) |
| glew | 2.3.0 | `hdfd1c44_0` | BSD-3-Clause | runtime library | [upstream](https://github.com/nigels-com/glew/releases/download/glew-2.3.0/glew-2.3.0.tgz) | [recipe](recipes/glew) |
| glog | 0.7.1 | `hc749ac1_2` | BSD-3-Clause | runtime library | [upstream](https://github.com/google/glog/archive/v0.7.1.tar.gz) | [recipe](recipes/glog) |
| gmp | 6.3.0 | `hbc858fe_3` | GPL-2.0-or-later OR LGPL-3.0-or-later | runtime library | [gmp-6.3.0--gmp-6.3.0.tar.xz](../../releases/download/windows-cuda-cc0b61dfa96e/gmp-6.3.0--gmp-6.3.0.tar.xz) | [recipe](recipes/gmp) |
| icu | 79.1 | `h5112557_0` | MIT | runtime library | [upstream](https://github.com/unicode-org/icu/releases/download/release-79.1/icu4c-79.1-sources.tgz)<br>[upstream](https://github.com/unicode-org/icu/releases/download/release-79.1/icu4c-79.1-data.zip) | [recipe](recipes/icu) |
| imath | 3.2.3 | `h1608b31_1` | BSD-3-Clause | runtime library | [upstream](https://github.com/AcademySoftwareFoundation/Imath/archive/v3.2.3.tar.gz) | [recipe](recipes/imath) |
| lcms2 | 2.20 | `hf2c6c5f_0` | MIT | runtime library | [upstream](https://github.com/mm2/Little-CMS/releases/download/lcms2.20/lcms2-2.20.tar.gz) | [recipe](recipes/lcms2) |
| lerc | 4.3.0 | `hd936e49_0` | Apache-2.0 | runtime library | [upstream](https://github.com/Esri/lerc/archive/v4.3.0.tar.gz) | [recipe](recipes/lerc) |
| libabseil | 20260817.0 | `cxx17_h45f70d9_2` | Apache-2.0 | runtime library | [upstream](https://github.com/abseil/abseil-cpp/archive/refs/tags/20260817.0.tar.gz) | [recipe](recipes/libabseil) |
| libamd | 3.3.3 | `h60129d2_7100102` | BSD-3-Clause | runtime library | [upstream](https://github.com/DrTimothyAldenDavis/SuiteSparse/archive/v7.10.1.tar.gz) | [recipe](recipes/libamd) |
| libavif16 | 1.4.2 | `h2664428_7` | BSD-2-Clause | runtime library | [upstream](https://github.com/AOMediaCodec/libavif/archive/refs/tags/v1.4.2.tar.gz) | [recipe](recipes/libavif16) |
| libblas | 3.11.0 | `12_h8455456_mkl` | BSD-3-Clause | runtime library | [upstream](https://github.com/Reference-LAPACK/lapack/archive/v3.11.0.tar.gz)<br>[upstream](https://github.com/isuruf/vecLibFort/archive/99af8640e98c829b41c3235e3706760cd5696fe4.tar.gz) | [recipe](recipes/libblas) |
| libboost | 1.90.0 | `h1fe4b00_6` | BSL-1.0 | runtime library | [upstream](https://archives.boost.io/release/1.90.0/source/boost_1_90_0.tar.bz2) | [recipe](recipes/libboost) |
| libbrotlicommon | 1.2.1 | `hf02afa3_1` | MIT | runtime library | [upstream](https://github.com/google/brotli/archive/v1.2.1.tar.gz) | [recipe](recipes/libbrotlicommon) |
| libbrotlidec | 1.2.1 | `h84f9c24_1` | MIT | runtime library | [upstream](https://github.com/google/brotli/archive/v1.2.1.tar.gz) | [recipe](recipes/libbrotlidec) |
| libbrotlienc | 1.2.1 | `he2a975b_1` | MIT | runtime library | [upstream](https://github.com/google/brotli/archive/v1.2.1.tar.gz) | [recipe](recipes/libbrotlienc) |
| libcamd | 3.3.3 | `h8c1c262_7100102` | BSD-3-Clause | runtime library | [upstream](https://github.com/DrTimothyAldenDavis/SuiteSparse/archive/v7.10.1.tar.gz) | [recipe](recipes/libcamd) |
| libccolamd | 3.3.4 | `h8c1c262_7100102` | BSD-3-Clause | runtime library | [upstream](https://github.com/DrTimothyAldenDavis/SuiteSparse/archive/v7.10.1.tar.gz) | [recipe](recipes/libccolamd) |
| libcholmod | 5.3.1 | `hdf2ebef_7100102` | LGPL-2.1-or-later AND GPL-2.0-or-later AND Apache-2.0 | runtime library | [libcholmod-5.3.1--v7.10.1.tar.gz](../../releases/download/windows-cuda-cc0b61dfa96e/libcholmod-5.3.1--v7.10.1.tar.gz) | [recipe](recipes/libcholmod) |
| libcolamd | 3.3.4 | `h8c1c262_7100102` | BSD-3-Clause | runtime library | [upstream](https://github.com/DrTimothyAldenDavis/SuiteSparse/archive/v7.10.1.tar.gz) | [recipe](recipes/libcolamd) |
| libcurl | 8.24.0 | `hbbc124c_0` | curl | runtime library | [upstream](http://curl.haxx.se/download/curl-8.24.0.tar.bz2) | [recipe](recipes/libcurl) |
| libdav1d7 | 1.5.5 | `h7a3f0e1_0` | BSD-2-Clause | runtime library | [upstream](https://code.videolan.org/videolan/dav1d/-/archive/1.5.5/dav1d-1.5.5.tar.gz) | [recipe](recipes/libdav1d7) |
| libdeflate | 1.27 | `h22eda64_0` | MIT | runtime library | [upstream](https://github.com/ebiggers/libdeflate/archive/v1.27.tar.gz) | [recipe](recipes/libdeflate) |
| libexpat | 2.11.0 | `h5461014_0` | MIT | runtime library | [upstream](https://github.com/libexpat/libexpat/releases/download/R_2_11_0/expat-2.11.0.tar.xz) | [recipe](recipes/libexpat) |
| libfaiss | 1.14.3 | `cuda129ha330450_201_cuda` | MIT | runtime library | [upstream](https://github.com/facebookresearch/faiss/archive/v1.14.3.tar.gz) | [recipe](recipes/libfaiss) |
| libfreetype6 | 2.15.0 | `h4182333_0` | GPL-2.0-only OR FTL | runtime library | [libfreetype6-2.15.0--freetype-2.15.0.tar.gz](../../releases/download/windows-cuda-cc0b61dfa96e/libfreetype6-2.15.0--freetype-2.15.0.tar.gz) | [recipe](recipes/libfreetype6) |
| libgcc | 16.2.0 | `h110b43a_8` | GPL-3.0-only WITH GCC-exception-3.1 | runtime library | [libgcc-16.2.0--gcc-16.2.0.tar.gz](../../releases/download/windows-cuda-cc0b61dfa96e/libgcc-16.2.0--gcc-16.2.0.tar.gz)<br>[libgcc-16.2.0--zlib-1.3.1.tar.gz](../../releases/download/windows-cuda-cc0b61dfa96e/libgcc-16.2.0--zlib-1.3.1.tar.gz) | [recipe](recipes/libgcc) |
| libheif | 1.23.7 | `gpl_h0302579_104` | LGPL-3.0-or-later | runtime library | [libheif-1.23.7--libheif-1.23.7.tar.gz](../../releases/download/windows-cuda-cc0b61dfa96e/libheif-1.23.7--libheif-1.23.7.tar.gz) | [recipe](recipes/libheif) |
| libhwy | 1.4.0 | `h2419aca_2` | Apache-2.0 OR BSD-3-Clause | runtime library | [upstream](https://github.com/google/highway/archive/refs/tags/1.4.0.tar.gz) | [recipe](recipes/libhwy) |
| libjpeg-turbo | 3.2.1 | `hfd05255_0` | IJG AND BSD-3-Clause AND Zlib | runtime library | [upstream](https://github.com/libjpeg-turbo/libjpeg-turbo/archive/3.2.1.tar.gz) | [recipe](recipes/libjpeg-turbo) |
| libjxl | 0.13.0 | `h932607e_0` | BSD-3-Clause | runtime library | [upstream](https://github.com/libjxl/libjxl/archive/v0.13.0.tar.gz)<br>[upstream](https://github.com/google/skcms/archive/96d9171c94b937a1b5f0293de7309ac16311b722.tar.gz)<br>[upstream](https://github.com/libjpeg-turbo/libjpeg-turbo/archive/8ecba3647edb6dd940463fedf38ca33a8e2a73d1.tar.gz) | [recipe](recipes/libjxl) |
| liblapack | 3.11.0 | `12_hf9ab0e9_mkl` | BSD-3-Clause | runtime library | [upstream](https://github.com/Reference-LAPACK/lapack/archive/v3.11.0.tar.gz)<br>[upstream](https://github.com/isuruf/vecLibFort/archive/99af8640e98c829b41c3235e3706760cd5696fe4.tar.gz) | [recipe](recipes/liblapack) |
| liblzma | 5.8.5 | `h6590445_0` | 0BSD | runtime library | [upstream](https://github.com/tukaani-project/xz/releases/download/v5.8.5/xz-5.8.5.tar.gz) | [recipe](recipes/liblzma) |
| libopencolorio | 2.6.0 | `h78898c5_9` | BSD-3-Clause | runtime library | [upstream](https://github.com/AcademySoftwareFoundation/OpenImageIO/releases/download/v3.2.3.0/OpenImageIO-3.2.3.0.tar.gz)<br>[upstream](https://github.com/AcademySoftwareFoundation/OpenColorIO/releases/download/v2.6.0/OpenColorIO-2.6.0.tar.gz) | [recipe](recipes/libopencolorio) |
| libopencv | 5.1.0 | `qt6_h19b02ac_601` | Apache-2.0 | runtime library | [upstream](https://github.com/opencv/opencv/archive/5.1.0.tar.gz)<br>[upstream](https://github.com/opencv/opencv_contrib/archive/5.1.0.tar.gz)<br>[upstream](https://github.com/opencv/opencv_extra/raw/master/testdata/highgui/video/VID00003-20100701-2204.avi) | [recipe](recipes/libopencv) |
| libopenimageio | 3.2.3.0 | `h29f8342_0` | Apache-2.0 | runtime library | [upstream](https://github.com/AcademySoftwareFoundation/OpenImageIO/releases/download/v3.2.3.0/OpenImageIO-3.2.3.0.tar.gz)<br>[upstream](https://github.com/AcademySoftwareFoundation/OpenColorIO/releases/download/v2.6.0/OpenColorIO-2.6.0.tar.gz) | [recipe](recipes/libopenimageio) |
| libpng | 1.6.59 | `hdc8cecf_0` | zlib-acknowledgement | runtime library | [upstream](https://downloads.sourceforge.net/project/libpng/libpng16/1.6.59/libpng-1.6.59.tar.gz) | [recipe](recipes/libpng) |
| libprotobuf | 7.35.1 | `h3f53d0f_4` | BSD-3-Clause | runtime library | [upstream](https://github.com/protocolbuffers/protobuf/archive/refs/tags/v35.1.tar.gz) | [recipe](recipes/libprotobuf) |
| libpsl | 0.23.1 | `h6a2ebfe_4` | MIT | runtime library | [upstream](https://github.com/rockdaboot/libpsl/releases/download/0.23.1/libpsl-0.23.1.tar.gz) | [recipe](recipes/libpsl) |
| libraw | 0.22.3 | `h345c428_0` | LGPL-2.1-only | runtime library | [libraw-0.22.3--0.22.3.tar.gz](../../releases/download/windows-cuda-cc0b61dfa96e/libraw-0.22.3--0.22.3.tar.gz)<br>[libraw-0.22.3--eb98e4325aef2ce85d2eb031c2ff18640ca616d3.tar.gz](../../releases/download/windows-cuda-cc0b61dfa96e/libraw-0.22.3--eb98e4325aef2ce85d2eb031c2ff18640ca616d3.tar.gz) | [recipe](recipes/libraw) |
| libre2-11 | 2026.12.08 | `haee1704_0` | BSD-3-Clause | runtime library | [upstream](http://github.com/google/re2/archive/2026-12-08.tar.gz) | [recipe](recipes/libre2-11) |
| libspqr | 4.3.4 | `h60c7c62_7100102` | GPL-2.0-or-later | runtime library | [libspqr-4.3.4--v7.10.1.tar.gz](../../releases/download/windows-cuda-cc0b61dfa96e/libspqr-4.3.4--v7.10.1.tar.gz) | [recipe](recipes/libspqr) |
| libsqlite | 3.55.0 | `h6990d8e_100` | blessing | runtime library | [upstream](https://www.sqlite.org/2026/sqlite-autoconf-3550000.tar.gz) | [recipe](recipes/libsqlite) |
| libssh2 | 1.11.1 | `h7d29b90_3` | BSD-3-Clause | runtime library | [upstream](https://www.libssh2.org/download/libssh2-1.11.1.tar.gz) | [recipe](recipes/libssh2) |
| libsuitesparseconfig | 7.10.1 | `h0795de7_7100102` | BSD-3-Clause | runtime library | [upstream](https://github.com/DrTimothyAldenDavis/SuiteSparse/archive/v7.10.1.tar.gz) | [recipe](recipes/libsuitesparseconfig) |
| libtiff | 4.7.2 | `h6a3b6d3_4` | HPND | runtime library | [upstream](https://download.osgeo.org/libtiff/tiff-4.7.2.tar.gz) | [recipe](recipes/libtiff) |
| libultrahdr | 2.0.2 | `h2a08c50_0` | Apache-2.0 | runtime library | [upstream](https://github.com/google/libultrahdr/archive/refs/tags/v2.0.2.tar.gz) | [recipe](recipes/libultrahdr) |
| libwebp-base | 1.6.0 | `h4d5522a_1` | BSD-3-Clause | runtime library | [upstream](http://storage.googleapis.com/downloads.webmproject.org/releases/webp/libwebp-1.6.0.tar.gz) | [recipe](recipes/libwebp-base) |
| libzlib | 1.3.2 | `h6590445_4` | Zlib | runtime library | [upstream](http://zlib.net/zlib-1.3.2.tar.gz) | [recipe](recipes/libzlib) |
| minizip | 4.2.2 | `h4751c50_3` | Zlib | runtime library | [upstream](https://github.com/zlib-ng/minizip-ng/archive/4.2.2/minizip-4.2.2.tar.gz) | [recipe](recipes/minizip) |
| mkl | 2026.2.1 | `h5461014_12` | LicenseRef-IntelSimplifiedSoftwareOct2022 | runtime library | see recipe | [recipe](recipes/mkl) |
| mpfr | 4.2.2 | `hb393127_1` | LGPL-3.0-only | runtime library | [mpfr-4.2.2--mpfr-4.2.2.tar.gz](../../releases/download/windows-cuda-cc0b61dfa96e/mpfr-4.2.2--mpfr-4.2.2.tar.gz) | [recipe](recipes/mpfr) |
| onnxruntime-cpp | 1.32.0 | `h52a892f_0_cpu` | MIT AND BSL-1.0 | runtime library | [upstream](https://github.com/microsoft/onnxruntime/archive/refs/tags/v1.32.0.tar.gz) | [recipe](recipes/onnxruntime-cpp) |
| openexr | 3.5.5 | `h455ad1b_2` | BSD-3-Clause | runtime library | [upstream](https://github.com/AcademySoftwareFoundation/openexr/archive/v3.5.5.tar.gz) | [recipe](recipes/openexr) |
| openjpeg | 2.5.4 | `h90fa87c_2` | BSD-2-Clause | runtime library | [upstream](https://github.com/uclouvain/openjpeg/archive/v2.5.4.tar.gz) | [recipe](recipes/openjpeg) |
| openjph | 0.33.0 | `hf13a347_0` | BSD-2-Clause | runtime library | [upstream](https://github.com/aous72/OpenJPH/archive/0.33.0.tar.gz) | [recipe](recipes/openjph) |
| openmvs | 2.4.0 | `cuda12_h9db876c_54` | AGPL-3.0-only AND BSL-1.0 AND MPL-2.0 AND BSD-2-Clause AND BSD-3-Clause AND LicenseRef-Public-Domain | runtime library | [openmvs-2.4.0--v2.4.0.tar.gz](../../releases/download/windows-cuda-cc0b61dfa96e/openmvs-2.4.0--v2.4.0.tar.gz) | [recipe](recipes/openmvs) |
| openssl | 3.6.5 | `hf411b9b_0` | Apache-2.0 | runtime library | [upstream](https://github.com/openssl/openssl/releases/download/openssl-3.6.5/openssl-3.6.5.tar.gz) | [recipe](recipes/openssl) |
| pcre2 | 10.49 | `h8466c1e_0` | BSD-3-Clause | runtime library | [upstream](https://github.com/PCRE2Project/pcre2/archive/refs/tags/pcre2-10.49.tar.gz)<br>[upstream](https://github.com/zherczeg/sljit/archive/45f910b78c6605ebf5b53d3ec7cb00f2312fe417.tar.gz) | [recipe](recipes/pcre2) |
| pugixml | 1.15 | `hc39e7c6_1` | MIT | runtime library | [upstream](https://github.com/zeux/pugixml/archive/v1.15.tar.gz) | [recipe](recipes/pugixml) |
| pystring | 1.2.0 | `h477610d_0` | BSD-3-Clause | runtime library | [upstream](https://github.com/imageworks/pystring/archive/refs/tags/v1.2.0.tar.gz) | [recipe](recipes/pystring) |
| qt6-main | 6.12.1 | `pl5321hd7eaefa_5` | LGPL-3.0-only | runtime library | [qt6-main-6.12.1--qt-everywhere-src-6.12.1.tar.xz](../../releases/download/windows-cuda-cc0b61dfa96e/qt6-main-6.12.1--qt-everywhere-src-6.12.1.tar.xz)<br>[qt6-main-6.12.1--opengl32sw-64-mesa_12_0_rc2.7z](../../releases/download/windows-cuda-cc0b61dfa96e/qt6-main-6.12.1--opengl32sw-64-mesa_12_0_rc2.7z) | [recipe](recipes/qt6-main) |
| rav1e | 0.8.1 | `h5012fac_2` | BSD-2-Clause | runtime library | [upstream](https://github.com/xiph/rav1e/archive/refs/tags/v0.8.1.tar.gz) | [recipe](recipes/rav1e) |
| svt-av1 | 4.3.0 | `hac47afa_0` | BSD-2-Clause | runtime library | [upstream](https://gitlab.com/AOMediaCodec/SVT-AV1/-/archive/v4.3.0/SVT-AV1-v4.3.0.tar.gz) | [recipe](recipes/svt-av1) |
| tbb | 2023.2.0 | `hdd624b6_0` | Apache-2.0 | runtime library | [upstream](https://github.com/uxlfoundation/oneTBB/archive/refs/tags/v2023.2.0.tar.gz) | [recipe](recipes/tbb) |
| ucrt | 10.0.28000.0 | `h57928b3_0` | LicenseRef-MicrosoftWindowsSDK10 | runtime library | [upstream](https://go.microsoft.com/fwlink/?linkid=2366210) | [recipe](recipes/ucrt) |
| vc14_runtime | 14.52.37029 | `h0e191be_46` | LicenseRef-MicrosoftVisualCpp2015-2022Runtime | runtime library | [upstream](https://download.visualstudio.microsoft.com/download/pr/78d061c5-9ef3-42ab-98ed-3309d1095dc4/9C02C9ED120F671B900E6B9471D890E3B2414117A7E53F4AE2E855466FA2B7C9/vc_redist.x64.exe) | [recipe](recipes/vc14_runtime) |
| vcomp14 | 14.52.37029 | `h54d7a3b_46` | LicenseRef-MicrosoftVisualCpp2015-2022Runtime | runtime library | [upstream](https://download.visualstudio.microsoft.com/download/pr/78d061c5-9ef3-42ab-98ed-3309d1095dc4/9C02C9ED120F671B900E6B9471D890E3B2414117A7E53F4AE2E855466FA2B7C9/vc_redist.x64.exe) | [recipe](recipes/vcomp14) |
| yaml-cpp | 0.8.0 | `h5112557_1` | MIT | runtime library | [upstream](https://github.com/jbeder/yaml-cpp/archive/refs/tags/0.8.0.tar.gz) | [recipe](recipes/yaml-cpp) |
| zstd | 1.6.0 | `h49982e4_0` | BSD-3-Clause | runtime library | [upstream](https://github.com/facebook/zstd/archive/v1.6.0.tar.gz) | [recipe](recipes/zstd) |
| eigen | 5.0.1 | `h5112557_3` | MPL-2.0 | compiled into colmap/openmvs | [eigen-5.0.1--eigen-5.0.1.tar.gz](../../releases/download/windows-cuda-cc0b61dfa96e/eigen-5.0.1--eigen-5.0.1.tar.gz) | [recipe](recipes/eigen) |
| cgal-cpp | 6.2.1 | `h29dcab7_0` | GPL3/LGPL3 | compiled into colmap/openmvs | [cgal-cpp-6.2.1--CGAL-6.2.1.tar.xz](../../releases/download/windows-cuda-cc0b61dfa96e/cgal-cpp-6.2.1--CGAL-6.2.1.tar.xz) | [recipe](recipes/cgal-cpp) |
| vcglib | 2025.07 | `h6f35b4f_0` | GPL-3.0-or-later AND GPL-2.0-or-later AND MIT AND MPL-2.0 | compiled into colmap/openmvs | [vcglib-2025.07--2025.07.tar.gz](../../releases/download/windows-cuda-cc0b61dfa96e/vcglib-2025.07--2025.07.tar.gz) | [recipe](recipes/vcglib) |
