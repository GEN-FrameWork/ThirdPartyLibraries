# FFmpeg for GEN

Vendored **FFmpeg 6.1.1** sources compiled **inside GEN CMake** the same way as
ZLib / JPEG / LibPNG (GEN_TPL sources), with platform `config.h` under
`cmake_config/`.

No prebuilt `.lib`/`.dll` and no external `configure`/`make` at app build time.

## Layout

```
ffmpeg/
  src/                         Upstream FFmpeg 6.1.1 sources
  cmake_config/
    windows/                   config.h + avconfig.h (MSVC)
    linux/                     config.h + avconfig.h (GCC/Clang)
    generated/                 *_list.c tables for the minimal codec set
  ffmpeg-6.1.1.tar.xz          Upstream archive
```

## What is enabled

Minimal feature set for `GRPVIDEOFILEMP4`:

- mux: MP4
- demux: MOV/MP4
- encode: MPEG-4
- decode: MPEG-4, H.264
- swscale / swresample / avutil

## CMake

`GEN_Main_FFmpeg.cmake` selects `cmake_config/<os>` includes.  
`GEN_Main_Sources_ThirdPartyLibraries.cmake` lists the FFmpeg `GEN_TPL_SOURCES` inline when `THIRDPARTYLIBRARIES_FFMPEG_FEATURE` is ON.
