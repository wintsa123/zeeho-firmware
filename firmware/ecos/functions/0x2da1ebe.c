// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x19160、0x1a0b0、0x19120，返回处理结果。
// 名称：FUN_ram_02da1ebe
// 地址：0x2da1ebe
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02da1ebe(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x19160) != 0) {
    iVar2 = unaff_gp + 0x1a0b0 + *(int *)(unaff_gp + 0x19120) * 0x20;
    bVar1 = *(byte *)(iVar2 + 2);
    if (*(char *)(iVar2 + 0x10) != '\0') {
      iVar3 = unaff_gp + 0x8438 + (uint)bVar1 * 0x118;
      *(undefined4 *)(iVar3 + 0x6c) = *(undefined4 *)(iVar2 + 0x14);
      uVar4 = *(undefined4 *)(iVar2 + 0x1c);
      *(undefined4 *)(iVar3 + 0x98) = *(undefined4 *)(iVar2 + 0x18);
      *(undefined4 *)(iVar3 + 0x9c) = uVar4;
    }
    iVar2 = unaff_gp + 0x8438 + (uint)bVar1 * 0x118;
    if ((*(char *)(iVar2 + 0xa5) == '\0') && ((*(uint *)(iVar2 + 0x6c) & 1) != 0)) {
      return *(undefined8 *)(iVar2 + 0x98);
    }
  }
  return 0xffffffffffffffff;
}
