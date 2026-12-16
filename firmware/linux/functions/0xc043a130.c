// 功能：将调用转交给 __wake_up_sync_key，不传入参数。
// 名称：__wake_up_sync
// 地址：0xc043a130
// 组件：Linux
// 反编译器：Ghidra 12.2

void __wake_up_sync(void)

{
  __wake_up_sync_key();
  return;
}
