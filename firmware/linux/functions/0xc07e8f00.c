// 功能：将调用转交给 proc_create_data。
// 名称：crypto_init_proc
// 地址：0xc07e8f00
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_init_proc(void)

{
  proc_create_data("crypto",0,0,&DAT_c06dd620,0);
  return;
}
