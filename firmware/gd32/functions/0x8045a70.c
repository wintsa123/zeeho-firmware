// 功能：清除当前计时状态，按灯光配置和车辆状态决定是否启动伴我回家照明。
// 名称：FUN_08045a70
// 地址：0x8045a70
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08045a70(void)

{
  int iVar1;

  DAT_2000e606 = '\0';
  _DAT_2000e60a = 0;
  FUN_0803f9dc(8);
  iVar1 = FUN_08022ce4();
  if ((iVar1 == 1) && (DAT_2000e588 == '\x01')) {
    iVar1 = FUN_08021ef0();
    if (iVar1 != 0) {
      DAT_2000e606 = '\x01';
      goto LAB_08045abe;
    }
    if (DAT_2000e542 == '\x01') {
      DAT_2000e606 = '\x01';
      goto LAB_08045abe;
    }
  }
  if (DAT_2000e606 != '\x01') {
    return;
  }
LAB_08045abe:
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
               ,0x2922,"follow me home start");
  FUN_0803f9dc(8,1);
  return;
}
