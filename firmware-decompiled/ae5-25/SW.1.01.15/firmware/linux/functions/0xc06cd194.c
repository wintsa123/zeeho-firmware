// 功能：将调用转交给 schedule，不传入参数。
// 名称：schedule_user
// 地址：0xc06cd194
// 组件：Linux
// 反编译器：Ghidra 12.2

void schedule_user(void)

{
  schedule();
  return;
}
