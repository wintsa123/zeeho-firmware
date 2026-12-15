// 功能：生成 IPv4 TCP 初始序号：调用 secure_tcp_sequence_number，结合四元组生成随机化 ISN 并返回。
// 名称：tcp_v4_init_sequence
// 地址：0xc066b384
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_v4_init_sequence(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xa4);
  iVar1 = (uint)*(ushort *)(param_1 + 0x98) + iVar2;
  secure_tcp_sequence_number
            (*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0xc),
             *(undefined2 *)(iVar2 + (uint)*(ushort *)(param_1 + 0x96) + 2),
             *(undefined2 *)(iVar2 + (uint)*(ushort *)(param_1 + 0x96)));
  return;
}
