// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1a24、0xffffffff、0x348。
// 名称：FUN_ram_02da1e30
// 地址：0x2da1e30
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da1e30(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_gp;

  iVar2 = *(int *)(unaff_gp + -0x1a24);
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
    uVar4 = 0xffffffff;
  }
  else {
    uVar3 = *(undefined4 *)(iVar2 + 0x348);
    uVar4 = *(undefined4 *)(iVar2 + 0x34c);
  }
  if (*(uint *)(unaff_gp + 0x19160) < 2) {
    return;
  }
  iVar2 = unaff_gp + 0x1a0b0 + *(int *)(unaff_gp + 0x19120) * 0x20;
  bVar1 = *(byte *)(iVar2 + 2);
  if (*(char *)(iVar2 + 0x10) != '\0') {
    iVar5 = unaff_gp + 0x8438 + (uint)bVar1 * 0x118;
    *(undefined4 *)(iVar5 + 0x6c) = *(undefined4 *)(iVar2 + 0x14);
    uVar6 = *(undefined4 *)(iVar2 + 0x1c);
    *(undefined4 *)(iVar5 + 0x98) = *(undefined4 *)(iVar2 + 0x18);
    *(undefined4 *)(iVar5 + 0x9c) = uVar6;
  }
  iVar2 = unaff_gp + 0x8438 + (uint)bVar1 * 0x118;
  if ((*(uint *)(iVar2 + 0x6c) & 1) == 0) {
    *(uint *)(iVar2 + 0x6c) = *(uint *)(iVar2 + 0x6c) | 1;
    *(undefined4 *)(iVar2 + 0x98) = uVar3;
    *(undefined4 *)(iVar2 + 0x9c) = uVar4;
  }
  return;
}
