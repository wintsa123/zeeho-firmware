// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xdf4、0x118、0xdf0。
// 名称：FUN_00f52e74
// 地址：0xf52e74
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f52e74(int param_1)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;

  if (*(int *)(param_1 + 0x30) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0xdf4) != 0) {
    return;
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    return;
  }
  iVar1 = 0;
  puVar3 = *(ushort **)(param_1 + 0x118);
  uVar4 = *(int *)(param_1 + 0xdf0) + 1;
  for (iVar2 = *(int *)(param_1 + 0xd0); iVar2 <= *(int *)(param_1 + 0xd4); iVar2 = iVar2 + 1) {
    if ((((byte)((byte)puVar3[1] >> 4) == 5) &&
        (((*(int *)puVar3 << 0xc) >> 0x16) - ((int)((uint)*puVar3 << 0x16) >> 0x16) <
         *(int *)(param_1 + 0xc))) && (*(uint *)(puVar3 + 2) < uVar4)) {
      iVar1 = iVar2;
      uVar4 = *(uint *)(puVar3 + 2);
    }
    puVar3 = puVar3 + 4;
  }
  if (iVar1 != 0) {
    *(uint *)(param_1 + 0xdf4) = uVar4;
    *(int *)(param_1 + 0xdf8) = iVar1;
  }
  return;
}
