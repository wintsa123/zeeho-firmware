// 功能：proc_douintvec 的读写转换回调：写模式取无符号值入临时变量并回写，读模式取回原值。
// 名称：do_proc_douintvec_conv
// 地址：0xc0422560
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 do_proc_douintvec_conv(char *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;

  if (param_4 == 0) {
    uVar1 = *param_3;
    *param_1 = '\0';
    *param_2 = uVar1;
    uVar1 = 0;
  }
  else {
    if (*param_1 == '\0') {
      *param_3 = *param_2;
      return 0;
    }
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
