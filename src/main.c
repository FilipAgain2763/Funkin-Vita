#include <psp2/kernel/processmgr.h>
#include <stdio.h>

int main(int argc, char *argv[]) {
  // Basic folder setup stuff. Assets and mods, all in the VitaFunkin folder.
  if not System.doesDirExist("ux0:data/vitafunkin/assets") then
    System.createDirectory("ux0:data/vitafunkin/assets")
  end;
  
  if not System.doesDirExist("ux0:data/vitafunkin/mods") then
    System.createDirectory("ux0:data/vitafunkin/mods")
  end;

  // VitaSDK sample plastered here whilst I work on the actual engine.
	printf("placeholder for funkin banana phone\n");
	return 0;
}