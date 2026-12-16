// 功能：判断寄存器是否需要同步：若不在默认值表中或当前值与默认值不同则返回真。
// 名称：regcache_reg_needs_sync.part.0
// 地址：0xc058ecf0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regcache_reg_needs_sync_part_0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = regcache_lookup_reg();
  if (iVar1 < 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
    if (*(int *)(*(int *)(param_1 + 0x100) + iVar1 * 8 + 4) != param_3) {
      uVar2 = 1;
    }
  }
  return uVar2;
}
