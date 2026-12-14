// 功能：清空 IPv6 流标签(flowlabel)哈希表：手动加 BH 禁用计数(+0x200)，遍历哈希桶数组(DAT_c084f084 起 0x100 个桶)，对引用计数为0的节点摘链并 call_rcu_sched 延迟释放(回调 0xc06b99b5)，同时递减全局流标签计数 _DAT_c084f484；结束后 __local_bh_enable_ip(0x200) 恢复。
// 名称：ip6_fl_purge.constprop.0
// 地址：0xc06cc9f0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ip6_fl_purge_constprop_0(void)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 auStack_98 [128];

  *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
  puVar5 = (undefined4 *)&DAT_c084f084;
  do {
    puVar6 = puVar5 + 1;
    puVar2 = (undefined4 *)*puVar5;
    while (puVar3 = puVar2, puVar3 != (undefined4 *)0x0) {
      while (puVar3[2] == 0) {
        HintPreloadData(0xc084f484);
        *puVar5 = *puVar3;
        call_rcu_sched(puVar3 + 9,0xc06b99b5);
        do {
          ExclusiveAccess(0xc084f484);
          iVar4 = _DAT_c084f484 + -1;
          bVar1 = (bool)hasExclusiveAccess(0xc084f484);
        } while (!bVar1);
        puVar3 = (undefined4 *)*puVar5;
        _DAT_c084f484 = iVar4;
        if (puVar3 == (undefined4 *)0x0) goto LAB_c06cca5a;
      }
      puVar5 = puVar3;
      puVar2 = (undefined4 *)*puVar3;
    }
LAB_c06cca5a:
    puVar5 = puVar6;
    if (puVar6 == (undefined4 *)&DAT_c084f484) {
      __local_bh_enable_ip(0xc06cca5e,0x200);
      return;
    }
  } while( true );
}
