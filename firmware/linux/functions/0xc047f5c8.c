// 功能：向下扩展栈 VMA：按新地址检查 RLIMIT_STACK 与相邻 VMA 边界，调用 acct_stack_growth 记账并调整 vma->vm_start，更新 mm 计数与 gap，返回错误码。
// 名称：expand_downwards
// 地址：0xc047f5c8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 expand_downwards(uint *param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  undefined1 auStack_a0 [128];

  param_2 = param_2 & 0xfffff000;
  uVar6 = param_1[8];
  if (param_2 < _DAT_c0845ec0) {
    return 0xffffffff;
  }
  if (((param_2 < DAT_c0818c60) ||
      ((((uVar3 = param_1[3], uVar3 != 0 && (param_2 - DAT_c0818c60 < *(uint *)(uVar3 + 4))) &&
        ((*(uint *)(uVar3 + 0x28) & 7) != 0)) && (-1 < (int)(*(uint *)(uVar3 + 0x28) << 0x17))))) ||
     (iVar2 = anon_vma_prepare(param_1), iVar2 != 0)) {
    return 0xfffffff4;
  }
  down_write(*(int *)param_1[0x11] + 4);
  uVar5 = 0;
  if (param_2 < *param_1) {
    uVar3 = *param_1 - param_2;
    uVar8 = uVar3 >> 0xc;
    if (uVar3 >> 0xc <= param_1[0x13]) {
      uVar3 = param_1[8];
      uVar7 = param_1[1];
      iVar9 = *(int *)(*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc) + 0x338);
      iVar2 = may_expand_vm(uVar3,param_1[10],uVar8);
      if (((iVar2 != 0) && (uVar7 - param_2 <= *(uint *)(iVar9 + 0x1f8))) &&
         ((-1 < (int)(param_1[10] << 0x12) ||
          ((*(int *)(uVar3 + 0x58) + uVar8 <= *(uint *)(iVar9 + 0x220) >> 0xc ||
           (iVar2 = capable(0xe), iVar2 != 0)))))) {
        uVar5 = cap_vm_enough_memory(uVar3,uVar8);
        iVar2 = __vm_enough_memory(uVar3,uVar8,uVar5);
        if (iVar2 == 0) {
          uVar3 = param_1[10];
          bVar10 = (int)(uVar3 << 0x12) < 0;
          if (bVar10) {
            uVar3 = *(uint *)(uVar6 + 0x58);
          }
          if (bVar10) {
            *(uint *)(uVar6 + 0x58) = uVar3 + uVar8;
            uVar3 = param_1[10];
          }
          *(uint *)(uVar6 + 0x54) = *(int *)(uVar6 + 0x54) + uVar8;
          if ((uVar3 & 0x106) == 4) {
            *(uint *)(uVar6 + 100) = *(int *)(uVar6 + 100) + uVar8;
          }
          else if ((int)(uVar3 << 0x17) < 0) {
            *(uint *)(uVar6 + 0x68) = *(int *)(uVar6 + 0x68) + uVar8;
          }
          else if ((uVar3 & 0x10a) == 2) {
            *(uint *)(uVar6 + 0x60) = *(int *)(uVar6 + 0x60) + uVar8;
          }
          puVar1 = param_1 + 0xf;
          puVar4 = (uint *)*puVar1;
          if (puVar1 == puVar4) {
            *param_1 = param_2;
            param_1[0x13] = param_1[0x13] - uVar8;
          }
          else {
            do {
              anon_vma_interval_tree_remove(puVar4 + -2,puVar4[-1] + 0x1c);
              puVar4 = (uint *)*puVar4;
            } while (puVar1 != puVar4);
            puVar4 = (uint *)param_1[0xf];
            *param_1 = param_2;
            param_1[0x13] = param_1[0x13] - uVar8;
            for (; puVar1 != puVar4; puVar4 = (uint *)*puVar4) {
              anon_vma_interval_tree_insert(puVar4 + -2,puVar4[-1] + 0x1c);
            }
          }
          vma_gap_update(param_1);
          uVar5 = 0;
          goto LAB_c047f636;
        }
      }
    }
    uVar5 = 0xfffffff4;
  }
LAB_c047f636:
  up_write(*(int *)param_1[0x11] + 4);
  return uVar5;
}
