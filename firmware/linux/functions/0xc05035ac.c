// 功能：user 类型密钥的 describe 回调：输出 key 的描述字符串；若已实例化则再用 seq_printf 追加 payload 数据长度。
// 名称：user_describe
// 地址：0xc05035ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void user_describe(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  seq_puts(param_2,*(undefined4 *)(param_1 + 0x4c));
  if (*(short *)(param_1 + 0x40) == 1) {
    seq_printf(param_2,&DAT_c0787d14,*(undefined2 *)(param_1 + 0x3e),param_4);
    return;
  }
  return;
}
