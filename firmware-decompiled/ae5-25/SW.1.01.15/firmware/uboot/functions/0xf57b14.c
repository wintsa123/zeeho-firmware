// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f57b14
// 地址：0xf57b14
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f57b14(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  uVar3 = param_3;
  if ((param_2 & 3) != 0) {
    while (uVar3 != 0) {
      param_2 = param_2 + 1;
      param_3 = param_3 - 1;
      if (param_3 == 0) break;
      uVar3 = param_2 & 3;
    }
  }
  for (uVar3 = 0; uVar3 != param_3 >> 2; uVar3 = uVar3 + 1) {
  }
  iVar1 = (param_2 - 4) + uVar3 * 4;
  if ((param_3 & 3) == 0) {
    return;
  }
  iVar2 = iVar1 + (param_3 & 3);
  do {
    iVar1 = iVar1 + 1;
  } while (iVar1 != iVar2);
  return;
}
