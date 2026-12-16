// 功能：length match（IPv6/通用）：按网络头协议计算传输层长度（IP 头长度字段字节序转换，IPv6 场景加 0x28 头偏移），判断是否落在配置的 [min,max] 区间，并与 invert 标志取反。
// 名称：length_mt6
// 地址：0xc064efc8
// 组件：Linux
// 反编译器：Ghidra 12.2

bool length_mt6(int param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  ushort *puVar3;

  puVar3 = *(ushort **)(param_2 + 4);
  uVar2 = *(ushort *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 4);
  uVar2 = (uVar2 << 8 | uVar2 >> 8) + 0x28;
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
