// 功能：禁止新的设备探测：设置全局 probing 阻塞标志并等待当前探测结束。
// 名称：device_block_probing
// 地址：0xc058593c
// 组件：Linux
// 反编译器：Ghidra 12.2

void device_block_probing(void)

{
  DAT_c08497c1 = 1;
  wait_for_device_probe();
  return;
}
