// 功能：jiffies 单位转换：读时按 jiffies/100 输出，写时将值乘 100（负值取反），并做上限检查。
// 名称：do_proc_dointvec_jiffies_conv
// 地址：0xc04226e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 do_proc_dointvec_jiffies_conv(char *param_1,uint *param_2,uint *param_3,int param_4)

{
  uint uVar1;
  bool bVar2;

  if (param_4 == 0) {
    uVar1 = *param_3;
    bVar2 = (int)uVar1 < 0;
    if (bVar2) {
      uVar1 = -uVar1;
    }
    *param_1 = bVar2;
    *param_2 = uVar1 / 100;
    return 0;
  }
  uVar1 = *param_2;
  if (0x147ae14 < uVar1) {
    return 1;
  }
  if (*param_1 == '\0') {
    *param_3 = uVar1 * 100;
    return 0;
  }
  *param_3 = uVar1 * -100;
  return 0;
}
