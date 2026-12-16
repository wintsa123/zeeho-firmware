// 功能：清除 inode 缓存的指定 ACL 指针：循环原子读取并把 *ptr 置为 ACL_NOT_CACHED(0xffffffff)，取旧值；若旧值为有效 ACL（非空且低位非 1，即非错误码/未缓存标记）则对其引用计数原子减一，递减到 0 时调用 call_rcu_sched 异步释放（回调在 ACL 对象 +4 处）
// 名称：__forget_cached_acl
// 地址：0xc04c1cc8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __forget_cached_acl(uint *param_1)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    piVar2 = (int *)*param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 0xffffffff;
  uVar3 = (uint)piVar2 & 1 ^ 1;
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  if (uVar3 != 0) {
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      iVar4 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      call_rcu_sched(piVar2 + 1,4);
      return;
    }
  }
  return;
}
