// 功能：紧急解冻工作函数：调用 iterate_supers(do_thaw_one,0) 遍历所有超级块尝试解冻其块设备，随后 kfree 释放工作项并 printk 输出完成消息(字符串 DAT_c0755f54)。
// 名称：do_thaw_all
// 地址：0xc04af320
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_thaw_all(undefined4 param_1)

{
  iterate_supers(0xc04af349,0);
  kfree(param_1);
  printk(&DAT_c0755f54);
  return;
}
