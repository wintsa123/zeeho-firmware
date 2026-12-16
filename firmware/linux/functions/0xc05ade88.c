// 功能：清理字符串内容：调用 strim 去除首尾空白，并把控制/非可打印字符替换为空格。
// 名称：sanitize_string
// 地址：0xc05ade88
// 组件：Linux
// 反编译器：Ghidra 12.2

void sanitize_string(int param_1,int param_2)

{
  byte *pbVar1;

  pbVar1 = (byte *)(param_1 + -1);
  *(undefined1 *)(param_2 + param_1 + -1) = 0;
  do {
    pbVar1 = pbVar1 + 1;
    if (0x5f < *pbVar1 - 0x20) {
      *pbVar1 = 0x3f;
    }
  } while (pbVar1 != (byte *)(param_2 + param_1 + -2));
  strim();
  return;
}
