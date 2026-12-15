// 功能：输出一个 kernel capability 集合：通过 seq_puts 打印标签前缀，随后以 %08x 依次输出 capability 结构的高 32 位（param_3[1]）和低 32 位（param_3[0]），最后 seq_putc 输出换行。
// 名称：render_cap_t
// 地址：0xc04c74dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void render_cap_t(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  seq_puts();
  seq_printf(param_1,"%08x",param_3[1]);
  seq_printf(param_1,"%08x",*param_3);
  seq_putc(param_1,10);
  return;
}
