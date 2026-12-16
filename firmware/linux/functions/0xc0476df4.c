// 功能：重置 zone 的隔离适应状态：按 pageblock 扫描有效页 PFN，设置跳过的 pageblock 标志。
// 名称：__reset_isolation_suitable
// 地址：0xc0476df4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __reset_isolation_suitable(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = param_1[9];
  *(undefined1 *)(param_1 + 0xa7) = 0;
  uVar3 = param_1[0xb] + uVar2;
  if (uVar2 < uVar3) {
    do {
      while( true ) {
        _cond_resched();
        iVar1 = pfn_valid(uVar2);
        if (iVar1 != 0) break;
LAB_c0476e26:
        uVar2 = uVar2 + 0x400;
        if (uVar3 <= uVar2) goto LAB_c0476e7a;
      }
      iVar1 = uVar2 * 0x20;
      if (param_1 != &DAT_c0833eb8 + (*(int *)(_DAT_c08424f8 + iVar1) >> 0x1f) * -0xb8)
      goto LAB_c0476e26;
      uVar2 = uVar2 + 0x400;
      set_pfnblock_flags_mask(_DAT_c08424f8 + iVar1,0,iVar1 >> 5,3,1);
    } while (uVar2 < uVar3);
LAB_c0476e7a:
    uVar2 = param_1[9];
    uVar3 = param_1[0xb] + uVar2;
  }
  param_1[0xa2] = uVar2;
  param_1[0xa3] = uVar2;
  param_1[0xa1] = uVar3 - 1 & 0xfffffc00;
  return;
}
