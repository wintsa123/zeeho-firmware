// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da44b2、FUN_ram_02da2020，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02da205c
// 地址：0x2da205c
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02da205c(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int unaff_gp;

  iVar2 = unaff_gp + 0x1a0b0 + *(int *)(unaff_gp + 0x19120) * 0x20;
  uVar5 = (uint)*(byte *)(iVar2 + 2);
  uVar1 = *(undefined1 *)(iVar2 + 1);
  if (*(char *)(iVar2 + 0x10) != '\0') {
    iVar3 = unaff_gp + 0x8438 + uVar5 * 0x118;
    *(undefined4 *)(iVar3 + 0x6c) = *(undefined4 *)(iVar2 + 0x14);
    uVar4 = *(undefined4 *)(iVar2 + 0x1c);
    *(undefined4 *)(iVar3 + 0x98) = *(undefined4 *)(iVar2 + 0x18);
    *(undefined4 *)(iVar3 + 0x9c) = uVar4;
  }
  FUN_ram_02da44b2(0,uVar1,unaff_gp + 0x8438 + uVar5 * 0x118);
  if (*(int *)(unaff_gp + 0x19160) != 0) {
    FUN_ram_02da2020(0);
  }
  return uVar5;
}
