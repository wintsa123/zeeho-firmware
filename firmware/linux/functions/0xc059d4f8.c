// 功能：显示 shost_mode。
// 名称：show_shost_mode
// 地址：0xc059d4f8
// 组件：Linux
// 反编译器：Ghidra 12.2

int show_shost_mode(uint param_1,char *param_2)

{
  int iVar1;
  char *param0;
  char *param2;
  int iVar2;
  bool bVar3;

  if ((param_1 & 1) == 0) {
    iVar1 = 0;
    if ((param_1 & 2) == 0) goto LAB_c059d52e;
    param2 = "";
    iVar2 = 0;
    param0 = param_2;
  }
  else {
    bVar3 = -1 < (int)(param_1 << 0x1e);
    iVar1._0_1_ = 'I';
    iVar1._1_1_ = 'n';
    iVar1._2_1_ = 'i';
    iVar1._3_1_ = 't';
    builtin_strncpy(param_2,"Init",4);
    if (bVar3) {
      iVar1 = 9;
    }
    builtin_strncpy(param_2 + 4,"iator",6);
    if (bVar3) {
      param_2 = param_2 + 9;
      goto LAB_c059d52e;
    }
    param0 = param_2 + 9;
    param2 = ", ";
    iVar2 = 9;
  }
  iVar1 = sprintf(param0,"%s%s",param2,"Target");
  iVar1 = iVar1 + iVar2;
  param_2 = param_2 + iVar1;
LAB_c059d52e:
  param_2[0] = '\n';
  param_2[1] = '\0';
  return iVar1 + 1;
}
