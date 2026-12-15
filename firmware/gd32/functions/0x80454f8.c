// 功能：处理第一组自定义按键点击，按配置分派相应功能。
// 名称：FUN_080454f8
// 地址：0x80454f8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_080454f8(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0803c0d8(0xe);
  if (iVar1 == 0) {
    uVar2 = 0;
    if (DAT_2000e638 == '\0') {
      DAT_2000e638 = '\x01';
      iVar1 = FUN_08023a7c();
      if (iVar1 == 0) {
        iVar1 = FUN_08023ae8();
        if ((iVar1 == 0) || (iVar1 = FUN_08023ae8(), uVar2 = 0, iVar1 == 3)) {
          FUN_080206f0(2,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                       ,0x256a,"click Custom");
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
    DAT_2000e638 = '\0';
  }
  return uVar2;
}
