// 功能：重置 isolation_suitable。
// 名称：reset_isolation_suitable
// 地址：0xc04779ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void reset_isolation_suitable(int param_1)

{
  if ((*(int *)(param_1 + 0x30) != 0) && (*(char *)(param_1 + 0x29c) != '\0')) {
    __reset_isolation_suitable();
  }
  if ((*(int *)(param_1 + 0x310) == 0) || (*(char *)(param_1 + 0x57c) == '\0')) {
    return;
  }
  __reset_isolation_suitable(param_1 + 0x2e0);
  return;
}
