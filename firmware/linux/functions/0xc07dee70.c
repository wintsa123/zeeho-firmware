// 功能：创建根设备节点并调用 mount_block_root 挂载块设备根文件系统。
// 名称：mount_root
// 地址：0xc07dee70
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mount_root(void)

{
  uint uVar1;
  int iVar2;

  uVar1 = _DAT_c0836030;
  sys_unlink("/dev/root");
  iVar2 = sys_mknod("/dev/root",0x6180,
                    uVar1 & 0xff | (uVar1 & 0xfff00) << 0xc | (uVar1 >> 0x14) << 8);
  if (iVar2 < 0) {
    printk(&DAT_c0747b30);
  }
  mount_block_root("/dev/root",DAT_c0803d4c);
  return;
}
