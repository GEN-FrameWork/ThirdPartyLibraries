<p align="center">
<img src="GENIcon.png" alt="GEN FrameWork" width="300"/>
</p>

# GEN Third Party Libraries

**GEN FrameWork** uses several third-party libraries for part of its functionality that it offers. These libraries should only be present if some features of **GEN FrameWork** are used.

It is convenient that these libraries are organized in a directory and have the appropriate versions of them, although this location can be organized where necessary by changing the project files.

The suggested default organization and directory is:

**ThirdPartyLibraries struct (Default)** 
    
    GENFramework/ThirdPartyLibraries/
	 zlib  
     libpng  
     jpeglib  
     lua  
     ...  
     (rest of directories)  
    

The project files of the included applications of TEST (GENFrameWork/Tests) and GEN UTILS (GENFrameWork/Utils) refer to that default directory.

These libraries can be downloaded from the Internet because their use is public and free.

Next, you have a list of the libraries used with:
- Installation directory (suggested by default).
- Version used by GEN.
- URL of the creator.
- Download URL (if applicable)
- Additional comments for your configuration.



## List of third party libraries

**Name                                                                           Version**   

1. [**Anti-Grain Geometry (AGG)**](#AGG)									                       **2.5** 
1. [**ANGLE - Almost Native Graphics Layer Engine**](#ANGLE)                     **--**
1. [**Duktape**](#duktape)                                                       **2.7.0**       
1. [**FFmpeg**](#ffmpeg)                                                         **6.1.1**
1. [**freetype**](freetype)                                                      **2.12.1**
1. [**OpenGL Extension Wrangler Library**](opengl-extension-wrangler-library)    **1.13.0**  
1. [**InpOut 32/64**](inpout-32/64)                                              **1.5.0.1**  
1. [**jpeglib**](#jpeglib)                                                       **9e** 
1. [**libpcap (Linux)**](#libpcap)                                               **1.10.1** 
1. [**npcap SDK (Windows)**](#npcap)                                             **1.15**
1. [**LibPNG**](#libpng)                                                         **1.6.40**
1. [**Lua**](#lua)                                                               **5.3.4**  
1. [**MySQL Connector C**](#mysql-connector-c)                                   **6.1.11** 
1. [**OpenAL Soft**](#openal-soft)                                               **1.24.3**  
1. [**OpenGL-Registry**](#opengl-registry)                                       **N/A** 
1. [**LibPQ**](#libpq)                                                           **11.1**  
1. [**rpi_ws281x**](#rpi_ws281x)											                           **N/A**
1. [**SQLite**](#sqlite)                                                         **3.23.1**  
1. [**StackWalker**](StackWalker)											                           **v5** 
1. [**STB Vorbis**](#stb)                                                        **2.31**  
1. [**WinToast**](WinToast)                                                      **1.1**  
1. [**Zlib**](#zlib)                                                             **1.2.12**        
1. [**Android NDK**](#android-ndk)                                                **r27d (Pkg.Revision 27.3.13750724)**  
1. [**Android SDK**](#android-sdk)                                                **platform-tools 37.0.0; build-tools 34.0.0/35.0.0; Android 24/34/35**  
1. [**GoogleTest**](#GoogleTest)                                                 **1.12.1** + **1.10.0** 
1. [**esp-idf**](#ESP-IDF)                                                       **v6.1.1** 
1. [**STM32**](#STM32)                                                           **STM32Cube HAL1 packages** 
1. [**FatFs**](#FatFs)                                                           **R0.15** 
          

## Details of third party libraries



### **AGG**

Anti-Grain Geometry (AGG) is an Open Source, free of charge graphic library, written in industrially standard C++. Basically, you can think of AGG as of a rendering engine that produces pixel images in memory from some vectorial data.

Directory        **agg**  
Version          **2.5**    
Web              **www.antigrain.com/**  
Download URL     **www.antigrain.com/download/index.html**  
Comments   



### **ANGLE**

ANGLE is to allow users of multiple operating systems to seamlessly run WebGL and other OpenGL ES content by translating OpenGL ES API calls to one of the hardware-supported APIs available for that platform.

Directory        **ANGLE**  
Version          **---**    
Web              **https://github.com/google/angle**  
Download URL     **https://github.com/google/angle/archive/refs/heads/main.zip**  
Comments   



### **Duktape** 

Duktape is an embeddable Javascript engine, with a focus on portability and compact footprint. Duktape is easy to integrate into a C/C++ project.

Directory        **duktape**  
Version          **2.7.0**  
Web              **duktape.org**  
Download URL     **duktape.org/download.html**   
Comments  



### **FFmpeg**

FFmpeg is the leading multimedia framework, able to decode, encode, transcode, mux, demux, stream, filter and play pretty much anything that humans and machines have created. It supports the most obscure ancient formats up to the cutting edge. 

Directory        **ffmpeg**  
Version          **6.1.1** (sources) + platform dist  
Web              **ffmpeg.org**  
Download URL     **https://ffmpeg.org/releases/ffmpeg-6.1.1.tar.xz**  
                 Windows shared: **https://github.com/BtbN/FFmpeg-Builds/releases** (`win64-gpl-shared`)  
Comments  
GEN vendors the FFmpeg **sources** under `ffmpeg/src` and links platform artefacts from `ffmpeg/dist/<os>-x64`.

- **Sources**: `ffmpeg/src` compiled as GEN_TPL (same pattern as ZLib/JPEG/PNG).
- Platform `config.h` in `ffmpeg/cmake_config/windows` and `.../linux`.
- Minimal codecs for MP4 (MPEG-4 encode, H.264/MPEG-4 decode). No MSYS2, no prebuilt libs.

Enable with `option(GRP_VIDEO_FILE_MP4_FEATURE ... ON)` (pulls `THIRDPARTYLIBRARIES_FFMPEG_FEATURE`).  
See `ThirdPartyLibraries/ffmpeg/README.md`.      



### **FreeType** 

FreeType is a freely available software library to render fonts.

Directory        **freetype**  
Version          **2.10.1**  
Web              **freetype.org/**  
Download URL     **gnuwin32.sourceforge.net/packages/freetype.htm**   
Comments         



### **OpenGL Extension Wrangler Library**

The OpenGL Extension Wrangler Library (GLEW) is a cross-platform open-source C/C++ extension loading library. GLEW provides efficient run-time mechanisms for determining which OpenGL extensions are supported on the target platform. OpenGL core and extension functionality is exposed in a single header file. 

Directory        **glew**   
Version          **1.13.0**  
Web              **glew.sourceforge.net/**  
Download URL     **github.com/nigels-com/glew**  
Comments         
It is necessary to modify the file glew.h.



### **InpOut 32/64**

InpOut32 is an open source windows DLL and Driver to give direct access to hardware ports (for example the parallel and serial port from user level programs. It is originally developed by the people at Logix4U for Windows 9x and 32bit variations of NT (NT/2000/XP/2003 etc.).

Directory        **InpOutBinaries**  
Version          **1.5.0.1**  
Web              **www.highrez.co.uk/**  
Download URL     **www.highrez.co.uk/downloads/inpout32/**  
Comments         
Only for Windows platform. 



### **jpeglib**  

This library is distributes by IJG (is an informal group). The first version was released on 7-Oct-1991.This is a stable and solid foundation for many application's JPEG support.

Directory        **jpeglib**  
Version          **9e of 16-Jan-2022**  
Web              **www.ijg.org**  
Download URL     **www.ijg.org/files/jpegsr9c.zip**  
Comments         **Create jconfig.h**  



### **libpcap**

The Packet Capture library provides a high level interface to packet capture systems. All packets on the network, even those destined for other hosts, are accessible through this mechanism. It also supports saving captured packets to a savefile, and reading packets from a savefile.

Directory        **libpcap**  
Version          **1.8.1**  
Web              **www.tcpdump.org**  
Download URL     **github.com/the-tcpdump-group/libpcap**  
Comments
It´s neccesary download the binary files. Used dinamic librarys to run GEN applications.



### **npcap**  (for windows)

The Packet Capture library provides a high level interface to packet capture systems. All packets on the network, even those destined for other hosts, are accessible through this mechanism. It also supports saving captured packets to a savefile, and reading packets from a savefile.

Directory        **npcap**  
Version          **1.13**  
Web              **npcap.com**  
Download URL     **npcap.com/#download**  
Comments
It´s neccesary download the binary files. Used dinamic librarys to run GEN applications.



### **LibPNG**  

LibPNG is the official PNG reference library. It supports almost all PNG features, is extensible, and has been extensively tested for over 22 years. Libpng is available as ANSI C (C89) source code and requires zlib 1.0.4 or later.

Directory        **libpng**  
Version          **1.6.40**  
Web              **www.libpng.org/pub/png/libpng.html**  
Download URL     **sourceforge.net/projects/libpng/files/libpng16/**  
Comments         
You must use the command ./configure in linux and eliminate some #defines of pngconf.h



### **Lua** 

Lua is a powerful, efficient, lightweight, embeddable scripting language. It supports procedural programming, object-oriented programming, functional programming, data-driven programming, and data description.

Directory        **lua**  
Version          **5.3.4**  
Web              **www.lua.org**  
Download URL     **www.lua.org/download.html**   
Comments  



### **MySQL Connector C**

Connector/C (libmysqlclient) is a client library for C development of MySQL.

Directory        **mysql-connector-c**  
Version          **6.1.11**  
Web              **www.mysql.com**  
Download URL     **dev.mysql.com/downloads/connector/c/** 
Comments
It´s neccesary download the binary files. Used dinamic librarys to run GEN applications.



### **npcap**

The Packet Capture library for windows provides a high level interface to packet capture systems. All packets on the network, even those destined for other hosts, are accessible through this mechanism. It also supports saving captured packets to a savefile, and reading packets from a savefile.

Directory        **npcap**  
Version          **1.60**  
Web              **nmap.org/npcap/**  
Download URL     **nmap.org/npcap/dist/npcap-sdk-1.12.zip**  
Comments
It´s neccesary download the binary files. Used dinamic librarys to run GEN applications.



### **OpenAL Soft**

OpenAL provides capabilities for playing audio in a virtual 3D environment. Distance attenuation, doppler shift, and directional sound emitters are among the features handled by the API. More advanced effects, including air absorption, occlusion, and environmental reverb, are available through the EFX extension. It also facilitates streaming audio, multi-channel buffers, and audio capture.

Directory        **openal-soft**  
Version          **1.24.3**  
Web              **openal-soft.org/**  
Download URL     **github.com/kcat/openal-soft/releases/tag/1.24.3**  
Comments
Download the source package and extract it into **ThirdPartyLibraries/openal-soft**. GEN builds OpenAL Soft directly from those sources for all supported platforms, including Android.



### **OpenGL-Registry**

API and Extension registries for the OpenGL family APIs - OpenGL, OpenGL ES, and OpenGL SC. It includes API specifications; specifications of Khronos- and vendor-approved extensions; header files corresponding to the specifications; the XML API Registry definining each API; and related tools and scripts.

Directory        **OpenGL-Registry**  
Version          **Unknown**  
Web              **www.khronos.org/registry/OpenGL/**  
Download URL     **github.com/KhronosGroup/OpenGL-Registry**  
Comments
Only the header glext.h is used.



### **LibPQ**
LibPQ is part of the official PostgreSQL GIT repository. It´s the interface/connector for this SQL database.

postgres Connector  
Directory        **postgres**  
Version          **11.1**  
Web              **www.postgresql.org/**  
Download URL     **www.postgresql.org/ftp/source/**   
Comments
It´s neccesary download the binary files. Used dinamic librarys to run GEN applications.



### **rpi_ws281x**

Userspace Raspberry Pi library for controlling WS281X LEDs. This includes WS2812 and SK6812RGB RGB LEDs

Directory        **rpi_ws281x**  
Version          **n/a**  
Web              **github.com/jgarff/rpi_ws281x**  
Download URL     **github.com/jgarff/rpi_ws281x/archive/refs/heads/master.zip**   
Comments
Version only for Raspberry Pi.



### **SQLite**

SQLite is a self-contained, high-reliability, embedded, full-featured, public-domain, SQL database engine. SQLite is the most used database engine in the world. 

Directory        **sqlite**  
Version          **3.23.1**  
Web              **www.sqlite.org/index.html**  
Download URL     **www.sqlite.org/download.html**   
Comments



### **StackWalker** 

StackWalker: Way to walk a callstack for any thread (own, other and remote). It has an abstraction layer, 
so the calling app does not need to know the internals.

Directory        **StackWalker**  
Version          **v5**  
Web              **www.codeproject.com/Articles/11132/Walking-the-callstack**  
Download URL     **www.codeproject.com/KB/threads/StackWalker/stackwalker.zip**   
Comments         
This librarys are only for WINDOWS.



### **STB**  

Collection of libraries for C/C++- Most libraries by stb, except: stb_dxt by Fabian "ryg" Giesen, stb_image_resize by Jorge L. "VinoBS" Rodriguez, and stb_sprintf by Jeff Roberts.

Directory        **stb**  
Version          **2.31**  
Web              **nothings.org/stb_vorbis/**  
Download URL     **github.com/nothings/stb**  
Comments         
Need add stb_vorbis.h (OGG file format) to GEN compile. 



### **WinToast**

WinToast About WinToast is a lightly library written in C++ which brings a complete integration of the modern toast notifications of Windows 8/10/11

Directory        **WinToast**  
Version          **1.4.0**  
Web              **https://github.com/mohabouje/WinToast**    
Download URL     **https://github.com/mohabouje/WinToast/archive/refs/heads/master.zip**     
Comments         
This librarys are only for WINDOWS.



### **Zlib**

A Massively Spiffy Yet Delicately Unobtrusive Compression Library. It was written by Jean-loup Gailly (compression) and Mark Adler (decompression).

Directory        **zlib**    
Version          **1.2.11**      
Web              **zlib.net/**    
Download URL     **github.com/madler/zlib**    
Comments         
You must use the command ./configure in linux.  GEN use also some .H + .C of the subdirectory contrib/minicom. 



### **Android NDK**

The Android NDK (Native Development Kit) is a toolset that lets you implement parts of your app in native code, using languages such as C and C++. 

Directory        **android-ndk**   
Version          **r27d** (**Pkg.Revision 27.3.13750724**)   
Web              **https://developer.android.com/ndk/**    
Download URL     **https://github.com/android/ndk/wiki/Unsupported-Downloads#r27d**    
Comments
Only for the Android platform. GEN uses the Android **Native App Glue**.

#### Installation

The automated installer described above is recommended. The following steps describe the equivalent manual installation.

1. Download **Android NDK r27d** for your host operating system from the official Android/Google download links on the page above.
2. Extract the downloaded package.
3. Move or rename the extracted directory so that the NDK is located exactly at:

   ```text
   ThirdPartyLibraries/android-ndk
   ```

   For example, if the archive creates `android-ndk-r27d`, rename that directory to `android-ndk`.
4. Verify the installation by opening `ThirdPartyLibraries/android-ndk/source.properties` and checking that it contains:

   ```text
   Pkg.Revision = 27.3.13750724
   ```

`android-ndk/` is a local toolchain directory and is intentionally not versioned in Git. Each developer or build agent must install it locally.



### **Android SDK**

The Android SDK (Software Development Kit) is a set of tools, libraries, and APIs essential for developing applications on Android.

Directory        **android-sdk**   
Version          **platform-tools 37.0.0; build-tools 34.0.0 and 35.0.0; platforms android-24, android-34, and android-35**   
Web              **https://developer.android.com/tools/sdkmanager**    
Download URL     **https://developer.android.com/studio#command-line-tools-only**    
Comments
Use Google's official Android SDK Command-Line Tools and `sdkmanager` to install the required packages.

#### Installation

The automated installer described above is recommended. The following steps describe the equivalent manual installation.

1. Download the **Command line tools only** package for your operating system from the official Android Studio download page above.
2. Create this directory inside the repository:

   ```text
   ThirdPartyLibraries/android-sdk/cmdline-tools/latest
   ```

3. Extract the command-line tools and place their contents (`bin`, `lib`, `NOTICE.txt`, and `source.properties`) inside the `latest` directory. The resulting executable must be located at:

   ```text
   ThirdPartyLibraries/android-sdk/cmdline-tools/latest/bin/sdkmanager
   ```

   On Windows, the executable is `sdkmanager.bat`.
4. From the `ThirdPartyLibraries` directory, install the required SDK packages.

   Windows PowerShell:

   ```powershell
   .\android-sdk\cmdline-tools\latest\bin\sdkmanager.bat --sdk_root="$PWD\android-sdk" "platform-tools" "build-tools;34.0.0" "build-tools;35.0.0" "platforms;android-24" "platforms;android-34" "platforms;android-35"
   .\android-sdk\cmdline-tools\latest\bin\sdkmanager.bat --sdk_root="$PWD\android-sdk" --licenses
   ```

   Linux or macOS:

   ```bash
   ./android-sdk/cmdline-tools/latest/bin/sdkmanager --sdk_root="$PWD/android-sdk" "platform-tools" "build-tools;34.0.0" "build-tools;35.0.0" "platforms;android-24" "platforms;android-34" "platforms;android-35"
   ./android-sdk/cmdline-tools/latest/bin/sdkmanager --sdk_root="$PWD/android-sdk" --licenses
   ```

5. Confirm that the resulting local SDK contains:

   ```text
   ThirdPartyLibraries/android-sdk/platform-tools/          37.0.0
   ThirdPartyLibraries/android-sdk/build-tools/34.0.0/
   ThirdPartyLibraries/android-sdk/build-tools/35.0.0/
   ThirdPartyLibraries/android-sdk/platforms/android-24/
   ThirdPartyLibraries/android-sdk/platforms/android-34/
   ThirdPartyLibraries/android-sdk/platforms/android-35/
   ```

   The `platform-tools` package name does not include a version in `sdkmanager`; it installs the revision currently offered by Google. The GEN configuration documented here was validated with **37.0.0**. Check the installed revision in `android-sdk/platform-tools/source.properties` when an exact reproducible setup is required.

`android-sdk/` is a local toolchain directory and is intentionally not versioned in Git. Each developer or build agent must install it locally.



### **GoogleTest**

GoogleTest is a testing framework developed by the Testing Technology team with Google’s specific requirements and constraints in mind. 

Directory        **GoogleTest**    
Version          **1.12.1**   
Web              **github.com/google/googletest**    
Download URL     **github.com/google/googletest**    
Comments



### **ESP-IDF**

Espressif provides basic hardware and software resources to help application developers realize their ideas using the ESP32 series hardware. 

Directory        **esp-idf**    
Version          **v6.1.1**   
Web              **docs.espressif.com/projects/esp-idf/en/v6.1.1/esp32/index.html**    
Download URL     **github.com/espressif/esp-idf/releases/download/v6.1.1/esp-idf-v6.1.1.zip**    
Comments         Complete release used only by `TARGET=ESP32`. The contents of every submodule declared in `.gitmodules` are stored in place, including the prebuilt radio libraries. Git metadata and the upstream `.gitignore` files are omitted, and `version.txt` records the pinned release. `esp-idf` and `STM32` are not uploaded to GIT and are downloaded with the installer. `INSTALL ESP32` (`Common/Scripts/MicroControler`) downloads this release zip when the folder is missing.

The cross compilers and the ESP-IDF Python environment are host tools and are not stored here. Install them with the GEN installer:

    Common\Scripts\install\install.bat INSTALL ESP_IDF_TOOLCHAIN <absolute_path>
    Common/Scripts/install/install.bash INSTALL ESP_IDF_TOOLCHAIN <absolute_path>

They are placed under `IDF_TOOLS_PATH` (by default `~/.espressif`).

Expected layout:

    ThirdPartyLibraries/esp-idf/version.txt
    ThirdPartyLibraries/esp-idf/components
    ThirdPartyLibraries/esp-idf/components/heap/tlsf
    ThirdPartyLibraries/esp-idf/components/esp_wifi/lib
    ThirdPartyLibraries/esp-idf/components/esp_phy/lib
    ThirdPartyLibraries/esp-idf/tools/idf_tools.py
    ThirdPartyLibraries/esp-idf/tools/cmake/idf.cmake





## **Automated Android SDK and NDK installation**

GEN provides platform-specific scripts that automate the Android SDK and NDK installation described in the following sections. The scripts are located at:

```text
Common/Scripts/android_ndk-sdk/
├── AndroidPackages.cfg
├── InstallAndroidNDK-SDK.bat
└── InstallAndroidNDK-SDK.bash
```

They download the pinned Android Command-line Tools and Android NDK packages, verify their checksums, install the SDK packages required by GEN, and validate the resulting environment. The installation destinations remain:

```text
ThirdPartyLibraries/android-sdk
ThirdPartyLibraries/android-ndk
```

The scripts resolve these destinations from their own location, so they may be launched from any working directory as long as `Common` and `ThirdPartyLibraries` remain sibling directories in the GEN FrameWork tree.

On Windows, run:

```bat
Common\Scripts\android_ndk-sdk\InstallAndroidNDK-SDK.bat
```

On Linux, run:

```bash
chmod +x Common/Scripts/android_ndk-sdk/InstallAndroidNDK-SDK.bash
Common/Scripts/android_ndk-sdk/InstallAndroidNDK-SDK.bash
```

Use `--check` to validate an existing installation without downloading anything:

```bat
Common\Scripts\android_ndk-sdk\InstallAndroidNDK-SDK.bat --check
```

```bash
Common/Scripts/android_ndk-sdk/InstallAndroidNDK-SDK.bash --check
```

Both installers also support `--sdk-only`, `--ndk-only`, `--force`, and `--help`. The required versions, official download URLs, and checksums are shared through `AndroidPackages.cfg`.

The automated installer is the recommended method for preparing the Android environment. The manual procedures below remain available for reference, troubleshooting, or environments where the scripts cannot be used.


### **STM32**

STM32 libraries used only by `TARGET=STM32`. GEN reads them from `ThirdPartyLibraries/STM32`. FatFs stays in `ThirdPartyLibraries/FatFs`, because other GEN targets use it too. The Arm GNU compiler itself is a host tool and is not stored here.

Directory        **STM32**  
Version          **STM32Cube HAL1 MCU packages from STMicroelectronics**  
                 **STM32CubeWB: cmsis_device_wb / stm32wbxx_hal_driver / CMSIS Core / STM32 USB Device Library**  
                 **STM32CubeF0: STM32F0xx HAL / CMSIS**  
Web              **github.com/STMicroelectronics**  
Download URL     **github.com/STMicroelectronics/STM32Cube\<series\>**  
                 **github.com/STMicroelectronics/cmsis_device_wb**  
                 **github.com/STMicroelectronics/stm32wbxx_hal_driver**  
                 **github.com/STMicroelectronics/STM32CubeF0**  
                 **github.com/ARM-software/CMSIS_5** (`CMSIS/Core/Include`)

The project CMakeLists chooses the micro. `STM32CubeWB` is used when that project selects `STM32_WB55_FEATURE`. `STM32CubeF0` is used when it selects `STM32_F072_FEATURE`. `INSTALL GEN` installs `ESP32`, `STM32_F0`, `STM32_F4` and `STM32_WB` by default. The other HAL1 packages are downloaded into the same `STM32` directory by `INSTALL STM32` or by one series selector such as `INSTALL STM32_G0` (`Common/Scripts/MicroControler`). A series without a GEN board compiles that package's HAL and CMSIS. HAL2 packages (`STM32CubeC5`, `STM32CubeG5`, `STM32CubeH7P`) are not part of this set.

HAL1 packages:

    STM32CubeC0 STM32CubeF0 STM32CubeF1 STM32CubeF2 STM32CubeF3 STM32CubeF4 STM32CubeF7
    STM32CubeG0 STM32CubeG4 STM32CubeH5 STM32CubeH7 STM32CubeH7RS
    STM32CubeL0 STM32CubeL1 STM32CubeL4 STM32CubeL5 STM32CubeN6
    STM32CubeU0 STM32CubeU3 STM32CubeU5
    STM32CubeWB STM32CubeWB0 STM32CubeWBA STM32CubeWL STM32CubeWL3

Expected layout of a downloaded package:

    ThirdPartyLibraries/STM32/STM32CubeG0/Drivers/STM32G0xx_HAL_Driver
    ThirdPartyLibraries/STM32/STM32CubeG0/Drivers/CMSIS/Include
    ThirdPartyLibraries/STM32/STM32CubeG0/Drivers/CMSIS/Device/ST/STM32G0xx

`STM32CubeWB` keeps the USB Device Library used by NUCLEO-WB55:

    ThirdPartyLibraries/STM32/STM32CubeWB/Drivers/STM32WBxx_HAL_Driver
    ThirdPartyLibraries/STM32/STM32CubeWB/Drivers/CMSIS/Include
    ThirdPartyLibraries/STM32/STM32CubeWB/Drivers/CMSIS/Device/ST/STM32WBxx
    ThirdPartyLibraries/STM32/STM32CubeWB/Middlewares/ST/STM32_USB_Device_Library
    ThirdPartyLibraries/STM32/STM32CubeF0/Drivers/STM32F0xx_HAL_Driver
    ThirdPartyLibraries/STM32/STM32CubeF0/Drivers/CMSIS/Include
    ThirdPartyLibraries/STM32/STM32CubeF0/Drivers/CMSIS/Device/ST/STM32F0xx


### **FatFs**

Generic FAT filesystem. The library is independent of any GEN platform: ChaN sources, shared `ffconf.h`, and a default `get_fattime()`. A platform that enables `THIRDPARTYLIBRARIES_FATFS_FEATURE` must provide its own `diskio` glue. STM32 currently enables the feature and keeps `diskio_stm32.c` in the NUCLEO-WB55 BSP. SD/SPI disk I/O is wired in a later phase. ESP32 also enables the feature, with its own `ffconf.h`, `diskio_esp32.c` in the ESP32 DevKitC BSP and the `XESP32_FATSD_SPI` microSD driver.

Directory        **FatFs**  
Version          **R0.15**    
Web              **elm-chan.org/fsw/ff**  
Download URL     **elm-chan.org/fsw/ff/arc/ff15.zip**
