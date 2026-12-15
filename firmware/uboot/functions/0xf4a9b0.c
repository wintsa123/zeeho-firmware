// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f4a9b0
// 地址：0xf4a9b0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f4a9b0(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  param_4 = param_4 >> (*(ushort *)(param_1 + 0xa8) & 0xff);
  uVar3 = *(int *)(param_1 + 0xac) * (param_3 & 0xf);
  uVar2 = uVar3 & 0x1f;
  uVar3 = uVar3 >> 5;
  *(uint *)(param_2 + uVar3 * 4) =
       *(uint *)(param_2 + uVar3 * 4) & ~(*(uint *)(param_1 + 0xb0) << uVar2) |
       (*(uint *)(param_1 + 0xb0) & param_4) << uVar2;
  uVar2 = 0x20 - uVar2;
  if (uVar2 < *(uint *)(param_1 + 0xac)) {
    iVar1 = uVar3 * 4 + 4;
    uVar3 = *(uint *)(param_1 + 0xb0) >> (uVar2 & 0xff);
    *(uint *)(param_2 + iVar1) =
         *(uint *)(param_2 + iVar1) & ~uVar3 | uVar3 & param_4 >> (uVar2 & 0xff);
    return;
  }
  return;
}
