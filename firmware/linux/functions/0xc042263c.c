// 功能：proc_dointvec 的整数读写转换：读时处理符号并输出绝对值，写时按符号标志转回有符号数并检查溢出。
// 名称：do_proc_dointvec_conv
// 地址：0xc042263c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 do_proc_dointvec_conv(char *param_1,uint *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;

  if (param_4 == 0) {
    uVar2 = *param_3;
    if ((int)uVar2 < 0) {
      uVar2 = -uVar2;
      *param_1 = '\x01';
    }
    else {
      *param_1 = '\0';
    }
    *param_2 = uVar2;
    uVar1 = 0;
  }
  else {
    if (*param_1 == '\0') {
      if (-1 < (int)*param_2) {
        *param_3 = *param_2;
        return 0;
      }
    }
    else if (*param_2 < 0x80000001) {
      *param_3 = -*param_2;
      return 0;
    }
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
