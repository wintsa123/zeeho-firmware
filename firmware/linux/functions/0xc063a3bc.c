// 功能：销毁 flow cache：删除哈希随机数定时器，释放每 CPU 的 flow 数组指针所指向的内存并归还 percpu 区域。
// 名称：flow_cache_fini
// 地址：0xc063a3bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void flow_cache_fini(int param_1)

{
  undefined4 *puVar1;

  del_timer(param_1 + 0x848);
  puVar1 = *(undefined4 **)(param_1 + 0x830);
  kfree(*puVar1);
  *puVar1 = 0;
  free_percpu(*(undefined4 *)(param_1 + 0x830));
  *(undefined4 *)(param_1 + 0x830) = 0;
  return;
}
