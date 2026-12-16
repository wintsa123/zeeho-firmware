// 功能：根据车辆状态生成限功率提示并提交指示灯更新。
// 名称：FUN_08042870
// 地址：0x8042870
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08042870(void)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;

  iVar1 = FUN_08021584();
  if (iVar1 == 9) {
    iVar1 = FUN_0801b6c0();
    if ((iVar1 == 1) || (iVar1 = FUN_0801b6fc(), iVar1 == 1)) {
      if (DAT_2000e7b0 == '\0') {
        DAT_2000e7b0 = '\x01';
        FUN_080308ac(8,0xb);
      }
      iVar1 = FUN_0801b6c0();
      if (iVar1 == 1) {
        bVar3 = 5;
      }
      else {
        bVar3 = 0;
      }
      iVar1 = FUN_0801b6fc();
      if (iVar1 == 1) {
        bVar3 = bVar3 | 0x50;
        uVar2 = 1;
      }
      else {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 0;
      DAT_2000e7b0 = '\0';
      bVar3 = 0;
    }
    if (DAT_2000e6ed != bVar3) {
      DAT_2000e6ed = bVar3;
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0xb71,"turtle pos=%X",bVar3);
    }
    iVar1 = FUN_0801b6c0();
    FUN_0802dcf8(iVar1 == 1);
    FUN_0802b63c(uVar2);
  }
  return;
}
