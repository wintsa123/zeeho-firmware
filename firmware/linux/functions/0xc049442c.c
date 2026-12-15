// 功能：sget_userns 通用超级块获取/创建：按文件系统类型查询现有超级块或用 set 回调测试匹配，新建时分配 super_block 并初始化锁、list_lru、writers 与命名空间，插入全局链表
// 名称：sget_userns
// 地址：0xc049442c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
sget_userns(undefined4 *param_1,code *param_2,code *param_3,uint param_4,int param_5,
           undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  int *piVar4;
  undefined4 *puVar5;

  if ((((param_4 & 0x4400000) == 0) && (-1 < (int)(param_1[1] << 0x1c))) &&
     (iVar1 = capable(0x15), iVar1 == 0)) {
    return (undefined4 *)0xffffffff;
  }
  puVar5 = (undefined4 *)0x0;
joined_r0xc0494470:
  do {
    if (param_2 != (code *)0x0) {
      for (piVar4 = (int *)param_1[6];
          (piVar4 != (int *)0x0 && (puVar2 = piVar4 + -0x1e, puVar2 != (undefined4 *)0x0));
          piVar4 = (int *)*piVar4) {
        iVar1 = (*param_2)(puVar2,param_6);
        if (iVar1 != 0) {
          if (piVar4[0x8f] != param_5) {
            if (puVar5 == (undefined4 *)0x0) {
              return (undefined4 *)0xfffffff0;
            }
            up_write(puVar5 + 0x11);
            destroy_super(puVar5);
            return (undefined4 *)0xfffffff0;
          }
          iVar1 = grab_super(puVar2);
          if (iVar1 == 0) goto joined_r0xc0494470;
          if (puVar5 == (undefined4 *)0x0) {
            return puVar2;
          }
          goto LAB_c0494650;
        }
      }
    }
    if (puVar5 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)(*param_3)(puVar5,param_6);
      if (puVar2 == (undefined4 *)0x0) {
        puVar5[8] = param_1;
        strlcpy(puVar5 + 0x8a,*param_1,0x20);
        puVar2 = DAT_c081981c;
        DAT_c081981c = puVar5;
        *puVar5 = &DAT_c0819818;
        puVar5[1] = puVar2;
        *puVar2 = puVar5;
        iVar1 = param_1[6];
        puVar5[0x1e] = iVar1;
        if (iVar1 != 0) {
          *(undefined4 **)(iVar1 + 4) = puVar5 + 0x1e;
        }
        param_1[6] = puVar5 + 0x1e;
        puVar5[0x1f] = param_1 + 6;
        get_filesystem(param_1);
        puVar2 = (undefined4 *)register_shrinker(puVar5 + 0xa1);
        if (puVar2 == (undefined4 *)0x0) {
          return puVar5;
        }
        deactivate_locked_super(puVar5);
        return puVar2;
      }
LAB_c0494650:
      up_write(puVar5 + 0x11);
      destroy_super(puVar5);
      return puVar2;
    }
    puVar5 = (undefined4 *)kmem_cache_alloc(_DAT_c08424bc,0x24280c0);
    if (puVar5 == (undefined4 *)0x0) {
      return (undefined4 *)&DAT_fffffff4;
    }
    puVar2 = param_1 + 7;
    puVar5[0x19] = puVar5 + 0x19;
    puVar5[0xad] = &DAT_c0808774;
    puVar5[0x1a] = puVar5 + 0x19;
    iVar1 = __percpu_init_rwsem(puVar5 + 0x5d,"sb_writers",puVar2);
    if (((iVar1 != 0) ||
        (iVar1 = __percpu_init_rwsem(puVar5 + 0x6c,"sb_pagefaults",puVar2), iVar1 != 0)) ||
       (iVar1 = __percpu_init_rwsem(puVar5 + 0x7b,"sb_internal",puVar2), iVar1 != 0)) {
LAB_c0494666:
      destroy_super(puVar5);
      return (undefined4 *)&DAT_fffffff4;
    }
    __init_waitqueue_head(puVar5 + 0x5b,"&s->s_writers.wait_unfrozen",0xc084343c);
    puVar3 = &DAT_c0818a00;
    puVar5[0x1c] = &DAT_c0818a00;
    if ((undefined *)puVar5[0xad] != &DAT_c0808774) {
      puVar3 = (undefined *)puVar5[0xe];
    }
    puVar5[0xd] = param_4 & 0xfbffffff;
    if ((undefined *)puVar5[0xad] != &DAT_c0808774) {
      puVar5[0xe] = (uint)puVar3 | 4;
    }
    puVar5[0x1e] = 0;
    puVar5[0x1f] = 0;
    puVar5[0x18] = 0;
    __mutex_init(puVar5 + 0xb6,"&s->s_sync_lock",0xc084343c);
    puVar5[0xba] = puVar5 + 0xba;
    puVar5[0xbb] = puVar5 + 0xba;
    puVar5[0xbc] = puVar5 + 0xbc;
    puVar5[0xbd] = puVar5 + 0xbc;
    iVar1 = __list_lru_init(puVar5 + 0xae,1,0);
    if ((iVar1 != 0) || (iVar1 = __list_lru_init(puVar5 + 0xaf,1,0), iVar1 != 0)) goto LAB_c0494666;
    __init_rwsem(puVar5 + 0x11,"&s->s_umount",0xc084343c);
    down_write(puVar5 + 0x11);
    puVar5[0x14] = 1;
    puVar5[0x15] = 1;
    __mutex_init(puVar5 + 0x9a,"&s->s_vfs_rename_mutex",0xc084343c);
    __mutex_init(puVar5 + 0x23,"&s->s_dquot.dqio_mutex",0xc084343c);
    __mutex_init(puVar5 + 0x26,"&s->s_dquot.dqonoff_mutex",0xc084343c);
    puVar5[6] = 0x7fffffff;
    puVar5[7] = 0;
    puVar5[0xa2] = 0xc04949ad;
    puVar5[0xa0] = 0xffffffff;
    puVar5[0x99] = 1000000000;
    puVar5[9] = &DAT_c06d2930;
    puVar5[0xa1] = 0xc0493df9;
    puVar5[0xa3] = 2;
    puVar5[0xa4] = 0x400;
    puVar5[0xa5] = 3;
  } while( true );
}
