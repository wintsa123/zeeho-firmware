// 功能：设置超级块的用户命名空间并分配匿名块设备号：写入 s_user_ns 并调用 get_anon_bdev
// 名称：ns_set_super
// 地址：0xc0493ef0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ns_set_super(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 600) = param_2;
  get_anon_bdev(param_1 + 8);
  return;
}
