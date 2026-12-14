// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f33de8、p，使用字符串 "[CFCP] %s.L%d exit get_one_line_from_mot_file…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f31e1c
// 地址：0xf31e1c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_00f31e1c(char *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;

  pcVar3 = _DAT_00f97adc;
  if (*_DAT_00f97adc == 'S') {
    do {
      param_2 = param_2 + -1;
      pcVar2 = param_1;
      _DAT_00f97adc = pcVar3;
      if (param_2 < 1) break;
      _DAT_00f97adc = pcVar3 + 1;
      cVar1 = *pcVar3;
      if (cVar1 == '\0') break;
      pcVar2 = param_1 + 1;
      *param_1 = cVar1;
      param_1 = pcVar2;
      pcVar3 = _DAT_00f97adc;
    } while (cVar1 != '\n');
    *pcVar2 = '\0';
    pcVar3 = _DAT_00f97adc;
  }
  else {
    FUN_00f33de8("[CFCP] %s.L%d exit get_one_line_from_mot_file, p(0x%x), 0x%x\n",
                 "get_one_line_from_mot_file",0x37,_DAT_00f97adc,*_DAT_00f97adc,param_2,param_3);
    pcVar3 = (char *)0x0;
  }
  return pcVar3;
}
