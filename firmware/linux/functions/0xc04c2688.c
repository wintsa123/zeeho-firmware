// 功能：simple_acl_create：创建 inode 时初始化 ACL；调用 posix_acl_create 得到默认 ACL 和访问 ACL，分别 set_cached_acl 到 0x4000/0x8000 类型，随后通过原子引用计数递减释放临时 ACL，归零时 call_rcu_sched 延迟回收。
// 名称：simple_acl_create
// 地址：0xc04c2688
// 组件：Linux
// 反编译器：Ghidra 12.2

int simple_acl_create(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piStack_18;
  int *apiStack_14 [2];

  iVar2 = posix_acl_create(param_1,param_2,&piStack_18,apiStack_14);
  if (iVar2 == 0) {
    set_cached_acl(param_2,0x4000,piStack_18);
    set_cached_acl(param_2,0x8000,apiStack_14[0]);
    if (piStack_18 != (int *)0x0) {
      HintPreloadData(piStack_18);
      do {
        ExclusiveAccess(piStack_18);
        iVar3 = *piStack_18;
        bVar1 = (bool)hasExclusiveAccess(piStack_18);
      } while (!bVar1);
      *piStack_18 = iVar3 + -1;
      if (iVar3 + -1 == 0) {
        call_rcu_sched(piStack_18 + 1,4);
      }
    }
    if (apiStack_14[0] != (int *)0x0) {
      HintPreloadData(apiStack_14[0]);
      do {
        ExclusiveAccess(apiStack_14[0]);
        iVar3 = *apiStack_14[0];
        bVar1 = (bool)hasExclusiveAccess(apiStack_14[0]);
      } while (!bVar1);
      *apiStack_14[0] = iVar3 + -1;
      if (iVar3 + -1 == 0) {
        call_rcu_sched(apiStack_14[0] + 1,4);
        return 0;
      }
    }
  }
  return iVar2;
}
