// 功能：创建 sp_dram_thread。
// 名称：create_sp_dram_thread
// 地址：0xc07e1d64
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 create_sp_dram_thread(void)

{
  int iVar1;
  undefined4 in_r3;

  iVar1 = kthread_create_on_node(0xc04154e9,0,0xffffffff,"sp_dram_thread",in_r3);
  if (iVar1 == 0) {
    printk(&DAT_c074a6c8);
  }
  else {
    wake_up_process();
  }
  return 0;
}
