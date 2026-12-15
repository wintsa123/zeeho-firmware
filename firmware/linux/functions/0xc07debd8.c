// 功能：初始化 rootfs。
// 名称：init_rootfs
// 地址：0xc07debd8
// 组件：Linux
// 反编译器：Ghidra 12.2

int init_rootfs(void)

{
  int iVar1;
  char *pcVar2;

  iVar1 = register_filesystem(&DAT_c0803d50);
  if (iVar1 == 0) {
    if ((DAT_c07f605c == (char *)0x0) ||
       (pcVar2 = strstr(DAT_c07f605c,"tmpfs"), pcVar2 != (char *)0x0)) {
      iVar1 = shmem_init();
      DAT_c083602c = 1;
    }
    else {
      iVar1 = init_ramfs_fs();
    }
    if (iVar1 != 0) {
      unregister_filesystem(&DAT_c0803d50);
    }
  }
  return iVar1;
}
