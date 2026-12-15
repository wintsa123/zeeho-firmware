// 功能：死键符号处理：在按下事件中把传入的键值交给 k_deadunicode_part_0 处理组合字符。
// 名称：k_dead2
// 地址：0xc055d1d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void k_dead2(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    k_deadunicode_part_0();
    return;
  }
  return;
}
