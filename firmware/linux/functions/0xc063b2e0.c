// 功能：释放 net_device 的 sysfs 设备对象：要求 reg_state 为 NETREG_RELEASED(4)，释放 ifalias 字符串并调用 netdev_freemem 回收 net_device。
// 名称：netdev_release
// 地址：0xc063b2e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_release(int param_1)

{
  code *pcVar1;

  if (*(char *)(param_1 + -0x18) != '\x04') {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc063b2fe);
    (*pcVar1)();
  }
  kfree(*(undefined4 *)(param_1 + -0x2b0));
  netdev_freemem(param_1 + -0x2c8);
  return;
}
