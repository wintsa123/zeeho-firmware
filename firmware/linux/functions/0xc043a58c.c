// 功能：根据指令地址判断是否处于 idle 代码区间（cpu_idle_poll 到其后紧邻符号之间），用于识别当前在 idle 上下文。
// 名称：cpu_in_idle
// 地址：0xc043a58c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool cpu_in_idle(code *param_1)

{
  if (param_1 < cpu_idle_poll) {
    return false;
  }
  return param_1 < &UNK_c06cee8c;
}
