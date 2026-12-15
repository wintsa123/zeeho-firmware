// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1e1a8、0xffff。
// 名称：FUN_ram_02dc6f94
// 地址：0x2dc6f94
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc6f94(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;

  iVar2 = *(int *)(unaff_gp + -0x1e1a8);
  if ((iVar2 != 0) && (*(ushort *)(iVar2 + 0x14) != 0xffff)) {
    iVar3 = *(int *)(iVar2 + 0x2c) + (uint)*(ushort *)(iVar2 + 0x14);
    sVar1 = *(short *)(iVar3 + 0x76);
    *(undefined2 *)(iVar2 + 0x14) = *(undefined2 *)(iVar3 + 0x74);
    *(short *)(iVar2 + 0x26) = *(short *)(iVar2 + 0x26) + sVar1;
  }
  return;
}
