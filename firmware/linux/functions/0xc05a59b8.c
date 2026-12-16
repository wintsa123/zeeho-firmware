// 功能：输出 sg 设备列表表头：打印 host chan id lun type opens qdepth busy online 各列名。
// 名称：sg_proc_seq_show_devhdr
// 地址：0xc05a59b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sg_proc_seq_show_devhdr(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  seq_puts(param_1,"host\tchan\tid\tlun\ttype\topens\tqdepth\tbusy\tonline\n",param_3,param_4,
           param_4);
  return 0;
}
