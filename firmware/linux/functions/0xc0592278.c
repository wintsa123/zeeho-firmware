// 功能：loop 的 MQ 入队回调：启动请求并根据设备状态把请求工作投递到 kthread worker，设备未就绪时返回重排状态。
// 名称：loop_queue_rq
// 地址：0xc0592278
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 loop_queue_rq(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar4 = *param_2;
  iVar5 = *(int *)(*(int *)(*(int *)(iVar4 + 0xfc) + 0x18) + 0x200);
  blk_mq_start_request(iVar4);
  if (*(int *)(iVar5 + 0xec) == 1) {
    uVar3 = *(uint *)(*(int *)(iVar4 + 0xfc) + 0x2c) >> 0x1d;
    if ((uVar3 == 2) || (uVar3 == 5)) {
      *(undefined1 *)(iVar4 + 0x108) = 0;
      kthread_queue_work(iVar5 + 0xfc,iVar4 + 0xe8,uVar3,0,param_4);
      uVar2 = 0;
    }
    else {
      uVar1 = *(undefined1 *)(iVar5 + 0x11c);
      *(undefined1 *)(iVar4 + 0x108) = uVar1;
      kthread_queue_work(iVar5 + 0xfc,iVar4 + 0xe8,uVar3,uVar1,param_4);
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}
