// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f58000
// 地址：0xf58000
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f58000(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  bool bVar2;

  if (param_2 == param_1) {
    return;
  }
  if (param_2 < param_1) {
    while (bVar2 = param_3 != 0, param_3 = param_3 + -1, bVar2) {
      *(undefined1 *)(param_1 + param_3) = *(undefined1 *)(param_2 + param_3);
    }
    return;
  }
  for (iVar1 = 0; iVar1 != param_3; iVar1 = iVar1 + 1) {
    *(undefined1 *)(param_1 + iVar1) = *(undefined1 *)(param_2 + iVar1);
  }
  return;
}
