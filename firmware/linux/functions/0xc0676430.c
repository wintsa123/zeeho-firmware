// 功能：将调用转交给 arp_process。
// 名称：parp_redo
// 地址：0xc0676430
// 组件：Linux
// 反编译器：Ghidra 12.2

void parp_redo(undefined4 param_1)

{
  arp_process(&DAT_c082e2c8,0,param_1);
  return;
}
