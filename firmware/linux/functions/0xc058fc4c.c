// 功能：写 cache_only 调试开关：切回非 only 模式时先 regcache_sync 同步缓存，切到 only 时告警并标记 taint。
// 名称：regmap_cache_only_write_file
// 地址：0xc058fc4c
// 组件：Linux
// 反编译器：Ghidra 12.2

int regmap_cache_only_write_file
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;

  pcVar4 = *(char **)(param_1 + 0x78);
  (**(code **)(pcVar4 + -0xf0))(*(undefined4 *)(pcVar4 + -0xe8));
  cVar1 = *pcVar4;
  iVar2 = debugfs_write_file_bool(param_1,param_2,param_3,param_4);
  if (-1 < iVar2) {
    if (*pcVar4 == '\0') {
      if (cVar1 != '\0') {
        dev_warn(*(undefined4 *)(pcVar4 + -0xe0),"debugfs cache_only=N forced: syncing cache\n");
        (**(code **)(pcVar4 + -0xec))(*(undefined4 *)(pcVar4 + -0xe8));
        iVar3 = regcache_sync(pcVar4 + -0xfc);
        if (iVar3 == 0) {
          return iVar2;
        }
        dev_err(*(undefined4 *)(pcVar4 + -0xe0),"Failed to sync cache %d\n",iVar3);
        return iVar2;
      }
    }
    else if (cVar1 == '\0') {
      dev_warn(*(undefined4 *)(pcVar4 + -0xe0),"debugfs cache_only=Y forced\n");
      add_taint(6,0);
      (**(code **)(pcVar4 + -0xec))(*(undefined4 *)(pcVar4 + -0xe8));
      return iVar2;
    }
  }
  (**(code **)(pcVar4 + -0xec))(*(undefined4 *)(pcVar4 + -0xe8));
  return iVar2;
}
