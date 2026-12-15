// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da20bc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02da20ea
// 地址：0x2da20ea
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined1 FUN_ram_02da20ea(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x19160 + param_1 * 4) == 0) {
    return 0xff;
  }
  iVar3 = unaff_gp + 0x1a0b0 + (*(int *)(unaff_gp + 0x19120 + param_1 * 4) + param_1 * 0x14) * 0x20;
  uVar1 = *(undefined1 *)(iVar3 + 1);
  uVar6 = (uint)*(byte *)(iVar3 + 2);
  if (*(char *)(iVar3 + 0x10) != '\0') {
    iVar5 = param_1 * 0x2bc0 + uVar6 * 0x118 + unaff_gp + 0x8438;
    uVar2 = *(undefined4 *)(iVar3 + 0x18);
    uVar4 = *(undefined4 *)(iVar3 + 0x1c);
    *(undefined4 *)(iVar5 + 0x6c) = *(undefined4 *)(iVar3 + 0x14);
    *(undefined4 *)(iVar5 + 0x98) = uVar2;
    *(undefined4 *)(iVar5 + 0x9c) = uVar4;
  }
  FUN_ram_02da20bc(param_1,uVar1,uVar6);
  iVar3 = param_1 * 0x2bc0 + uVar6 * 0x118 + unaff_gp + 0x8438;
  *(uint *)(unaff_gp + -0x1e060) = (uint)*(ushort *)(iVar3 + 0xbc);
  *(uint *)(unaff_gp + -0x1e06c) = (uint)*(ushort *)(iVar3 + 0xbe);
  return uVar1;
}
