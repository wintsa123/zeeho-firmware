// 功能：等待设备探测完成：刷新延迟探测工作、等待正在进行的 probe 计数归零，并同步全部异步探测任务。
// 名称：wait_for_device_probe
// 地址：0xc0585588
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void wait_for_device_probe(void)

{
  undefined1 auStack_24 [24];

  flush_work(&DAT_c08215d0);
  if (_DAT_c08497b8 == 0) {
    async_synchronize_full();
    return;
  }
  init_wait_entry(auStack_24,0);
  while( true ) {
    prepare_to_wait_event(&DAT_c08215e0,auStack_24,2);
    if (_DAT_c08497b8 == 0) break;
    schedule();
  }
  finish_wait(&DAT_c08215e0,auStack_24);
  async_synchronize_full();
  return;
}
