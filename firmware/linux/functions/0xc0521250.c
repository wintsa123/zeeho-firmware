// 功能：对外分配 mq 请求接口：blk_queue_enter 获取队列活跃引用，设置当前 CPU 的 hctx/ctx 后调用 __blk_mq_alloc_request，失败时 blk_queue_exit 并返回 -ENOMEM。
// 名称：blk_mq_alloc_request
// 地址：0xc0521250
// 组件：Linux
// 反编译器：Ghidra 12.2

int blk_mq_alloc_request(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iStack_28;
  uint uStack_24;
  int iStack_20;
  undefined4 uStack_1c;

  iVar1 = blk_queue_enter(param_1,param_3 & 1);
  if (iVar1 == 0) {
    iStack_20 = *(int *)(param_1 + 0x74);
    uStack_1c = *(undefined4 *)
                 (*(int *)(param_1 + 0x7c) +
                 *(int *)(*(int *)(param_1 + 0x70) + *(int *)(iStack_20 + 8) * 4) * 4);
    iStack_28 = param_1;
    uStack_24 = param_3;
    iVar1 = __blk_mq_alloc_request(&iStack_28,param_2,0);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x34) = 0;
      *(undefined4 *)(iVar1 + 0x40) = 0;
      *(undefined4 *)(iVar1 + 0x44) = 0;
      *(undefined4 *)(iVar1 + 0x38) = 0xffffffff;
      *(undefined4 *)(iVar1 + 0x3c) = 0xffffffff;
      return iVar1;
    }
    blk_queue_exit(param_1);
    iVar1 = -0xb;
  }
  return iVar1;
}
