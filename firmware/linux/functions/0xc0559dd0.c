// 功能：处理 sysrq。
// 名称：handle_sysrq
// 地址：0xc0559dd0
// 组件：Linux
// 反编译器：Ghidra 12.2

void handle_sysrq(undefined4 param_1)

{
  if ((DAT_c0800d18 == 0) && (DAT_c0800d14 == '\0')) {
    return;
  }
  __handle_sysrq(param_1,1);
  return;
}
