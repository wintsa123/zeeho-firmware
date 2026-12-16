// 功能：对索引 0 至 4 检查 0x200007f0 对应的标志是否等于 1，越界走默认分支。
// 名称：FUN_08013410
// 地址：0x8013410
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08013410(uint param_1)

{
  if (param_1 < 5) {
    return (&DAT_200007f0)[param_1] == '\x01';
  }
  return false;
}
