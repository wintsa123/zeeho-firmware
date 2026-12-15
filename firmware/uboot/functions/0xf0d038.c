// 功能：检查 autostart 环境值。等于 no 时将对象 +0x54 保存为 filesize，其他情况分派 +0x60 的回调。
// 名称：FUN_00f0d038
// 地址：0xf0d038
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

undefined4 FUN_00f0d038(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;

  iVar1 = FUN_00f19658(DAT_00f0d090);
  if ((iVar1 == 0) || (iVar1 = FUN_00f57e40(iVar1,DAT_00f0d094), iVar1 != 0)) {
    (**(code **)(param_4 + 0x60))(param_2,param_3);
  }
  else {
    FUN_00f1927c(DAT_00f0d098,*(undefined4 *)(param_4 + 0x54));
  }
  return 0;
}
