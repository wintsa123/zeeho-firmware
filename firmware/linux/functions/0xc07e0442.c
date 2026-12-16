// 功能：早期数据中止初始化(early_abt_enable)：调用 enableDataAbortInterrupts 使能数据中止异常，并把异常处理函数指针 0xc04129b9 写入全局 DAT_c0805214。
// 名称：early_abt_enable
// 地址：0xc07e0442
// 组件：Linux
// 反编译器：Ghidra 12.2

void early_abt_enable(void)

{
  enableDataAbortInterrupts();
  DAT_c0805214 = 0xc04129b9;
  return;
}
