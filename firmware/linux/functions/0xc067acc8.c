// 功能：IPIP 隧道 GRO 接收包装：若未设置封装标志则置位后调用 inet_gro_receive，已处理过的封装报文设置 flush 标记并返回 0。
// 名称：ipip_gro_receive
// 地址：0xc067acc8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipip_gro_receive(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if ((*(byte *)(param_2 + 0x32) & 2) == 0) {
    *(byte *)(param_2 + 0x32) = *(byte *)(param_2 + 0x32) | 2;
    uVar1 = inet_gro_receive();
    return uVar1;
  }
  *(undefined2 *)(param_2 + 0x24) = 1;
  return 0;
}
