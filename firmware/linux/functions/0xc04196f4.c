// 功能：从调试命令缓冲区中按空格跳过当前词并定位下一个十进制或十六进制整数，调用 _kstrtoul 解析并回写游标，解析失败时打印错误。
// 名称：getNextParam.constprop.0
// 地址：0xc04196f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void getNextParam_constprop_0(uint param_1,uint *param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;

  uVar4 = *param_2;
  pcVar2 = &DAT_c0836308 + uVar4;
  cVar5 = (&DAT_c0836308)[uVar4];
  bVar6 = uVar4 < param_1;
  if (cVar5 != '\0' && uVar4 < param_1) {
    pcVar1 = &DAT_c0836309 + uVar4;
    do {
      pcVar2 = pcVar1;
      uVar4 = uVar4 + 1;
      bVar6 = uVar4 < param_1;
      *param_2 = uVar4;
      cVar5 = *pcVar2;
      pcVar1 = pcVar2 + 1;
    } while (cVar5 != '\0' && bVar6);
  }
  if (cVar5 != '\0') {
    bVar6 = false;
  }
  if (bVar6) {
    pcVar1 = &DAT_c0836309 + uVar4;
    do {
      pcVar2 = pcVar1;
      uVar4 = uVar4 + 1;
      *param_2 = uVar4;
      pcVar1 = pcVar2 + 1;
    } while (*pcVar2 == '\0' && uVar4 < param_1);
  }
  iVar3 = _kstrtoul(pcVar2,0);
  if (iVar3 == 0) {
    return;
  }
  dbg_printf("Err: getNextParam()\n");
  return;
}
