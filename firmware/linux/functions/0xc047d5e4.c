// 功能：实施单个 VMA 的锁定状态变更：合并/拆分相邻 VMA，若去除 VM_LOCKED 则递减 mm->locked_vm 并 munlock_vma_pages_range，若加锁则累加 locked_vm 并设置 vm_flags，失败回退。
// 名称：mlock_fixup
// 地址：0xc047d5e4
// 组件：Linux
// 反编译器：Ghidra 12.2

int mlock_fixup(int *param_1,int *param_2,int param_3,int param_4,uint param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  int *piStack_2c;

  uVar3 = param_1[10];
  if ((param_5 != uVar3) && ((uVar3 & 0x10044400) == 0)) {
    iVar4 = param_1[8];
    piVar1 = (int *)get_gate_vma(*(undefined4 *)
                                  (*(int *)(((uint)&uStack_48 & 0xffffe000) + 0xc) + 0x178));
    if (param_1 != piVar1) {
      iStack_3c = param_1[0x13] + ((uint)(param_3 - *param_1) >> 0xc);
      iStack_40 = param_1[0x14];
      iStack_44 = param_1[0x11];
      uStack_48 = param_5;
      uStack_38 = uVar3 & 0x10044400;
      piStack_2c = (int *)vma_merge(iVar4,*param_2,param_3,param_4);
      *param_2 = (int)piStack_2c;
      if ((piStack_2c != (int *)0x0) ||
         (((*param_1 == param_3 || (iVar2 = split_vma(iVar4,param_1,param_3,1), iVar2 == 0)) &&
          ((piStack_2c = param_1, param_1[1] == param_4 ||
           (iVar2 = split_vma(iVar4,param_1,param_4,0), iVar2 == 0)))))) {
        uVar5 = (uint)(param_4 - param_3) >> 0xc;
        if ((param_5 & 0x2000) == 0) {
          *(uint *)(iVar4 + 0x58) = *(int *)(iVar4 + 0x58) - uVar5;
          munlock_vma_pages_range(piStack_2c,param_3,param_4);
          *param_2 = (int)piStack_2c;
          return 0;
        }
        if ((uVar3 & 0x2000) != 0) {
          uVar5 = 0;
        }
        *(uint *)(iVar4 + 0x58) = *(int *)(iVar4 + 0x58) + uVar5;
        piStack_2c[10] = param_5;
        *param_2 = (int)piStack_2c;
        return 0;
      }
      goto LAB_c047d60a;
    }
  }
  iVar2 = 0;
LAB_c047d60a:
  *param_2 = (int)param_1;
  return iVar2;
}
