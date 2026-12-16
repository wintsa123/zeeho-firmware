// 功能：从 zspage 分配一个对象槽：取出 zspage 对象 bitmap 中空闲位，设置对象 handle 与偏移，更新 zspage 使用计数
// 名称：obj_malloc
// 地址：0xc048d97c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int obj_malloc(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  undefined4 uStack_20;

  uVar5 = *(uint *)(param_2 + 8);
  piVar3 = *(int **)(param_2 + 0xc);
  uVar1 = *(int *)(param_1 + 0x20) * uVar5;
  iVar4 = (int)uVar1 >> 0xc;
  if (0 < iVar4) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      if (*piVar3 << 0x17 < 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)piVar3[2];
      }
    } while (iVar4 != iVar2);
  }
  iVar4 = *(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc);
  *(int *)(iVar4 + 0x468) = *(int *)(iVar4 + 0x468) + 1;
  uVar1 = uVar1 & 0xffc;
  iVar4 = ((int)piVar3 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000;
  *(uint *)(param_2 + 8) = *(uint *)(iVar4 + uVar1) >> 1;
  bVar6 = -1 < *piVar3 << 0x17;
  if (bVar6) {
    *(uint *)(iVar4 + uVar1) = param_3 | 1;
  }
  else {
    iVar4 = *(int *)(param_2 + 0xc);
  }
  if (!bVar6) {
    *(uint *)(iVar4 + 8) = param_3 | 1;
  }
  iVar4 = *(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc);
  *(int *)(iVar4 + 0x468) = *(int *)(iVar4 + 0x468) + -1;
  if (*(int *)(*(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc) + 0x468) < 0) {
    uStack_20 = param_4;
    warn_slowpath_null("include/linux/uaccess.h",0x12);
  }
  iVar4 = (int)piVar3 - _DAT_c08424f8;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
  return (uVar5 & 0x7ff | (iVar4 >> 5) * 0x800) << 1;
}
