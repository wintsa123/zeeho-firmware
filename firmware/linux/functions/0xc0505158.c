// 功能：crypto_larval_lookup 核心实现：先 crypto_alg_lookup，未命中则请求模块（crypto-<name> 和 crypto-<name>-all），再查一次；仍缺失则分配 larval 并插入链表，最后等待完成。
// 名称：crypto_larval_lookup.part.0
// 地址：0xc0505158
// 组件：Linux
// 反编译器：Ghidra 12.2

int * crypto_larval_lookup_part_0(undefined4 param_1,uint param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;

  uVar4 = param_3 & 0xffffffcf;
  param_2 = uVar4 & param_2;
  piVar1 = (int *)crypto_alg_lookup(param_1,param_2,uVar4);
  if (piVar1 == (int *)0x0) {
    if (-1 < (int)(param_3 << 0x10)) {
      __request_module(1,"crypto-%s",param_1);
      if (-1 < (int)(((param_2 ^ 0x100) & uVar4) << 0x17)) {
        __request_module(1,"crypto-%s-all",param_1);
      }
      piVar1 = (int *)crypto_alg_lookup(param_1,param_2,uVar4);
      if (piVar1 != (int *)0x0) goto LAB_c0505174;
    }
    piVar2 = (int *)crypto_larval_alloc(param_1,param_2,uVar4);
    if ((int *)0xfffff000 < piVar2) {
      return piVar2;
    }
    piVar2[9] = 2;
    down_write(&DAT_c081ad88);
    piVar1 = (int *)__crypto_alg_lookup(param_1,param_2,uVar4);
    if (piVar1 == (int *)0x0) {
      *(int **)((int)DAT_c081ad80 + 4) = piVar2;
      *piVar2 = (int)DAT_c081ad80;
      piVar2[1] = (int)&DAT_c081ad80;
      DAT_c081ad80 = piVar2;
      up_write(&DAT_c081ad88);
      return piVar2;
    }
    up_write(&DAT_c081ad88);
    if (piVar1 == piVar2) {
      return piVar1;
    }
    kfree(piVar2);
    iVar3 = piVar1[4];
  }
  else {
LAB_c0505174:
    iVar3 = piVar1[4];
  }
  if (iVar3 << 0x1b < 0) {
    piVar1 = (int *)crypto_larval_wait(piVar1);
    return piVar1;
  }
  return piVar1;
}
