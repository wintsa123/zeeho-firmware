// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffc。
// 名称：FUN_00f57fa0
// 地址：0xf57fa0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f57fa0(uint *param_1,byte param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;

  if (((uint)param_1 & 3) == 0) {
    iVar2 = 5;
    uVar3 = 0;
    while (iVar2 = iVar2 + -1, iVar2 != 0) {
      uVar3 = (uint)param_2 | uVar3 << 8;
    }
    for (puVar1 = param_1; (byte *)0x3 < (byte *)((int)param_1 + (param_3 - (int)puVar1));
        puVar1 = puVar1 + 1) {
      *puVar1 = uVar3;
    }
    uVar3 = param_3 & 0xfffffffc;
    param_3 = param_3 & 3;
    param_1 = (uint *)((int)param_1 + uVar3);
  }
  puVar1 = (uint *)((int)param_1 + param_3);
  for (; param_1 != puVar1; param_1 = (uint *)((int)param_1 + 1)) {
    *(byte *)param_1 = param_2;
  }
  return;
}
