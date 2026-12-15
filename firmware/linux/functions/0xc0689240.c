// 功能：从IPv4头提取xfrm解码信息：设置flowi4的proto/tos及地址到skb secpath，供xfrm策略查找。
// 名称：xfrm4_extract_header
// 地址：0xc0689240
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm4_extract_header(int param_1)

{
  int iVar1;

  *(undefined1 *)(param_1 + 0x38) = 0x14;
  iVar1 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
  *(undefined2 *)(param_1 + 0x34) = *(undefined2 *)(iVar1 + 4);
  *(undefined2 *)(param_1 + 0x36) = *(undefined2 *)(iVar1 + 6);
  *(undefined1 *)(param_1 + 0x39) = *(undefined1 *)(iVar1 + 1);
  *(undefined1 *)(param_1 + 0x3a) = *(undefined1 *)(iVar1 + 8);
  *(byte *)(param_1 + 0x3c) =
       ((*(byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98)) & 0xf) + 0x3b) *
       '\x04';
  __memzero(param_1 + 0x3d,3);
  return 0;
}
