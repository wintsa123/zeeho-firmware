// 功能：构造BEET模式外层IPv6头：根据模板与内层IPv6报文生成外层头字段。
// 名称：xfrm6_beet_make_header
// 地址：0xc06bca44
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm6_beet_make_header(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  uVar3 = (uint)*(ushort *)(param_1 + 0x98);
  iVar2 = *(int *)(param_1 + 0xa4);
  iVar4 = iVar2 + uVar3;
  *(byte *)(iVar2 + uVar3) = *(byte *)(iVar2 + uVar3) & 0xf | 0x60;
  uVar1 = *(undefined1 *)(param_1 + 0x3f);
  *(undefined2 *)(iVar4 + 1) = *(undefined2 *)(param_1 + 0x3d);
  *(undefined1 *)(iVar4 + 3) = uVar1;
  *(undefined1 *)(iVar4 + 6) = *(undefined1 *)(param_1 + 0x3b);
  *(ushort *)(iVar2 + uVar3) =
       *(ushort *)(iVar2 + uVar3) & 0xff0 |
       (ushort)*(byte *)(param_1 + 0x39) << 0xc | (ushort)(*(byte *)(param_1 + 0x39) >> 4);
  *(undefined1 *)(iVar4 + 7) = *(undefined1 *)(param_1 + 0x3a);
  return;
}
