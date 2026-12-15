// 功能：mremap 定位与校验源 VMA：find_vma 确认区间归属，检查超 TASK_SIZE、RLIMIT_AS/RLIMIT_DATA 与不可移动 VMA，返回 VMA 或 ERR_PTR(-EFAULT/-ENOMEM 等)。
// 名称：vma_to_resize
// 地址：0xc0480be8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * vma_to_resize(uint param_1,uint param_2,uint param_3,uint *param_4)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_a0 [128];

  iVar5 = *(int *)(*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc) + 0x178);
  puVar1 = (uint *)find_vma(iVar5,param_1);
  if (((puVar1 != (uint *)0x0) && (*puVar1 <= param_1)) && (param_2 <= puVar1[1] - param_1)) {
    if (param_2 == param_3) {
      return puVar1;
    }
    uVar4 = puVar1[0x13] + (param_1 - *puVar1 >> 0xc);
    if (uVar4 + (param_3 >> 0xc) < uVar4) {
      return (uint *)&DAT_ffffffea;
    }
    uVar4 = puVar1[10];
    if ((uVar4 & 0x40400) == 0) {
      if ((int)(uVar4 << 0x12) < 0) {
        param_3 = param_3 - param_2;
        if (*(uint *)(*(int *)(*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc) + 0x338) +
                     0x220) < param_3 + *(int *)(iVar5 + 0x58) * 0x1000) {
          iVar2 = capable(0xe);
          if (iVar2 == 0) {
            return (uint *)0xfffffff5;
          }
          uVar4 = puVar1[10];
        }
      }
      else {
        param_3 = param_3 - param_2;
      }
      param_3 = param_3 >> 0xc;
      iVar2 = may_expand_vm(iVar5,uVar4,param_3);
      if (iVar2 != 0) {
        if (-1 < (int)(puVar1[10] << 0xb)) {
          return puVar1;
        }
        uVar3 = cap_vm_enough_memory(iVar5,param_3);
        iVar5 = __vm_enough_memory(iVar5,param_3,uVar3);
        if (iVar5 == 0) {
          *param_4 = param_3;
          return puVar1;
        }
      }
      return (uint *)&DAT_fffffff4;
    }
  }
  return (uint *)0xfffffff2;
}
