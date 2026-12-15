// 功能：将调用转交给 dio_complete。
// 名称：dio_aio_complete_work
// 地址：0xc04b448c
// 组件：Linux
// 反编译器：Ghidra 12.2

void dio_aio_complete_work(int param_1)

{
  dio_complete(param_1 + -0x4c,0,1);
  return;
}
