// 功能：检查 VHAL 同步状态后提交信号 0x40，属性 0x21709803。0x80294fc 取出 0x20005ca0 的变长更新数据，日志名称 FUN_INDICATOR 与载荷不一致。
// 名称：FUN_080294c8
// 地址：0x80294c8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_080294c8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    DAT_20005ca0 = (undefined1)param_2;
    FUN_0802028c(0x20005ca1,param_1,param_2);
    FUN_0802af30(0x40);
  }
  return iVar1 == 1;
}
