// 功能：读取 entry_header。
// 名称：get_entry_header
// 地址：0xc060d838
// 组件：Linux
// 反编译器：Ghidra 12.2

void * get_entry_header(int *param_1,int param_2,void *param_3)

{
  uint __n;
  int iVar1;

  iVar1 = param_1[0x14];
  __n = iVar1 - param_2;
  if (__n < 0x28) {
    mmiocpy(param_3,(void *)(*param_1 + param_2),__n);
    mmiocpy((void *)((int)param_3 + __n),(void *)*param_1,(param_2 - iVar1) + 0x28);
    return param_3;
  }
  return (void *)(*param_1 + param_2);
}
