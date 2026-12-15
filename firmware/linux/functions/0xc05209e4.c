// 功能：启动 mq 请求：记录 start_time，设置 inflight 标志，调用 blk_add_timer 启动超时定时器，置 STARTED 位并清 COMPLETE 位。
// 名称：blk_mq_start_request
// 地址：0xc05209e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_start_request(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0xe4);
  iVar2 = *(int *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0x34);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc0) = *(undefined4 *)(iVar1 + 0x34);
  }
  blk_add_timer(param_1);
  if (-1 < *(int *)(param_1 + 0x30) << 0x1e) {
    disableIRQinterrupts();
    *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 2;
  }
  if (*(int *)(param_1 + 0x30) << 0x1f < 0) {
    disableIRQinterrupts();
    *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) & 0xfffffffe;
  }
  if ((*(int *)(iVar2 + 0x278) != 0) && (*(int *)(param_1 + 0x34) != 0)) {
    *(short *)(param_1 + 0x90) = *(short *)(param_1 + 0x90) + 1;
  }
  return;
}
