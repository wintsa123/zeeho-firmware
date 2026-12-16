// 功能：sysfs 读取设备发送队列长度 tx_queue_len：设备注册状态小于 2 时以 %lu 输出 netdev+0x278 的队列长度并返回格式化长度，否则返回 -EINVAL。
// 名称：tx_queue_len_show
// 地址：0xc063adb0
// 组件：Linux
// 反编译器：Ghidra 12.2

int tx_queue_len_show(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;

  if (*(byte *)(param_1 + -0x18) < 2) {
    iVar1 = sprintf(param_3,"%lu\n",*(ulong *)(param_1 + -0x50));
    return iVar1;
  }
  return -0x16;
}
