// 功能：将调用转交给 sprintf。
// 名称：pm_qos_resume_latency_show
// 地址：0xc0589234
// 组件：Linux
// 反编译器：Ghidra 12.2

void pm_qos_resume_latency_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%d\n",*(int *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x44) + 4));
  return;
}
