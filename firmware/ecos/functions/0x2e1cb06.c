// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da39a8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e1cb06
// 地址：0x2e1cb06
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e1cb06(void)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int unaff_gp;

  if ((*(int *)(unaff_gp + 0x1ff68) == 8) || (*(int *)(unaff_gp + 0x1ff68) == 0x66)) {
    if (*(int *)(unaff_gp + 0x1f820) < 1) {
      return;
    }
    if (*(int *)(unaff_gp + 0x1f820) <= *(int *)(unaff_gp + 0x1f834)) {
      return;
    }
    iVar3 = *(int *)(unaff_gp + 0x1f834) % *(int *)(unaff_gp + 0x200bc);
    *(int *)(unaff_gp + 0x1f838) = iVar3;
    puVar2 = (uint *)(*(int *)(unaff_gp + 0x200a8) + iVar3 * 0x20);
    uVar4 = *puVar2;
    uVar6 = puVar2[1];
    uVar5 = *(int *)(unaff_gp + 0x1f848) + uVar4;
    bVar1 = uVar5 < uVar4;
  }
  else {
    if (*(int *)(unaff_gp + 0x1f81c) < 1) {
      return;
    }
    if (*(int *)(unaff_gp + 0x1f81c) <= *(int *)(unaff_gp + 0x1f824)) {
      return;
    }
    iVar3 = *(int *)(unaff_gp + 0x1f824) % *(int *)(unaff_gp + 0x1ff8c);
    *(int *)(unaff_gp + 0x1f828) = iVar3;
    puVar2 = (uint *)(*(int *)(unaff_gp + 0x1ff78) + iVar3 * 0x18);
    uVar4 = *puVar2;
    uVar6 = puVar2[1];
    uVar5 = *(int *)(unaff_gp + 0x1f848) + uVar4;
    bVar1 = uVar5 < uVar4;
  }
  FUN_ram_02da39a8(FUN_ram_02e179c0,8,uVar5,uVar6 + *(int *)(unaff_gp + 0x1f84c) + (uint)bVar1);
  return;
}
