// 功能：向 seq_file 打印单组内存计数器：Counter 名称及 Current/Maximum/Total 的 64 位值。
// 名称：_PrintCounter
// 地址：0xc056f11c
// 组件：Linux
// 反编译器：Ghidra 12.2

void _PrintCounter(undefined4 param_1,undefined4 *param_2)

{
  seq_printf(param_1,"Counter: %s\n");
  seq_printf(param_1,&DAT_c0765ea0,&DAT_c07556d8,&DAT_c0765e9c);
  seq_printf(param_1,"\n");
  seq_printf(param_1,&DAT_c0760da0,"Current");
  seq_printf(param_1,"%10lld",*param_2,param_2[1]);
  seq_printf(param_1,"\n");
  seq_printf(param_1,&DAT_c0760da0,"Maximum");
  seq_printf(param_1,"%10lld",param_2[2],param_2[3]);
  seq_printf(param_1,"\n");
  seq_printf(param_1,&DAT_c0760da0,"Total");
  seq_printf(param_1,"%10lld",param_2[4],param_2[5]);
  seq_printf(param_1,"\n");
  return;
}
