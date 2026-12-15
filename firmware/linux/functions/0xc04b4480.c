// 功能：DIO bio 结束分发：若 dio 为同步请求（+0x2c 为 0）调用 dio_bio_end_io，否则调用 dio_bio_end_aio 走 AIO 完成路径
// 名称：dio_end_io
// 地址：0xc04b4480
// 组件：Linux
// 反编译器：Ghidra 12.2

void dio_end_io(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 0x44) + 0x2c) == 0) {
    dio_bio_end_io();
    return;
  }
  dio_bio_end_aio();
  return;
}
