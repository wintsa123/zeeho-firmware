// 功能：比较震动灵敏度，变化时保存配置并提交通知 IPCSET_ITEM4。
// 名称：FUN_080413b0
// 地址：0x80413b0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080413b0(int param_1)

{
  int iVar1;

  iVar1 = FUN_080232d0();
  if (iVar1 != param_1) {
    FUN_08023264(param_1);
    FUN_0802af30(0x3b);
  }
  return;
}
