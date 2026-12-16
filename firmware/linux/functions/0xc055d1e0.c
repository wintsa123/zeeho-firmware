// 功能：重音死键处理：按 param_2 从 "`\'^~\"" 字符串取对应死键字符，按下时交给 k_deadunicode_part_0。
// 名称：k_dead
// 地址：0xc055d1e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void k_dead(undefined4 param_1,int param_2,int param_3)

{
  if (param_3 == 0) {
    k_deadunicode_part_0(param_1,"`\'^~\","[param_2]);
    return;
  }
  return;
}
