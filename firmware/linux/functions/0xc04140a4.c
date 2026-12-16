// 功能：显示 /proc/cpu/alignment 统计：输出 User/System/Skipped/Half/Word/Double/Multi/User faults 各项计数
// 名称：alignment_proc_show
// 地址：0xc04140a4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
alignment_proc_show(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  seq_printf(param_1,"User:\t\t%lu\n",_DAT_c0836240,param_4,param_4);
  seq_printf(param_1,"System:\t\t%lu (%pF)\n",_DAT_c0836248,_DAT_c0836244);
  seq_printf(param_1,"Skipped:\t%lu\n",_DAT_c083624c);
  seq_printf(param_1,"Half:\t\t%lu\n",_DAT_c0836230);
  seq_printf(param_1,"Word:\t\t%lu\n",_DAT_c0836238);
  iVar1 = cpu_architecture();
  if (5 < iVar1) {
    seq_printf(param_1,&DAT_c074a160,_DAT_c0836234);
  }
  seq_printf(param_1,"Multi:\t\t%lu\n",_DAT_c083623c);
  seq_printf(param_1,"User faults:\t%i (%s)\n",_DAT_c0836250,
             (&PTR_s_ignored_c06cf48c)[_DAT_c0836250]);
  return 0;
}
