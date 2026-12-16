// 功能：分配并初始化 legacy 请求队列：调用 blk_alloc_queue_node 创建队列，初始化 spinlock 与 request_fn 并运行 blk_init_allocated_queue，失败时释放队列。
// 名称：blk_init_queue_node
// 地址：0xc051b1bc
// 组件：Linux
// 反编译器：Ghidra 12.2

int blk_init_queue_node(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = blk_alloc_queue_node(0x24000c0,param_3);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = blk_init_allocated_queue(iVar1,param_1,param_2);
  if (iVar2 == 0) {
    blk_cleanup_queue(iVar1);
    return 0;
  }
  return iVar2;
}
