// 功能：为 regmap 创建 debugfs 目录及 name/range/registers/access/cache_only/cache_dirty/cache_bypass 节点；debugfs 未就绪时挂入待建链表。
// 名称：regmap_debugfs_init
// 地址：0xc05903d8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void regmap_debugfs_init(int param_1,int param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;

  if (_DAT_c0849814 == 0) {
    piVar3 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
    if (piVar3 != (int *)0x0) {
      *piVar3 = param_1;
      piVar3[1] = param_2;
      mutex_lock(&DAT_c0821cd0);
      iVar4 = (int)DAT_c0821cdc;
      puVar1 = (undefined4 *)((int)DAT_c0821cdc + 4);
      DAT_c0821cdc = piVar3 + 2;
      *puVar1 = piVar3 + 2;
      piVar3[2] = iVar4;
      piVar3[3] = (int)&DAT_c0821cdc;
      mutex_unlock(&DAT_c0821cd0);
      return;
    }
  }
  else {
    *(int *)(param_1 + 0x88) = param_1 + 0x88;
    *(int *)(param_1 + 0x8c) = param_1 + 0x88;
    __mutex_init(param_1 + 0x90,"&map->cache_lock",&DAT_c0849818);
    iVar4 = *(int *)(param_1 + 0x1c);
    if (iVar4 == 0) {
      pcVar2 = "dummy";
    }
    else {
      pcVar2 = *(char **)(iVar4 + 0x2c);
      if (pcVar2 == (char *)0x0) {
        pcVar2 = *(char **)(iVar4 + 8);
      }
    }
    if (param_2 != 0) {
      pcVar2 = (char *)kasprintf(0x24000c0,"%s-%s",pcVar2,param_2);
      *(char **)(param_1 + 0x78) = pcVar2;
    }
    iVar4 = debugfs_create_dir(pcVar2,_DAT_c0849814);
    *(int *)(param_1 + 0x74) = iVar4;
    if (iVar4 == 0) {
      dev_warn(*(undefined4 *)(param_1 + 0x1c),"Failed to create debugfs directory\n",0);
      return;
    }
    debugfs_create_file("name",0x100,iVar4,param_1,&DAT_c06ee93c);
    debugfs_create_file("range",0x100,*(undefined4 *)(param_1 + 0x74),param_1,&DAT_c06ee9b4);
    if ((*(int *)(param_1 + 0x9c) == 0) && (iVar4 = regmap_readable(param_1), iVar4 == 0)) {
      iVar4 = *(int *)(param_1 + 0xe8);
    }
    else {
      debugfs_create_file("registers",0x100,*(undefined4 *)(param_1 + 0x74),param_1,&DAT_c06eea2c);
      debugfs_create_file("access",0x100,*(undefined4 *)(param_1 + 0x74),param_1,&DAT_c06eeaa4);
      iVar4 = *(int *)(param_1 + 0xe8);
    }
    if (iVar4 != 0) {
      debugfs_create_file("cache_only",0x180,*(undefined4 *)(param_1 + 0x74),param_1 + 0xfc,
                          &DAT_c06eeb1c);
      debugfs_create_bool("cache_dirty",0x100,*(undefined4 *)(param_1 + 0x74),param_1 + 0x10c);
      debugfs_create_file("cache_bypass",0x180,*(undefined4 *)(param_1 + 0x74),param_1 + 0xfd,
                          &DAT_c06eeb94);
    }
    for (iVar4 = rb_first(param_1 + 0x124); iVar4 != 0; iVar4 = rb_next(iVar4)) {
      if (*(int *)(iVar4 + 0xc) != 0) {
        debugfs_create_file(*(int *)(iVar4 + 0xc),0x100,*(undefined4 *)(param_1 + 0x74),iVar4,
                            &DAT_c06eec0c);
      }
    }
    if ((*(int *)(param_1 + 0xe4) != 0) &&
       (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0xe4) + 0x10),
       UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0xc05904d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1);
      return;
    }
  }
  return;
}
