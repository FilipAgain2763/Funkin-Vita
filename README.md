# Funkin' on the PlayStation Vita
Funkin' Vita is a fully custom Friday Night Funkin' engine, optimized for the PlayStation Vita, and based off of V-Slice.

# What mods are supported?
Any V-Slice (.fnfc, song_chart.json + song_metadata.json), Psych Engine 1.0.4/below (song.json), P-Slice (song.json + metadata.json [optional]) and Kade Engine (song.json) mods should work on the first release. Other engines may be added later. (e.g. Codename, Bengine, NightmareVision etc.)

# Before you mod it
Any V-Slice mods with ASTC images will **NOT** display those images, only PNGs are supported. All mod folders should have an engine.txt in the main directory (not in mod-folder/data, in base mod-folder). If it doesn't have an engine.txt, the mod won't be loaded. Read ENGINETXT.md for more info.

# Setting up
Download the latest VPK from Releases, transfer it using FTP and install it using VitaShell. After that, open Funkin' Vita from the LiveArea and allow it to set up the folders. It should exit afterwards. After the folders are set up and created, download the Funkin' assets from the GitHub and transfer them to ux0:data/VitaFunkin/assets. You can open the game afterwards and it should work without issues.

# Compiling
See COMPILE.md.

# AI Usage
No AI was used in the making of this project.

# Credits
FSVAnim (me!) - For Funkin-Vita.

cy - For this project's inspiration, FunkinCpp.

Funkin' Team - For the original game.