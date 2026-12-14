// 功能：为初始网络命名空间设置特殊 IPv6 路由项：把默认路由与本地路由项加入初始 netns，并以原子操作增加其引用计数。
// 名称：ip6_route_init_special_entries
// 地址：0xc07f2528
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ip6_route_init_special_entries(void)

{
  bool bVar1;
  int *piVar2;

  _DAT_0000000c = DAT_c082e38c;
  iRam000000c8 = *(int *)(DAT_c082e38c + 0x1c4);
  if (iRam000000c8 == 0) {
    iRam000000c8 = 0;
    return;
  }
  piVar2 = (int *)(iRam000000c8 + 0x74);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  return;
}
