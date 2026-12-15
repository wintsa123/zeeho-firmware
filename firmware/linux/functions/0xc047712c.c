// 功能：隔离 pageblock 内的空闲页：遍历 PFN 调 __isolate_free_page 并加入空闲链表，更新跳过标志。
// 名称：isolate_freepages_block
// 地址：0xc047712c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int isolate_freepages_block(int param_1,uint *param_2,uint param_3,int param_4,byte param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  byte in_Q;
  char acStack_29 [5];

  uVar5 = *param_2;
  iVar6 = 0;
  piVar4 = (int *)(_DAT_c08424f8 + uVar5 * 0x20);
  piVar7 = (int *)0x0;
  acStack_29[0] = '\0';
  if (uVar5 < param_3) {
    iVar8 = 0;
    if ((uVar5 & 0x1f) == 0) goto LAB_c0477266;
    do {
      do {
        if (piVar7 == (int *)0x0) {
          piVar7 = piVar4;
        }
        if ((*piVar4 << 0x11 < 0) || (piVar4[5] << 0x1f < 0)) {
          if ((*piVar4 << 0x11 < 0) && (uVar3 = (uint)*(ushort *)((int)piVar4 + 0x3a), uVar3 < 0xb))
          {
            uVar5 = (uVar5 - 1) + (1 << (uVar3 & 0xff));
            piVar4 = (int *)((int)piVar4 + (0x20 << (uVar3 & 0xff)) + -0x20);
          }
LAB_c0477218:
          if (param_5 != 0) goto LAB_c047722a;
        }
        else {
          if (piVar4[3] != -0x80) goto LAB_c0477218;
          if (acStack_29[0] == '\0') {
            iVar6 = (uint)(in_Q | 0xc) << 0x1b;
            disableIRQinterrupts();
            acStack_29[0] = '\x01';
            if (piVar4[3] != -0x80) goto LAB_c0477218;
          }
          iVar2 = piVar4[7];
          iVar1 = __isolate_free_page(piVar4);
          if (iVar1 == 0) goto LAB_c047722a;
          iVar8 = iVar8 + iVar1;
          piVar4[7] = iVar2;
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + iVar1;
          puVar9 = *(undefined4 **)(param_4 + 4);
          *(int **)(param_4 + 4) = piVar4 + 5;
          piVar4[5] = param_4;
          piVar4[6] = (int)puVar9;
          *puVar9 = piVar4 + 5;
          if ((param_5 == 0) && (*(uint *)(param_1 + 0x14) <= *(uint *)(param_1 + 0x10))) {
            uVar5 = uVar5 + iVar1;
            goto LAB_c047722a;
          }
          uVar5 = (uVar5 - 1) + iVar1;
          piVar4 = piVar4 + (iVar1 + 0x7ffffff) * 8;
        }
        uVar5 = uVar5 + 1;
        piVar4 = piVar4 + 8;
        if (param_3 <= uVar5) goto LAB_c047722a;
      } while ((uVar5 & 0x1f) != 0);
LAB_c0477266:
      iVar1 = compact_unlock_should_abort_constprop_0(iVar6,acStack_29);
    } while (iVar1 == 0);
  }
  else {
    iVar8 = 0;
  }
LAB_c047722a:
  if (param_3 < uVar5) {
    *param_2 = param_3;
LAB_c0477284:
    update_pageblock_skip(param_1,piVar7,iVar8,0);
    return iVar8;
  }
  param_5 = param_5 & 1;
  if (param_3 == uVar5) {
    param_5 = 0;
  }
  *param_2 = uVar5;
  if (param_5 == 0) {
    if (param_3 == uVar5) goto LAB_c0477284;
  }
  else {
    iVar8 = 0;
  }
  return iVar8;
}
