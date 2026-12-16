// 功能：读取四组里程记录中偏移 0x2000023c 加索引乘 44 处的字段，越界返回零。
// 名称：FUN_08031538
// 地址：0x8031538
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08031538(uint param_1)

{
  if (param_1 < 4) {
    return *(undefined4 *)(&DAT_2000023c + param_1 * 0x2c);
  }
  return 0;
}
