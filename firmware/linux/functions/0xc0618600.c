// 功能：关闭 socket 时间戳：清除指定时间戳标志位，若所有时间戳均不再使用则关闭全局 static key。
// 名称：sock_disable_timestamp
// 地址：0xc0618600
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_disable_timestamp(int param_1,uint param_2)

{
  uint uVar1;

  if ((*(uint *)(param_1 + 0x50) & param_2) != 0) {
    uVar1 = *(uint *)(param_1 + 0x50) & ~param_2;
    *(uint *)(param_1 + 0x50) = uVar1;
    if ((1 < *(ushort *)(param_1 + 0x10)) && ((uVar1 & 0x10080) == 0)) {
      net_disable_timestamp();
      return;
    }
  }
  return;
}
