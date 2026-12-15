// 功能：尝试合并 VMA：检查与前、后 VMA 的兼容性（can_vma_merge_before/after，含 flags/file/anon_vma/policy），满足时用 __vma_adjust 合并并删除多余 VMA，返回合并后的 VMA 或 NULL。
// 名称：vma_merge
// 地址：0xc047e838
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int * vma_merge(undefined4 *param_1,int *param_2,uint param_3,int param_4,uint param_5,int param_6,
               int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;

  if ((param_5 & 0x10044400) != 0) {
    return (int *)0x0;
  }
  uVar4 = param_4 - param_3 >> 0xc;
  if (param_2 == (int *)0x0) {
    piVar3 = (int *)*param_1;
    if (piVar3 == (int *)0x0) {
      return (int *)0x0;
    }
    if (param_4 == piVar3[1]) {
      piVar5 = piVar3;
      piVar3 = (int *)piVar3[2];
      goto joined_r0xc047e8d0;
    }
LAB_c047e870:
    piVar5 = piVar3;
  }
  else {
    piVar3 = (int *)param_2[2];
    piVar5 = piVar3;
    if (piVar3 == (int *)0x0) {
      if (param_2[1] != param_3) {
        return (int *)0x0;
      }
LAB_c047e8da:
    }
    else {
      if (param_4 != piVar3[1]) {
        if (param_3 != param_2[1]) goto LAB_c047e870;
        goto LAB_c047e8da;
      }
      piVar3 = (int *)piVar3[2];
      if (param_2[1] != param_3) goto joined_r0xc047e8d0;
    }
    if ((((param_5 == param_2[10]) && (param_7 == param_2[0x14])) &&
        ((param_2[0x12] == 0 || (*(int *)(param_2[0x12] + 4) == 0)))) &&
       ((((param_2[0x11] == 0 || param_6 == 0 && (param_2 + 0xf != (int *)param_2[0xf])) &&
         (param_2[0xf] == param_2[0x10])) || (param_6 == param_2[0x11])))) {
      iVar1 = *param_2;
      iVar2 = param_2[0x13];
      if (param_8 == iVar2 + (param_3 - iVar1 >> 0xc)) {
        if ((piVar3 != (int *)0x0) && (*piVar3 == param_4)) {
          iVar1 = can_vma_merge_before(piVar3,param_5,param_6,param_7,param_8 + uVar4);
          if ((iVar1 != 0) &&
             (param_2[0x11] == 0 || (piVar3[0x11] == 0 || param_2[0x11] == piVar3[0x11]))) {
            iVar1 = __vma_adjust(param_2,*param_2,piVar3[1],param_2[0x13],0,param_2);
            goto joined_r0xc047e964;
          }
          iVar1 = *param_2;
          iVar2 = param_2[0x13];
        }
        iVar1 = __vma_adjust(param_2,iVar1,param_4,iVar2,0,param_2);
        goto joined_r0xc047e964;
      }
    }
joined_r0xc047e8d0:
    if (piVar3 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  if (*piVar3 != param_4) {
    return (int *)0x0;
  }
  iVar1 = can_vma_merge_before(piVar3,param_5,param_6,param_7,uVar4 + param_8);
  if (iVar1 == 0) {
    return (int *)0x0;
  }
  if ((param_2 == (int *)0x0) || ((uint)param_2[1] <= param_3)) {
    iVar1 = __vma_adjust(piVar5,param_3,piVar3[1],piVar3[0x13] - uVar4,0,piVar3);
    param_2 = piVar3;
  }
  else {
    iVar1 = __vma_adjust(param_2,*param_2,param_3,param_2[0x13],0,piVar3);
    param_2 = piVar5;
  }
joined_r0xc047e964:
  if (iVar1 == 0) {
    return param_2;
  }
  return (int *)0x0;
}
