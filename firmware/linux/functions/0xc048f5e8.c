// 功能：frontswap 后端初始化入口：建立全局 frontswap dmem 池并原子递增初始化计数
// 名称：gcma_frontswap_init
// 地址：0xc048f5e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gcma_frontswap_init(undefined4 param_1)

{
  bool bVar1;

  dmem_init_pool(&DAT_c0843374,param_1);
  HintPreloadData(0xc08433c4);
  do {
    ExclusiveAccess(0xc08433c4);
    bVar1 = (bool)hasExclusiveAccess(0xc08433c4);
  } while (!bVar1);
  _DAT_c08433c4 = _DAT_c08433c4 + 1;
  return;
}
