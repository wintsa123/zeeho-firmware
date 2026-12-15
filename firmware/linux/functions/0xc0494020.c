// 功能：反激活已持锁超级块：若活跃则标记 dying、释放 s_umount、注销 shrinker、cleancache 失效、调用 kill_sb，销毁 list_lru 并递减引用，必要时销毁超级块
// 名称：deactivate_locked_super
// 地址：0xc0494020
// 组件：Linux
// 反编译器：Ghidra 12.2

void deactivate_locked_super(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x20);
  piVar3 = (int *)(param_1 + 0x54);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3 + -1;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2;
  if (iVar2 != 0) {
    up_write(param_1 + 0x44,0,iVar2,param_4);
    return;
  }
  __cleancache_invalidate_fs();
  unregister_shrinker(param_1 + 0x284);
  (**(code **)(iVar4 + 0xc))(param_1);
  list_lru_destroy(param_1 + 0x2b8);
  list_lru_destroy(param_1 + 700);
  put_filesystem(iVar4);
  iVar4 = *(int *)(param_1 + 0x50) + -1;
  *(int *)(param_1 + 0x50) = iVar4;
  if (iVar4 == 0) {
    __put_super_part_0(param_1);
    return;
  }
  return;
}
