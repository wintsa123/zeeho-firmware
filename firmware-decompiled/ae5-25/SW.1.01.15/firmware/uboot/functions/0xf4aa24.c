// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f4aa24
// 地址：0xf4aa24
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f4aa24(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *(uint *)(param_1 + 0xac) * (param_3 & 0xf);
  uVar1 = uVar2 & 0x1f;
  uVar2 = uVar2 >> 5;
  uVar3 = *(uint *)(param_2 + uVar2 * 4) >> uVar1;
  uVar1 = 0x20 - uVar1;
  if (uVar1 < *(uint *)(param_1 + 0xac)) {
    uVar3 = uVar3 | *(int *)(param_2 + uVar2 * 4 + 4) << (uVar1 & 0xff);
  }
  return (uVar3 & *(uint *)(param_1 + 0xb0)) << (*(ushort *)(param_1 + 0xa8) & 0xff);
}
