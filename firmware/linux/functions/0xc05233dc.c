// 功能：将调用转交给 kobject_init。
// 名称：blk_mq_hctx_kobj_init
// 地址：0xc05233dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_hctx_kobj_init(int param_1)

{
  kobject_init(param_1 + 0xc0,&DAT_c081c75c);
  return;
}
