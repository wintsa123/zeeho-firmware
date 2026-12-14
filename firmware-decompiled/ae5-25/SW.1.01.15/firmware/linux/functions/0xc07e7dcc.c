// 功能：初始化挂载子系统：创建 mnt_cache 并分配挂载哈希表，初始化 kernfs/sysfs 与 fs kobject，注册并挂载 rootfs，创建初始 mount namespace 并设置进程根目录和当前目录。
// 名称：mnt_init
// 地址：0xc07e7dcc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mnt_init(void)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_20;
  undefined4 uStack_1c;

  uStack_38 = 0;
  DAT_c08009ec = kmem_cache_create("mnt_cache",200,0,0x42000);
  uStack_38 = 0;
  puStack_34 = &DAT_c08009e0;
  puStack_30 = &DAT_c08009e8;
  uStack_2c = 0;
  uStack_28 = 0;
  DAT_c08009e4 = alloc_large_system_hash("Mount-cache",4,DAT_c07fb674,0x13);
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_38 = 0;
  puStack_34 = &DAT_c08009d4;
  puStack_30 = &DAT_c08009dc;
  puVar2 = (undefined4 *)alloc_large_system_hash("Mountpoint-cache",4,DAT_c07fb678,0x13);
  iVar3 = DAT_c08009e4;
  DAT_c08009d8 = puVar2;
  if ((puVar2 == (undefined4 *)0x0) ||
     (bVar1 = DAT_c08009e4 == 0, uVar5 = (uint)bVar1, DAT_c08009e4 == 0)) {
                    /* WARNING: Subroutine does not return */
    panic("Failed to allocate mount hash table\n");
  }
  do {
    *(uint *)(iVar3 + uVar5 * 4) = (uint)bVar1;
    bVar6 = uVar5 == 0xffffffff;
    uVar5 = 0;
  } while (bVar6);
  *puVar2 = 0;
  kernfs_init();
  iVar3 = sysfs_init();
  if (iVar3 != 0) {
    printk(&DAT_c0755d10,"mnt_init",iVar3);
  }
  _DAT_c08448c0 = kobject_create_and_add("fs",0);
  if (_DAT_c08448c0 == 0) {
    printk(&DAT_c0755d2c,"mnt_init");
  }
  init_rootfs();
  iVar3 = get_fs_type("rootfs");
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    panic("Can\'t find rootfs type");
  }
  puVar2 = (undefined4 *)vfs_kern_mount_part_0(iVar3,0,"rootfs");
  put_filesystem(iVar3);
  if ((undefined4 *)0xfffff000 < puVar2) {
                    /* WARNING: Subroutine does not return */
    panic("Can\'t create rootfs");
  }
  piVar4 = (int *)create_mnt_ns(puVar2);
  if ((int *)0xfffff000 < piVar4) {
                    /* WARNING: Subroutine does not return */
    panic("Can\'t allocate initial namespace");
  }
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  DAT_c0808ff8 = piVar4;
  *piVar4 = *piVar4 + 1;
  puVar2[2] = puVar2[2] | 0x800000;
  uStack_1c = *puVar2;
  puStack_20 = puVar2;
  set_fs_pwd(*(undefined4 *)(*(int *)(((uint)&uStack_38 & 0xffffe000) + 0xc) + 0x32c),&puStack_20);
  set_fs_root(*(undefined4 *)(*(int *)(((uint)&uStack_38 & 0xffffe000) + 0xc) + 0x32c),&puStack_20);
  return;
}
