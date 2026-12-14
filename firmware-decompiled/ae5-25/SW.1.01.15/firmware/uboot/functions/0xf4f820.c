// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x118。
// 名称：FUN_00f4f820
// 地址：0xf4f820
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f4f820(int param_1)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;

  puVar3 = *(ushort **)(param_1 + 0x118);
  iVar1 = 0;
  for (iVar2 = *(int *)(param_1 + 0xd0); iVar2 <= *(int *)(param_1 + 0xd4); iVar2 = iVar2 + 1) {
    uVar4 = (byte)((byte)puVar3[1] >> 4) - 3;
    if ((uVar4 < 6) && ((1 << (uVar4 & 0xff) & 0x27U) != 0)) {
      iVar1 = iVar1 + (*(int *)(param_1 + 0xc) - ((*(int *)puVar3 << 0xc) >> 0x16)) +
                      ((int)((uint)*puVar3 << 0x16) >> 0x16);
    }
    puVar3 = puVar3 + 4;
  }
  return iVar1;
}
