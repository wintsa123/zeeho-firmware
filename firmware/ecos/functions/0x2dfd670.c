// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02dfcd64、FUN_ram_02d8b400、FUN_ram_02d8b3b6、FUN_ram_02d8b3c2，使用字符串 "find? %x [0x%x 0x%x, 0x%x] "，并访问全局量 LAB_ram_02dfd894，根据条件分支处理。
// 名称：FUN_ram_02dfd670
// 地址：0x2dfd670
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02dfd72c) */
/* WARNING: Removing unreachable block (ram,0x02dfd760) */

undefined4 FUN_ram_02dfd670(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  longlong *in_a4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int unaff_gp;
  longlong lVar11;

  uVar7 = 0;
  if (*(int *)(param_1 + 0x19c) == 0) {
    uVar7 = *(int *)(param_1 + 0x18) - 4;
  }
  uVar6 = *(uint *)(param_1 + 0x6c8);
  if (*(int *)(param_1 + 0x6e0) == 1) {
    puVar1 = (uint *)FUN_ram_02dfcd64(param_1,*(uint **)(param_1 + 0x1bc) +
                                              *(int *)(param_1 + 0x6c0));
    uVar6 = puVar1[1];
    *in_a4 = (ulonglong)*(byte *)((int)puVar1 + 0xb) * 0xffffffff + (ulonglong)*puVar1 +
             (ulonglong)uVar7;
    *(uint *)(param_1 + 0x770) = uVar6;
    goto LAB_ram_02dfd894;
  }
  if ((*(uint *)(param_1 + 0x48) & 0x14) == 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)in_a4 = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)((int)in_a4 + 4) = uVar4;
    uVar5 = 0;
    iVar8 = 0;
    iVar9 = 0;
LAB_ram_02dfd874:
    FUN_ram_02d8b400(0);
    iVar10 = 0;
  }
  else {
    iVar8 = 0;
    puVar1 = *(uint **)(param_1 + 0x1bc);
    while ((iVar8 != *(int *)(param_1 + 0x1c4) && (*puVar1 <= uVar6))) {
      iVar8 = iVar8 + 1;
      puVar1 = puVar1 + 1;
    }
    if (iVar8 != 0) {
      iVar8 = iVar8 + -1;
      puVar1 = puVar1 + -1;
    }
    iVar10 = uVar6 - *puVar1;
    lVar11 = FUN_ram_02d8b3b6(iVar10,*(undefined4 *)(param_1 + 0x5e4),1,
                              *(undefined4 *)(param_1 + 0x5e8));
    if ((((3 < lVar11) && (0x3bf < *(int *)(param_1 + 0x614))) &&
        (0x2cf < *(int *)(param_1 + 0x618))) ||
       (lVar11 = FUN_ram_02d8b3b6(iVar10,*(undefined4 *)(param_1 + 0x5e4),1,
                                  *(undefined4 *)(param_1 + 0x5e8)), 9 < lVar11)) {
      uVar6 = *puVar1;
      iVar10 = 0;
    }
    puVar2 = (uint *)FUN_ram_02dfcd64(param_1,puVar1);
    uVar5 = *(uint *)(param_1 + 0x4c);
    *in_a4 = (ulonglong)*(byte *)((int)puVar2 + 0xb) * 0xffffffff + (ulonglong)*puVar2 +
             (ulonglong)uVar7;
    if ((uVar5 >> 4 & 1) == 0) {
      uVar5 = 0;
      iVar8 = 0;
      iVar9 = 0;
    }
    else {
      uVar3 = FUN_ram_02d8b3c2(uVar6,*(undefined4 *)(param_1 + 0x5e4),
                               *(undefined4 *)(param_1 + 0x5e8),
                               *(undefined4 *)(*(int *)(param_1 + 0x248) + 0x18),
                               *(undefined4 *)(*(int *)(param_1 + 0x248) + 0x14));
      for (; (iVar8 != 0 && (uVar3 < puVar2[1])); puVar2 = puVar2 + -3) {
        if (*(int *)(unaff_gp + -0x1defc) == 0x30) {
          FUN_ram_02e6869e("find? %x [0x%x 0x%x, 0x%x]\n",uVar3,puVar2[1],*puVar2,puVar2[2]);
        }
        iVar8 = iVar8 + -1;
      }
      uVar5 = puVar2[1];
      iVar9 = 0;
      if (uVar5 <= uVar3) {
        iVar9 = uVar3 - uVar5;
        uVar5 = uVar3;
      }
      uVar3 = puVar2[2];
      *in_a4 = (ulonglong)(uVar3 >> 0x18) * 0xffffffff + (ulonglong)*puVar2 + (ulonglong)uVar7;
      iVar8 = *puVar1 + uVar3 * -0x10000;
    }
    if (iVar10 == 0) goto LAB_ram_02dfd874;
    FUN_ram_02d8b424(*(undefined4 *)(param_1 + 0x6c0),*(undefined4 *)(param_1 + 0x6c4));
  }
  *(int *)(param_1 + 0x77c) = iVar8;
  *(int *)(param_1 + 0x778) = iVar9;
  *(uint *)(param_1 + 0x770) = uVar5 - iVar9;
  FUN_ram_02dfcbcc(param_1,uVar6 - iVar10);
LAB_ram_02dfd894:
  if ((*(uint *)(param_1 + 0x48) >> 4 & 1) != 0) {
    FUN_ram_02dfd618(param_1,in_a4);
  }
  return 0;
}
