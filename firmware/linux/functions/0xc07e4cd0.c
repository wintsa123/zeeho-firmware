// 功能：启动 OOM reaper：创建名为 oom_reaper 的内核线程并唤醒，创建失败时打印错误并返回。
// 名称：oom_init
// 地址：0xc07e4cd0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 oom_init(void)

{
  uint uVar1;
  undefined4 in_r3;

  uVar1 = kthread_create_on_node(0xc0464671,0,0xffffffff,"oom_reaper",in_r3);
  if (uVar1 < 0xfffff001) {
    wake_up_process();
    _DAT_c0842300 = uVar1;
  }
  else {
    _DAT_c0842300 = uVar1;
    printk(&DAT_c0751d5c,uVar1);
    _DAT_c0842300 = 0;
  }
  return 0;
}
