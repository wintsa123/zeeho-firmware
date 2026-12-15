// 功能：解除 epoll wakeup_source 的关联：取出 ep+0x38 的 wakeup_source 指针并清空，调用 synchronize_sched 等待并发访问结束后返回（释放由后续流程处理）
// 名称：ep_destroy_wakeup_source
// 地址：0xc04ba26c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ep_destroy_wakeup_source(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x38) = 0;
  synchronize_sched(param_1,param_2,uVar1);
  return;
}
