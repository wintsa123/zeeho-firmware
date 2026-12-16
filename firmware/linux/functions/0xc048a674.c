// 功能：CPU 下线时注销 slab 回收 work：取消延迟工作并清空已初始化标志
// 名称：slab_offline_cpu
// 地址：0xc048a674
// 组件：Linux
// 反编译器：Ghidra 12.2

void slab_offline_cpu(void)

{
  cancel_delayed_work_sync(&DAT_c0819734);
  DAT_c0819740 = 0;
  return;
}
