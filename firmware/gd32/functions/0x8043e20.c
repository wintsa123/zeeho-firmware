// 功能：在车辆状态 9 中结合输入 0x1a 推进解锁状态或清零进度。
// 名称：FUN_08043e20
// 地址：0x8043e20
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08043e20(void)

{
  int iVar1;

  iVar1 = FUN_08021584();
  if (iVar1 == 9) {
    if (DAT_2000e65e == '\0') {
      iVar1 = FUN_0803c0d8(0x1a);
      if (iVar1 == 1) {
        if (DAT_2000e65d < 3) {
          DAT_2000e65e = '\x01';
          DAT_2000e65d = DAT_2000e65d + 1;
          FUN_080206f0(2,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                       ,0x1acf,"UNLOCK START:%d",DAT_2000e65d);
          FUN_0803c5de(1);
          FUN_08018be4(0x80402c1,0x47e);
          _DAT_2000e660 = FUN_0803e578();
        }
        else {
          DAT_20000599 = 0;
        }
      }
      else {
        DAT_20000599 = 1;
        DAT_2000e65d = 0;
      }
    }
    else if (DAT_2000e65e == '\x01') {
      iVar1 = FUN_0803e578();
      if (0x47e < (uint)(iVar1 - _DAT_2000e660)) {
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x1ae2,"UNLOCK STOP");
        FUN_0803c5de(0);
        _DAT_2000e660 = FUN_0803e578();
        DAT_2000e65e = '\0';
      }
    }
    else {
      DAT_2000e65e = '\0';
    }
  }
  return;
}
