// 功能：UTF-8 的 uni2char 回调：检查输出长度后调用 utf32_to_utf8 编码码点，失败时写入 '?' 并返回 -EINVAL。
// 名称：uni2char
// 地址：0xc04de7e8
// 组件：Linux
// 反编译器：Ghidra 12.2

int uni2char(undefined4 param_1,undefined1 *param_2,int param_3)

{
  int iVar1;

  if (param_3 < 1) {
    return -0x24;
  }
  iVar1 = utf32_to_utf8();
  if (iVar1 < 0) {
    iVar1 = -0x16;
    *param_2 = 0x3f;
  }
  return iVar1;
}
