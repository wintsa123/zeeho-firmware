// 功能：length match（IPv4）：从 IPv4 头读 total length（字节序转换），判断长度是否在配置的 [min,max] 闭区间内，结合 invert 标志返回匹配结果。
// 名称：length_mt
// 地址：0xc064f000
// 组件：Linux
// 反编译器：Ghidra 12.2

bool length_mt(int param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  ushort *puVar3;

  puVar3 = *(ushort **)(param_2 + 4);
  uVar2 = *(ushort *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 2);
  uVar2 = uVar2 << 8 | uVar2 >> 8;
  if (uVar2 < *puVar3) {
    cVar1 = '\0';
  }
  else if (puVar3[1] < uVar2) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  return (char)puVar3[2] != cVar1;
}
