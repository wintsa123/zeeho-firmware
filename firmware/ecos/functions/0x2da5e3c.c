// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1d0a8、0x1dfc0、0x63ff5c00。
// 名称：FUN_ram_02da5e3c
// 地址：0x2da5e3c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da5e3c(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int unaff_gp;

  puVar4 = (undefined4 *)(unaff_gp + 0x1d0a8 + param_1 * 0x18);
  bVar1 = *(byte *)(unaff_gp + -0x1dfc0 + param_1);
  puVar4[1] = *puVar4;
  iVar5 = puVar4[2];
  iVar2 = (uint)bVar1 * 4;
  if (param_1 == 0) {
    *(undefined4 *)(iVar2 + -0x63ff5c00) = *(undefined4 *)(unaff_gp + 0x1ccb8 + iVar5 * 4);
    uVar3 = *(uint *)(unaff_gp + 0x1cf58 + iVar5 * 4);
  }
  else {
    iVar6 = iVar5 + param_1 * 0x2a;
    *(uint *)(iVar2 + -0x63ff5c00) = *(uint *)(unaff_gp + 0x1ccb8 + iVar6 * 4) | 0x100000;
    uVar3 = *(uint *)(unaff_gp + 0x1cf58 + iVar6 * 4) | 0x100000;
  }
  *(uint *)(iVar2 + -0x63ff5bfc) = uVar3;
  *(int *)(unaff_gp + 0x1d0a8 + param_1 * 0x18) = iVar5;
  return;
}
