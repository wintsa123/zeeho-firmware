// 功能：按记录模式窥视 kfifo 队首：调用 kfifo_out_copy_r 读取记录但不推进 out 索引，返回记录长度。
// 名称：__kfifo_out_peek_r
// 地址：0xc053be4c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __kfifo_out_peek_r(int *param_1)

{
  if (*param_1 != param_1[1]) {
    kfifo_out_copy_r(param_1);
  }
  return;
}
