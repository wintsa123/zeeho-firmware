// 功能：功能键序列生成：按键值查 F 键码表，写入 ESC [ 或 ESC O 前缀与后续字符并 puts_queue 输出。
// 名称：k_fn.part.0
// 地址：0xc055cde0
// 组件：Linux
// 反编译器：Ghidra 12.2

void k_fn_part_0(undefined4 param_1,int param_2)

{
  if ((&DAT_c081f4e8)[param_2] == 0) {
    return;
  }
  puts_queue();
  return;
}
