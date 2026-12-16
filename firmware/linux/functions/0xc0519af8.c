// 功能：初始化新分配的请求结构：清零主体、初始化链表和计数，绑定所属队列并设置默认命令类型、超时和启动时间戳。
// 名称：blk_rq_init
// 地址：0xc0519af8
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_rq_init(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;

  __memzero(param_2,0xe8,param_3,param_4,param_4);
  *(int *)param_2 = param_2;
  *(int *)(param_2 + 0xcc) = param_2 + 0xcc;
  *(undefined4 *)(param_2 + 0x18) = param_1;
  *(int *)(param_2 + 0x50) = param_2 + 0x50;
  *(int *)(param_2 + 0xb0) = param_2 + 0xa0;
  *(int *)(param_2 + 4) = param_2;
  *(undefined4 *)(param_2 + 0x38) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x3c) = 0xffffffff;
  *(undefined2 *)(param_2 + 0xb4) = 0x10;
  *(int *)(param_2 + 0xd0) = param_2 + 0xcc;
  *(undefined4 *)(param_2 + 0x74) = 0xffff8ad0;
  *(undefined4 *)(param_2 + 0x20) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x98) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined4 *)(param_2 + 0x4c) = 0;
  uVar1 = sched_clock();
  *(undefined8 *)(param_2 + 0x80) = uVar1;
  *(undefined4 *)(param_2 + 0x70) = 0;
  return;
}
