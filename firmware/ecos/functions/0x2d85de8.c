// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02da36c2、FUN_ram_02e48576、FUN_ram_02e6869e、FUN_ram_02d85a1e，使用字符串 "[AUD,%d]ID:%x,PTS:%lld "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d85de8
// 地址：0x2d85de8
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02d85e66) */

void FUN_ram_02d85de8(int param_1,int param_2,uint *param_3)

{
  undefined1 uVar1;
  uint *puVar2;
  int extraout_a1;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int unaff_gp;
  longlong lVar10;

  iVar8 = *(int *)(param_1 + 0x11c);
  iVar6 = iVar8 + -1;
  uVar1 = *(undefined1 *)(param_1 + 0x1b0);
  iVar7 = *(int *)(param_2 + 8);
  if ((*param_3 & 2) == 0) {
    if (iVar6 < 0) {
      iVar6 = 0x7ff;
    }
    *(uint *)(*(int *)(param_1 + 0x118) + iVar6 * 0x18 + 0x10) = param_3[2];
    return;
  }
  if (iVar6 < 0) {
    iVar6 = 0x7ff;
  }
  iVar9 = iVar6 * 0x18;
  iVar5 = *(int *)(param_1 + 0x118) + iVar9;
  if ((((*(int *)(iVar5 + 8) != -1) || (*(int *)(iVar5 + 0xc) != -1)) &&
      ((*(int *)(param_2 + 0x378) != -1 || (*(int *)(param_2 + 0x37c) != -1)))) &&
     (((FUN_ram_02da36c2(), -1 < extraout_a1 &&
       (iVar5 = *(int *)(param_1 + 0x118) + iVar9,
       lVar10 = FUN_ram_02da36c2(*(undefined4 *)(param_2 + 0x378),*(undefined4 *)(param_2 + 0x37c),
                                 *(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 0xc)),
       lVar10 < 0x5dc)) && (1 < *(int *)(param_1 + 0x28) - 9U)))) {
    uVar3 = *(uint *)(*(int *)(param_1 + 0x118) + iVar9);
    if (uVar3 < param_3[2]) {
      uVar3 = param_3[2] - uVar3;
    }
    else {
      iVar5 = FUN_ram_02e48576(uVar1);
      uVar3 = iVar5 + (param_3[2] - *(int *)(*(int *)(param_1 + 0x118) + iVar9));
    }
    if (uVar3 < 0x2800) {
      *(char *)(param_1 + 300) = *(char *)(param_1 + 300) + '\x01';
      *(uint *)(*(int *)(param_1 + 0x118) + iVar9 + 0x10) = param_3[2];
      *(int *)(param_1 + 0x11c) = iVar6;
      return;
    }
  }
  puVar2 = (uint *)(*(int *)(param_1 + 0x118) + iVar8 * 0x18);
  uVar3 = param_3[4];
  *puVar2 = param_3[1];
  uVar4 = param_3[5];
  puVar2[4] = param_3[2];
  puVar2[2] = uVar3;
  puVar2[3] = uVar4;
  *(undefined1 *)(param_1 + 300) = 0;
  *(undefined1 *)(puVar2 + 5) = 0;
  if (*(int *)(unaff_gp + -0x1defc) == 0x806) {
    FUN_ram_02e6869e("[AUD,%d]ID:%x,PTS:%lld\n",iVar8,*(undefined4 *)(param_2 + 4),uVar4,param_3[4],
                     param_3[5]);
  }
  if ((((*(int *)(iVar7 + 0x4c) == 0) && (*(char *)(param_2 + 0x40c) == '\x02')) &&
      (((*(char *)(unaff_gp + -0x1e370) == '\x02' &&
        ((*(int *)(param_1 + 0x124) != *(int *)(param_1 + 0x11c) &&
         ((*(uint *)(param_2 + 0x32c) >> 2 & 1) == 0)))) && (*(int *)(param_2 + 4) == 2)))) &&
     ((*(uint *)(unaff_gp + -0x1dffc) & 0x90) == 0)) {
    FUN_ram_02d85a1e(param_1,param_2,*(undefined4 *)(param_1 + 0x160),
                     *(undefined4 *)(param_1 + 0x164),*(undefined4 *)(param_1 + 0x168),
                     *(undefined4 *)(param_1 + 0x16c),*(undefined4 *)(param_1 + 0x170),
                     *(undefined4 *)(param_1 + 0x174),*(undefined4 *)(param_1 + 0x178),
                     *(undefined4 *)(param_1 + 0x17c));
  }
  *(undefined4 *)(param_1 + 0x158) = 0;
  if (((*(int *)(param_1 + 0x180) == 0) && (*(int *)(param_1 + 0x188) != -1)) &&
     (*(int *)(param_1 + 0x15c) == 0)) {
    *(undefined4 *)(param_1 + 0x180) = 1;
    *(undefined4 *)(param_1 + 0x1ac) = 0;
  }
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x11c);
  return;
}
