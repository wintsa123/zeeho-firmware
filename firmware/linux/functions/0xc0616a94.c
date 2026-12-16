// 功能：将调用转交给 __sock_create，不传入参数。
// 名称：sock_create_kern
// 地址：0xc0616a94
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_create_kern(void)

{
  __sock_create();
  return;
}
