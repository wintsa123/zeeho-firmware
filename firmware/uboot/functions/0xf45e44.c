// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、s、FUN_00f58db0、FUN_00f1a4a8、FUN_00f1a278，使用字符串 "BUG: failure at %s:%d/%s()! "，并访问全局量 LAB_00f5e6e8_1，根据条件分支处理。
// 名称：FUN_00f45e44
// 地址：0xf45e44
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_00f45e44(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;

  iVar9 = *(int *)(param_1 + 0x138);
  if (iVar9 == 0) {
    FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_allocator.c",0x126,
                 "yaffs_alloc_raw_obj");
    FUN_00f58db0(&LAB_00f5e6e8_1);
  }
  piVar10 = *(int **)(iVar9 + 0x14);
  if (piVar10 == (int *)(iVar9 + 0x14)) {
    iVar1 = FUN_00f1a4a8(0x3520);
    puVar2 = (undefined4 *)FUN_00f1a4a8(8);
    if (iVar1 == 0 || puVar2 == (undefined4 *)0x0) {
      FUN_00f1a278(iVar1);
      FUN_00f1a278(puVar2);
      if ((_DAT_00f999e0 & 4) != 0) {
        FUN_00f19ce4("yaffs: Could not allocate more objects\n");
      }
    }
    else {
      iVar7 = 0;
      do {
        iVar3 = *(int *)(iVar9 + 0x14);
        iVar5 = iVar1 + 0x20 + iVar7;
        *(int *)(iVar3 + 4) = iVar5;
        *(int *)(iVar1 + 0x20 + iVar7) = iVar3;
        iVar7 = iVar7 + 0x88;
        *(int **)(iVar5 + 4) = piVar10;
        *(int *)(iVar9 + 0x14) = iVar5;
      } while (iVar7 != 0x3520);
      *(int *)(iVar9 + 0x1c) = *(int *)(iVar9 + 0x1c) + 100;
      *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + 100;
      uVar8 = *(undefined4 *)(iVar9 + 0x20);
      puVar2[1] = iVar1;
      *puVar2 = uVar8;
      *(undefined4 **)(iVar9 + 0x20) = puVar2;
    }
  }
  piVar10 = *(int **)(iVar9 + 0x14);
  if (piVar10 == (int *)(iVar9 + 0x14)) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = piVar10 + -8;
    iVar1 = *piVar10;
    piVar6 = (int *)piVar10[1];
    *(int **)(iVar1 + 4) = piVar6;
    *piVar6 = iVar1;
    *piVar10 = (int)piVar10;
    piVar10[1] = (int)piVar10;
    *(int *)(iVar9 + 0x1c) = *(int *)(iVar9 + 0x1c) + -1;
  }
  return piVar4;
}
