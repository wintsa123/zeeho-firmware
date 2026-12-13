// 功能：功能未能确认；可见对 debugfs_create_file、printk 的调用。
// 名称：fault_around_debugfs
// 地址：0xc07e5ebe
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fault_around_debugfs(void)

{
  int iVar1;

  iVar1 = debugfs_create_file("fault_around_bytes",0x1a4,0,0,&DAT_c06d22cc);
  if (iVar1 == 0) {
    printk(&DAT_c075429c);
  }
  return 0;
}
