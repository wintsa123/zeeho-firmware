// 功能：在 debugfs 创建 timekeeping 的 sleep_time 调试文件，失败时打印错误并返回内存不足。
// 名称：tk_debug_sleep_time_init
// 地址：0xc07e4294
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tk_debug_sleep_time_init(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = debugfs_create_file("sleep_time",0x124,0,0,&DAT_c06d0b14);
  if (iVar1 == 0) {
    printk(&DAT_c0750a88);
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
