// 功能：将调用转交给 on_each_cpu_cond。
// 名称：invalidate_bh_lrus
// 地址：0xc04af7b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void invalidate_bh_lrus(void)

{
  on_each_cpu_cond(0xc04af221,0xc04b0019,0,1,0x24000c0);
  return;
}
