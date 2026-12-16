// 功能：用户 HZ 与 jiffies 转换：读时 jiffies_to_clock_t，写时 clock_t_to_jiffies 并处理符号。
// 名称：do_proc_dointvec_userhz_jiffies_conv
// 地址：0xc04228f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 do_proc_dointvec_userhz_jiffies_conv(char *param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  bool bVar2;

  if (param_4 == 0) {
    iVar1 = *param_3;
    bVar2 = iVar1 < 0;
    if (bVar2) {
      iVar1 = -iVar1;
    }
    *param_1 = bVar2;
    iVar1 = jiffies_to_clock_t(iVar1);
    *param_2 = iVar1;
    return 0;
  }
  iVar1 = *param_2;
  if (*param_1 != '\0') {
    iVar1 = -iVar1;
  }
  iVar1 = clock_t_to_jiffies(iVar1);
  *param_3 = iVar1;
  return 0;
}
