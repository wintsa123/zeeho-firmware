// 功能：添加 to_page_cache_lru。
// 名称：add_to_page_cache_lru
// 地址：0xc0462190
// 组件：Linux
// 反编译器：Ghidra 12.2

int add_to_page_cache_lru(uint *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int extraout_r1;
  uint uVar2;
  uint *puVar3;
  byte in_Q;
  int aiStack_24 [2];

  aiStack_24[0] = 0;
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar3 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar3 = param_1;
  }
  *puVar3 = *puVar3 | 1;
  iVar1 = radix_tree_maybe_preload(param_4 & 0x2493ee0);
  if ((iVar1 != 0) ||
     (iVar1 = __add_to_page_cache_locked_part_0(param_1,param_2,param_3,aiStack_24), iVar1 != 0)) {
    if ((int)(param_1[5] << 0x1f) < 0) {
      param_1 = (uint *)(param_1[5] - 1);
    }
    *param_1 = *param_1 & 0xfffffffe;
    return iVar1;
  }
  if (((int)(param_4 << 7) < 0) ||
     ((aiStack_24[0] == 0 || (iVar1 = workingset_refault(), iVar1 == 0)))) {
    uVar2 = param_1[5];
    iVar1 = uVar2 << 0x1f;
    if (iVar1 < 0) {
      puVar3 = (uint *)(uVar2 - 1);
    }
    else {
      puVar3 = param_1;
    }
    iVar1 = (uint)(byte)((iVar1 < 0) << 4 | (iVar1 == 0) << 3 | ((uVar2 & 2) != 0) << 2 | in_Q) <<
            0x1b;
    disableIRQinterrupts();
    *puVar3 = *puVar3 & 0xffffffbf;
  }
  else {
    uVar2 = param_1[5];
    iVar1 = uVar2 << 0x1f;
    if (iVar1 < 0) {
      puVar3 = (uint *)(uVar2 - 1);
    }
    else {
      puVar3 = param_1;
    }
    disableIRQinterrupts();
    *puVar3 = *puVar3 | 0x40;
    workingset_activation
              (param_1,(uint)(byte)((iVar1 < 0) << 4 | (iVar1 == 0) << 3 | ((uVar2 & 2) != 0) << 2 |
                                   in_Q) << 0x1b);
    iVar1 = extraout_r1;
  }
  lru_cache_add(param_1,iVar1);
  return 0;
}
