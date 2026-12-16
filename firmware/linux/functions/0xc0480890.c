// 功能：对单个 VMA 执行 mprotect：处理相邻 VMA 拆分/合并、VM_SHARED/VM_ACCOUNT 变化记账，调用 change_protection 设置新保护，更新 vm_flags 与统计，失败回退。
// 名称：mprotect_fixup
// 地址：0xc0480890
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int mprotect_fixup(int *param_1,int *param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;

  uVar7 = param_1[10];
  uVar4 = (uint)(param_4 - param_3) >> 0xc;
  if (uVar7 == param_5) {
    *param_2 = (int)param_1;
    return 0;
  }
  iVar6 = param_1[8];
  if ((param_5 & 2) != 0) {
    iVar1 = may_expand_vm(iVar6,param_5,uVar4);
    if ((iVar1 == 0) && (iVar1 = may_expand_vm(iVar6,uVar7,uVar4), iVar1 != 0)) {
      return -0xc;
    }
    if ((uVar7 & 0x70000a) == 0) {
      uVar3 = cap_vm_enough_memory(iVar6,uVar4);
      iVar1 = __vm_enough_memory(iVar6,uVar4,uVar3);
      if (iVar1 != 0) {
        return -0xc;
      }
      param_5 = param_5 | 0x100000;
      uVar5 = uVar4;
      goto LAB_c04808e8;
    }
  }
  uVar5 = 0;
LAB_c04808e8:
  piVar2 = (int *)vma_merge(iVar6,*param_2,param_3,param_4,param_5,param_1[0x11],param_1[0x14],
                            param_1[0x13] + ((uint)(param_3 - *param_1) >> 0xc),0);
  if (piVar2 == (int *)0x0) {
    *param_2 = (int)param_1;
    if (((*param_1 != param_3) && (iVar1 = split_vma(iVar6,param_1,param_3,1), iVar1 != 0)) ||
       ((param_1[1] != param_4 && (iVar1 = split_vma(iVar6,param_1,param_4,0), iVar1 != 0)))) {
      uVar5 = -uVar5;
      bVar8 = CARRY4(_DAT_c08423a8,uVar5);
      _DAT_c08423a8 = _DAT_c08423a8 + uVar5;
      _DAT_c08423ac = _DAT_c08423ac + ((int)uVar5 >> 0x1f) + (uint)bVar8;
      return iVar1;
    }
  }
  else {
    *param_2 = (int)piVar2;
    param_1 = piVar2;
  }
  param_1[10] = param_5;
  uVar3 = vma_wants_writenotify(param_1,param_1[9]);
  vma_set_page_prot(param_1);
  change_protection_range(param_1,param_3,param_4,param_1[9],uVar3,0);
  if (((uVar7 & 0x200a) == 0x2000) && ((param_5 & 2) != 0)) {
    populate_vma_page_range(param_1,param_3,param_4,0);
  }
  vm_stat_account(iVar6,uVar7,-uVar4);
  vm_stat_account(iVar6,param_5,uVar4);
  return 0;
}
