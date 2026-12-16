// 功能：判断是否为 seen。
// 名称：is_seen
// 地址：0xc06c89d4
// 组件：Linux
// 反编译器：Ghidra 12.2

bool is_seen(int param_1)

{
  undefined1 uStack00000000;

  return *(int *)(*(int *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x334) + 0x14) +
         100 == param_1;
}
