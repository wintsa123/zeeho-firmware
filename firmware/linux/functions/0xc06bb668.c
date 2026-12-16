// 功能：从IPv6首部提取xfrm offload所需头信息：保存版本、流量类别、载荷长度、协议、跳数与地址。
// 名称：xfrm6_extract_header
// 地址：0xc06bb668
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm6_extract_header(int param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;

  *(undefined4 *)(param_1 + 0x34) = 0x400000;
  *(undefined1 *)(param_1 + 0x38) = 0x28;
  uVar2 = *(ushort *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98));
  iVar3 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
  *(char *)(param_1 + 0x39) = (char)(((uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8)) >> 4);
  uVar1 = *(undefined1 *)(iVar3 + 7);
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)(param_1 + 0x3a) = uVar1;
  uVar1 = *(undefined1 *)(iVar3 + 3);
  *(undefined2 *)(param_1 + 0x3d) = *(undefined2 *)(iVar3 + 1);
  *(undefined1 *)(param_1 + 0x3f) = uVar1;
  return;
}
