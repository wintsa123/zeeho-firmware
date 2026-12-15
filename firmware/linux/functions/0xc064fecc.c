// 功能：尝试把路由插入 per-CPU 路由缓存：检查路由是否允许缓存，用原子 cmpxchg 将 rt+0x44 的缓存项指针替换为新路由，成功替换出的旧路由通过 call_rcu_sched 延迟释放并返回 1，否则返回 0。
// 名称：rt_cache_route
// 地址：0xc064fecc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rt_cache_route(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  if (*(char *)(param_2 + 0x5e) == '\0') {
    piVar5 = *(int **)(param_1 + 0x28);
  }
  else {
    piVar5 = (int *)(param_1 + 0x2c);
  }
  iVar4 = *piVar5;
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    iVar6 = *piVar5;
    bVar2 = false;
    if (iVar6 == iVar4) {
      bVar1 = (bool)hasExclusiveAccess(piVar5);
      bVar2 = true;
      if (bVar1) {
        bVar2 = false;
        *piVar5 = param_2;
      }
    }
  } while (bVar2);
  uVar3 = 0;
  if ((iVar4 == iVar6) && (uVar3 = 1, iVar4 != 0)) {
    call_rcu_sched(iVar4,0xc064fbe1);
    return 1;
  }
  return uVar3;
}
