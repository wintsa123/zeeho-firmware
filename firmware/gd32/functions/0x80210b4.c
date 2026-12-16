// 功能：汇总蓝牙及坐垫相关事件，根据运行条件推进车辆状态机。
// 名称：FUN_080210b4
// 地址：0x80210b4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080210b4(void)

{
  int iVar1;

  iVar1 = FUN_0801bae4();
  if ((iVar1 == 1) && (iVar1 = FUN_08046a10(), iVar1 == 0)) {
    iVar1 = FUN_080454e8();
    if (iVar1 == 1) {
      DAT_20005545 = 1;
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/fsms/fsms.c"
                   ,0x2af,"P E_BLE_UNLOCK");
      DAT_20005544 = 1;
      FUN_08020e20(0xe);
    }
    iVar1 = FUN_08021990();
    if (iVar1 == 1) {
      iVar1 = FUN_0803c0d8(0x18);
      if (iVar1 == 1) {
        if (DAT_20005546 == '\0') {
          DAT_20005546 = '\x01';
        }
      }
      else if (DAT_20005546 == '\x01') {
        DAT_20005545 = 2;
        DAT_20005546 = '\0';
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/fsms/fsms.c"
                     ,0x2dd,"chairSensor_UNLOCK");
        DAT_20005544 = 2;
        FUN_08020e20(0xe);
      }
    }
    else {
      DAT_20005546 = '\0';
    }
    iVar1 = FUN_0801b6b4();
    if (iVar1 == 1) {
      iVar1 = FUN_0801b6cc();
      if (iVar1 == 1) {
        if (DAT_2000553c == '\0') {
          DAT_2000553c = '\x01';
        }
      }
      else {
        iVar1 = FUN_0801b628();
        if (((iVar1 == 0) && (iVar1 = FUN_0801b6cc(), iVar1 == 0)) && (DAT_2000553c == '\x01')) {
          DAT_20005545 = 3;
          DAT_2000553c = '\0';
          FUN_080206f0(2,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/fsms/fsms.c"
                       ,0x2ff,"SideStand_UNLOCK");
          DAT_20005544 = 3;
          FUN_08020e20(0xe);
        }
      }
    }
    else {
      DAT_2000553c = '\0';
    }
  }
  return;
}
