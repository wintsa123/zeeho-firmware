// 功能：重新排队前清除请求的 STARTED 状态；若请求此前按 hctx 的 pending 规则记账且队列支持，则回退 rq 中 0x90 的计数。
// 名称：__blk_mq_requeue_request
// 地址：0xc0521178
// 组件：Linux
// 反编译器：Ghidra 12.2

void __blk_mq_requeue_request(int param_1)

{
  uint uVar1;

  disableIRQinterrupts();
  uVar1 = *(uint *)(param_1 + 0x30);
  *(uint *)(param_1 + 0x30) = uVar1 & 0xfffffffd;
  if ((((int)(uVar1 << 0x1e) < 0) && (*(int *)(*(int *)(param_1 + 0x18) + 0x278) != 0)) &&
     (*(int *)(param_1 + 0x34) != 0)) {
    *(short *)(param_1 + 0x90) = *(short *)(param_1 + 0x90) + -1;
  }
  return;
}
