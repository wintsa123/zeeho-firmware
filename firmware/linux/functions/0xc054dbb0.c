// 功能：全局按时钟名称查找核心对象：若名称非空，先遍历 clk_root_list 各顶层时钟并用 __clk_lookup_subtree 在子树中匹配，再遍历 clk_orphan_list 孤儿时钟树搜索，返回首个命中的 core；空名或未找到返回 NULL。
// 名称：clk_core_lookup
// 地址：0xc054dbb0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int clk_core_lookup(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;

  piVar1 = _DAT_c0848198;
  piVar2 = _DAT_c0848178;
  if (param_1 != 0) {
    for (; (_DAT_c0848178 = piVar2, piVar1 != (int *)0x0 && (piVar1 + -0x16 != (int *)0x0));
        piVar1 = (int *)*piVar1) {
      iVar3 = __clk_lookup_subtree(param_1,piVar1 + -0x16);
      if (iVar3 != 0) {
        return iVar3;
      }
      piVar2 = _DAT_c0848178;
    }
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    do {
      if (piVar2 + -0x16 == (int *)0x0) {
        return 0;
      }
      iVar3 = __clk_lookup_subtree(param_1,piVar2 + -0x16);
      if (iVar3 != 0) {
        return iVar3;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return 0;
}
