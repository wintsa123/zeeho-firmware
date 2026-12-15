// 功能：完成SIT GRO：调整内层头并调用ipv6_gro_complete。
// 名称：sit_gro_complete
// 地址：0xc06bf118
// 组件：Linux
// 反编译器：Ghidra 12.2

void sit_gro_complete(int param_1)

{
  *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) | 1;
  *(ushort *)(*(int *)(param_1 + 0xa0) + 6) = *(ushort *)(*(int *)(param_1 + 0xa0) + 6) | 0x200;
  ipv6_gro_complete();
  return;
}
