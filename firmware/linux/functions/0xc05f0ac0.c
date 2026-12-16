// 功能：显示 affected_cpus。
// 名称：show_affected_cpus
// 地址：0xc05f0ac0
// 组件：Linux
// 反编译器：Ghidra 12.2

int show_affected_cpus(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = scnprintf(param_2,0xffe,"%u",0);
  ((char *)(param_2 + iVar1))[0] = '\n';
  ((char *)(param_2 + iVar1))[1] = '\0';
  return iVar1 + 1;
}
