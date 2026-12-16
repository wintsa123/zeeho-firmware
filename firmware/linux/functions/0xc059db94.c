// 功能：显示 shost_eh_deadline。
// 名称：show_shost_eh_deadline
// 地址：0xc059db94
// 组件：Linux
// 反编译器：Ghidra 12.2

int show_shost_eh_deadline(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;

  if (*(int *)(param_1 + -0x1c0) == -1) {
    builtin_strncpy(param_3,"off\n",5);
    return 4;
  }
  iVar1 = sprintf(param_3,"%u\n",*(int *)(param_1 + -0x1c0) / 100);
  return iVar1;
}
