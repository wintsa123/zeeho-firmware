// 功能：显示 iostat_iorequest_cnt。
// 名称：show_iostat_iorequest_cnt
// 地址：0xc059d334
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_iostat_iorequest_cnt(int param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0x14,"0x%llx\n",(longlong)*(int *)(param_1 + -0x10));
  return;
}
