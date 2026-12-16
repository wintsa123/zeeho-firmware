// 功能：将调用转交给 inet_diag_dump_icsk。
// 名称：tcp_diag_dump
// 地址：0xc068848c
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_diag_dump(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  inet_diag_dump_icsk(&DAT_c084d184,param_1,param_2,param_3,param_4);
  return;
}
