// 功能：将保存的内核启动命令行写入 proc 的顺序文件输出。
// 名称：cmdline_proc_show
// 地址：0xc04c8fcc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
cmdline_proc_show(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  seq_printf(param_1,"%s\n",_DAT_c0836014,&DAT_c0836014,param_4);
  return 0;
}
