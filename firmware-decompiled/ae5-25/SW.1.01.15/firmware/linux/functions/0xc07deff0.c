// 功能：功能未能确认；可见对 sys_mkdir、sys_mknod 的调用。
// 名称：default_rootfs
// 地址：0xc07deff0
// 组件：Linux
// 反编译器：Ghidra 12.2

int default_rootfs(void)

{
  int iVar1;

  iVar1 = sys_mkdir(&DAT_c0747bbc,0x1ed);
  if (((iVar1 < 0) || (iVar1 = sys_mknod("/dev/console",0x2180,0x501), iVar1 < 0)) ||
     (iVar1 = sys_mkdir("/root",0x1c0), iVar1 < 0)) {
    printk(&DAT_c0747bc4);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
