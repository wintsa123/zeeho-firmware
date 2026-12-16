// 功能：标记 hctx 进入 tag 忙碌状态：关中断增加 active_queues 计数并处理等待者/空闲状态转换。
// 名称：__blk_mq_tag_busy
// 地址：0xc0522bdc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __blk_mq_tag_busy(int param_1)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;

  if (-1 < *(int *)(param_1 + 8) << 0x1e) {
    disableIRQinterrupts();
    uVar3 = *(uint *)(param_1 + 8);
    *(uint *)(param_1 + 8) = uVar3 | 2;
    if (-1 < (int)(uVar3 << 0x1e)) {
      piVar2 = (int *)(*(int *)(param_1 + 0x54) + 8);
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
    }
  }
  return 1;
}
