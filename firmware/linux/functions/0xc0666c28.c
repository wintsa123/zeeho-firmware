// 功能：SYN-ACK 重传包装：为请求套接字设置发送时间戳/随机化参数后调用 tcp_rtx_synack_part_0。
// 名称：tcp_rtx_synack
// 地址：0xc0666c28
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcp_rtx_synack(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_58 [72];

  iVar2 = *(int *)(param_2 + 0xb8);
  iVar1 = prandom_u32();
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  *(int *)(param_2 + 0xcc) = iVar1;
  iVar1 = (**(code **)(iVar2 + 0x10))(param_1,0,auStack_58,param_2,0,0);
  if (iVar1 == 0) {
    tcp_rtx_synack_part_0(param_1);
  }
  return iVar1;
}
