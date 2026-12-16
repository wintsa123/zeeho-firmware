// 功能：为 TIME_WAIT 套接字获取度量：调用 tcp_get_metrics 并传入当前时间，返回可用的 metrics 条目。
// 名称：tcp_fetch_timewait_stamp
// 地址：0xc066f5c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_fetch_timewait_stamp(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = tcp_get_metrics(param_1,param_2,1,param_4,param_4);
  if (iVar1 != 0) {
    iVar2 = get_seconds();
    if ((uint)(iVar2 - *(int *)(iVar1 + 0x34)) < 0x3d) {
      *(int *)(param_1 + 0x454) = *(int *)(iVar1 + 0x34);
      *(undefined4 *)(param_1 + 0x458) = *(undefined4 *)(iVar1 + 0x30);
    }
  }
  return;
}
