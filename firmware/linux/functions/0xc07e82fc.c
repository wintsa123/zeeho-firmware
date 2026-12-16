// 功能：初始化 elf_binfmt。
// 名称：init_elf_binfmt
// 地址：0xc07e82fc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
init_elf_binfmt(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __register_binfmt(&DAT_c0819cec,0,param_3,param_4,param_4);
  return 0;
}
