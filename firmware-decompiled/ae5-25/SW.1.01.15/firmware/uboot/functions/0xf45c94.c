// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、s、FUN_00f58db0、FUN_00f1a4a8，使用字符串 "BUG: failure at %s:%d/%s()! "，并访问全局量 LAB_00f5e6e8_1，根据条件分支处理。
// 名称：FUN_00f45c94
// 地址：0xf45c94
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f45c94(int param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;

  piVar8 = *(int **)(param_1 + 0x138);
  iVar2 = param_1;
  if (piVar8 == (int *)0x0) {
    FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_allocator.c",0xa5,
                 "yaffs_alloc_raw_tnode");
    iVar2 = FUN_00f58db0(&LAB_00f5e6e8_1);
  }
  if (piVar8[1] == 0) {
    iVar2 = FUN_00f1a4a8(*(int *)(iVar2 + 0xb4) * 100);
    if (iVar2 == 0) {
      if ((_DAT_00f999e0 & 0x40000000) == 0) goto LAB_00f45d9c;
      pcVar3 = "yaffs: yaffs: Could not allocate Tnodes\n";
    }
    else {
      iVar7 = *(int *)(param_1 + 0xb4);
      iVar5 = 99;
      iVar6 = iVar2 + iVar7;
      do {
        iVar5 = iVar5 + -1;
        *(int *)(iVar6 - iVar7) = iVar6;
        iVar6 = iVar6 + iVar7;
      } while (iVar5 != 0);
      *(int *)(iVar2 + iVar7 + iVar7 * 0x62) = piVar8[1];
      piVar8[1] = iVar2;
      piVar8[2] = piVar8[2] + 100;
      *piVar8 = *piVar8 + 100;
      piVar4 = (int *)FUN_00f1a4a8(8);
      uVar1 = _DAT_00f999e0;
      if (piVar4 == (int *)0x0) {
        if ((_DAT_00f999e0 & 0x40000000) == 0) goto LAB_00f45d9c;
        pcVar3 = "yaffs: Could not add tnodes to management list\n";
      }
      else {
        iVar6 = piVar8[3];
        piVar4[1] = iVar2;
        *piVar4 = iVar6;
        piVar8[3] = (int)piVar4;
        if ((uVar1 & 4) == 0) goto LAB_00f45d9c;
        pcVar3 = "yaffs: Tnodes added\n";
      }
    }
    FUN_00f19ce4(pcVar3);
  }
LAB_00f45d9c:
  if ((int *)piVar8[1] != (int *)0x0) {
    piVar8[1] = *(int *)piVar8[1];
    piVar8[2] = piVar8[2] + -1;
  }
  return;
}
