// 功能：挂载 kernfs 文件系统：分配 kernfs_super_info，保存 root/ns 参数；sget_userns 按 test_super/kernfs_set_super 查找或新建 super_block；首次挂载时设置 kernfs 的 s_op、s_root、s_flags、s_time_gran 等，创建根 inode 与 dentry，并把 info 挂入全局 kernfs_supers 链表；返回挂载点根 dentry 或 ERR_PTR。
// 名称：kernfs_mount_ns
// 地址：0xc04cbec8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint kernfs_mount_ns(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                    int param_5,undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;

  iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    *(int *)(iVar1 + 4) = param_3;
    *(undefined4 *)(iVar1 + 8) = param_6;
    uVar2 = sget_userns(param_1,0xc04cbd89,0xc04cbddd,param_2,&DAT_c0808774,iVar1);
    if (uVar2 < 0xfffff001) {
      if (*(int *)(uVar2 + 600) != iVar1) {
        kfree(iVar1);
      }
      if (param_5 != 0) {
        *(bool *)param_5 = *(int *)(uVar2 + 0x40) == 0;
      }
      uVar3 = *(uint *)(uVar2 + 0x40);
      if (uVar3 == 0) {
        puVar4 = *(uint **)(uVar2 + 600);
        *puVar4 = uVar2;
        *(undefined **)(uVar2 + 0x24) = &DAT_c06d6800;
        *(undefined **)(uVar2 + 0x58) = &DAT_c0819e2c;
        *(uint *)(uVar2 + 0x38) = *(uint *)(uVar2 + 0x38) | 6;
        *(undefined4 *)(uVar2 + 0x10) = 0x1000;
        *(undefined1 *)(uVar2 + 0xc) = 0xc;
        *(undefined4 *)(uVar2 + 0x264) = 1;
        *(undefined4 *)(uVar2 + 0x3c) = param_4;
        mutex_lock(&DAT_c0819e38);
        iVar1 = kernfs_get_inode(uVar2,*(undefined4 *)puVar4[1]);
        mutex_unlock(&DAT_c0819e38);
        if ((iVar1 == 0) || (iVar1 = d_make_root(iVar1), iVar1 == 0)) {
          deactivate_locked_super(uVar2);
          return 0xfffffff4;
        }
        kernfs_get(*(undefined4 *)puVar4[1]);
        *(undefined4 *)(iVar1 + 100) = *(undefined4 *)puVar4[1];
        *(undefined **)(uVar2 + 0x27c) = &DAT_c06d6ac0;
        *(int *)(uVar2 + 0x40) = iVar1;
        *(uint *)(uVar2 + 0x34) = *(uint *)(uVar2 + 0x34) | 0x40000000;
        mutex_lock(&DAT_c0819e38);
        uVar3 = *(uint *)(param_3 + 0x28);
        *(uint **)(uVar3 + 4) = puVar4 + 3;
        puVar4[3] = uVar3;
        puVar4[4] = (uint)(param_3 + 0x28);
        *(uint **)(param_3 + 0x28) = puVar4 + 3;
        mutex_unlock(&DAT_c0819e38);
        uVar3 = *(uint *)(uVar2 + 0x40);
        if (uVar3 == 0) {
          return 0;
        }
      }
      lockref_get(uVar3 + 0x54);
      uVar2 = uVar3;
    }
    else {
      kfree(iVar1);
    }
  }
  return uVar2;
}
