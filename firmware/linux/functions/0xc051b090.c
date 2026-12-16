// 功能：初始化 legacy request_list：绑定队列、清零在途计数、初始化同步与异步等待队列，并创建请求 mempool；内存不足时返回负错误码并清理。
// 名称：blk_init_rl
// 地址：0xc051b090
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blk_init_rl(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1[6] != 0) {
    return 0;
  }
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = param_2;
  param_1[4] = 0;
  param_1[5] = 0;
  __init_waitqueue_head(param_1 + 9,"&rl->wait[BLK_RW_SYNC]",&DAT_c0847b20);
  __init_waitqueue_head(param_1 + 7,"&rl->wait[BLK_RW_ASYNC]",&DAT_c0847b20);
  iVar1 = mempool_create_node(4,0xc0519ea1,0xc0519e91,*(undefined4 *)(param_2 + 0x34c),param_3,
                              *(undefined4 *)(param_2 + 0x34c));
  param_1[6] = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
