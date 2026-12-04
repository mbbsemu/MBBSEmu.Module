# mbbsemu
MajorBBS/WorldGroup Test Module for helping [The MajorBBS Emulation Project](https://www.mbbsemu.com/)

This is a simple MajorBBS module written in C for validating API emulation in [The MajorBBS Emulation Project](https://www.mbbsemu.com/)

Compile it using your MajorBBS developer tools

## Building for The Major BBS V10 (32-bit Windows)

1. Clone the [MBBS V10 module SDK](https://github.com/TheMajorBBS/MBBS-v10-module-SDK) next to this repository
   (so `..\MBBS-v10-module-SDK` exists), or pass `/p:MBBSSDKDir=C:\path\to\sdk\` to MSBuild.
2. Open `v10\MBBSEMU.sln` in Visual Studio 2022 or later, select the **x86** platform, and build.
   Or from a Developer Command Prompt: `msbuild v10\MBBSEMU.sln /p:Configuration=Release /p:Platform=x86`
3. The DLL is written to `v10\bin\Release\MBBSEMU.DLL` (or `v10\bin\Debug\`). Copy it with `MBBSEMU.MSG`,
   `MBBSEMU.MDF` and `MBBSEMU.VIR` to your BBS directory.

The original Borland/Phar Lap build files (`MBBSEMU.MAK`, `MBBSEMU.LNK`) are kept for the 16-bit build.
