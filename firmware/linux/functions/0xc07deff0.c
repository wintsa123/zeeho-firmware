// 功能：创建默认根文件系统(default_rootfs)：sys_mkdir 创建 /dev(0755)，sys_mknod 创建字符设备 /dev/console(设备号5:1，权限0600)，sys_mkdir 创建 /root(0700)；任一步失败打印错误信息并返回负错误码，全部成功返回0。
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
