// 功能：设置 anon_super。
// 名称：set_anon_super
// 地址：0xc0493ee8
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_anon_super(int param_1)

{
  get_anon_bdev(param_1 + 8);
  return;
}
