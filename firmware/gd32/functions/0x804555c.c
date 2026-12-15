// 功能：处理第二组自定义按键点击，按配置分派相应功能。
// 名称：FUN_0804555c
// 地址：0x804555c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0804555c(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0803c0d8(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
    if (DAT_2000e639 == '\0') {
      DAT_2000e639 = '\x01';
      iVar1 = FUN_08023a7c();
      if (iVar1 == 0) {
        iVar1 = FUN_080239f0();
        uVar2 = 0;
        if (iVar1 == 3) {
          FUN_080206f0(2,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                       ,0x2584,"click Custom2");
          uVar2 = 1;
        }
      }
      else {
        uVar2 = 0;
      }
    }
  }
  else {
    uVar2 = 0;
    DAT_2000e639 = '\0';
  }
  return uVar2;
}
