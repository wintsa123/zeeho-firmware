// 功能：页面逐出时生成 workingset shadow 条目值：原子递增全局 workingset 归档时间戳，与节点/归档基值组合后左移 2 位并置低类型位，返回供 radix tree 保存的编码。
// 名称：workingset_eviction
// 地址：0xc0478f08
// 组件：Linux
// 反编译器：Ghidra 12.2

uint workingset_eviction(void)

{
  bool bVar1;
  uint uVar2;

  HintPreloadData(0xc0834518);
  do {
    ExclusiveAccess(0xc0834518);
    uVar2 = DAT_c0834518 + 1;
    bVar1 = (bool)hasExclusiveAccess(0xc0834518);
  } while (!bVar1);
  DAT_c0834518 = uVar2;
  return (uVar2 >> (DAT_c0800958 & 0xff) | DAT_c08344a4) << 2 | 2;
}
