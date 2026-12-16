// 功能：sysfs offset 显示回调：调用 rtc_read_offset 读取当前时钟偏移，通过 sprintf 输出整数 ppb 值。
// 名称：offset_show
// 地址：0xc05eb204
// 组件：Linux
// 反编译器：Ghidra 12.2

void offset_show(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  long lStack_c;

  iVar1 = rtc_read_offset(param_1,&lStack_c);
  if (iVar1 == 0) {
    sprintf(param_3,"%ld\n",lStack_c);
    return;
  }
  return;
}
