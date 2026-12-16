// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da39b6、FUN_ram_02e1798c、FUN_ram_02e1763a、FUN_ram_02e1777a、FUN_ram_02d1adb8，操作全局量 LAB_ram_02e17a5e、LAB_ram_02e17b22，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e179c0
// 地址：0x2e179c0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e179c0(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int unaff_gp;

  if (((*(uint *)(unaff_gp + 0x1ff68) & 0xfffffffd) != 100) && (*(int *)(unaff_gp + 0x1f860) == -1))
  {
    return;
  }
  FUN_ram_02da39b6(FUN_ram_02e179c0);
  if (param_3 == 0 && param_4 == 0) {
    *(undefined4 *)(unaff_gp + 0x1f838) = 0;
    *(undefined4 *)(unaff_gp + 0x1f828) = 0;
    FUN_ram_02e1798c();
    return;
  }
  iVar3 = *(int *)(unaff_gp + 0x1ff68);
  if ((iVar3 == 8) || (iVar3 == 0x66)) {
    if (*(int *)(unaff_gp + 0x1f820) < 1) {
      return;
    }
    if (*(int *)(unaff_gp + 0x1f820) <= *(int *)(unaff_gp + 0x1f834)) {
      puVar4 = (uint *)(*(int *)(unaff_gp + 0x200a8) + *(int *)(unaff_gp + 0x1f838) * 0x20);
      uVar7 = *puVar4;
      uVar5 = puVar4[1];
      goto LAB_ram_02e17a5e;
    }
  }
  else {
    iVar6 = *(int *)(unaff_gp + 0x1f81c);
    if (iVar6 < 1) {
      return;
    }
    if (iVar6 <= *(int *)(unaff_gp + 0x1f824)) {
      iVar6 = *(int *)(unaff_gp + 0x1ff78) + iVar6 * 0x18;
      uVar7 = *(uint *)(iVar6 + -0x18);
      uVar5 = *(uint *)(iVar6 + -0x14);
LAB_ram_02e17a5e:
      uVar8 = *(int *)(unaff_gp + 0x1f848) + uVar7;
      iVar6 = uVar5 + *(int *)(unaff_gp + 0x1f84c) + (uint)(uVar8 < uVar7);
      if ((iVar6 < param_4) || ((param_4 == iVar6 && (uVar8 < param_3)))) {
        *(undefined1 *)(unaff_gp + 0x1ff70) = 1;
        return;
      }
    }
  }
  if (*(char *)(unaff_gp + 0x1f808) == '\x02') {
    if ((iVar3 == 8) || (iVar3 == 0x66)) {
      puVar4 = (uint *)(*(int *)(unaff_gp + 0x200a8) + *(int *)(unaff_gp + 0x1f838) * 0x20);
    }
    else {
      puVar4 = (uint *)(*(int *)(unaff_gp + 0x1ff78) + *(int *)(unaff_gp + 0x1f828) * 0x18);
    }
    uVar5 = *(int *)(unaff_gp + 0x1f848) + *puVar4;
    bVar1 = uVar5 < *puVar4;
    iVar3 = puVar4[1] + *(int *)(unaff_gp + 0x1f84c);
  }
  else {
    if ((iVar3 == 8) || (iVar3 == 0x66)) {
      cVar2 = FUN_ram_02e1763a(unaff_gp + 0x1f7f8);
      if (cVar2 != '\0') goto LAB_ram_02e17b22;
      puVar4 = (uint *)(*(int *)(unaff_gp + 0x200a8) + *(int *)(unaff_gp + 0x1f838) * 0x20);
    }
    else {
      cVar2 = FUN_ram_02e1777a(unaff_gp + 0x1f7f8);
      if (cVar2 != '\0') {
LAB_ram_02e17b22:
        FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1f7fc));
        return;
      }
      puVar4 = (uint *)(*(int *)(unaff_gp + 0x1ff78) + *(int *)(unaff_gp + 0x1f828) * 0x18);
    }
    uVar5 = *(int *)(unaff_gp + 0x1f848) + *puVar4;
    bVar1 = uVar5 < *puVar4;
    iVar3 = puVar4[1] + *(int *)(unaff_gp + 0x1f84c);
  }
  FUN_ram_02da39a8(FUN_ram_02e179c0,8,uVar5,iVar3 + (uint)bVar1);
  return;
}
