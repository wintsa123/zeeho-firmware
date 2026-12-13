// 功能：启动 dirtytime_writeback。
// 名称：start_dirtytime_writeback
// 地址：0xc07e7f80
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 start_dirtytime_writeback(void)

{
  queue_delayed_work_on(1,0,&DAT_c08199f4,0x41eb00);
  return 0;
}
