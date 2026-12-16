// 功能：将调用转交给 sprintf。
// 名称：uevent_seqnum_show
// 地址：0xc0430ae8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void uevent_seqnum_show(undefined4 param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%llu\n",CONCAT44(_DAT_c08480cc,_DAT_c08480c8));
  return;
}
