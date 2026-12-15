// 功能：启动所有硬件队列：关中断检查 hctx 的 STOPPED 位并清除，然后调用 blk_mq_run_hw_queue 重新派发。
// 名称：blk_mq_start_hw_queues
// 地址：0xc0522048
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_start_hw_queues(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  char in_CY;
  char in_OV;
  byte in_Q;
  uint in_cpsr;
  uint uVar7;

  if (*(int *)(param_1 + 0x80) != 0) {
    uVar4 = 0;
    bVar6 = true;
    bVar5 = false;
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x7c) + uVar4 * 4);
      bVar1 = bVar5 << 4 | bVar6 << 3 | in_CY << 2 | in_OV << 1 | in_Q;
      disableIRQinterrupts();
      uVar3 = *(uint *)(iVar2 + 8) & 0xfffffffe;
      *(uint *)(iVar2 + 8) = uVar3;
      uVar7 = in_cpsr & 0xffffff00;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      uVar4 = uVar4 + 1;
      blk_mq_run_hw_queue(iVar2,0,(uint)bVar1 << 0x1b,uVar3,param_4);
      uVar3 = *(uint *)(param_1 + 0x80);
      in_CY = uVar4 <= uVar3;
      in_OV = SBORROW4(uVar3,uVar4);
      bVar5 = (int)(uVar3 - uVar4) < 0;
      bVar6 = uVar3 == uVar4;
      in_cpsr = uVar7;
    } while ((bool)in_CY && !bVar6);
  }
  return;
}
