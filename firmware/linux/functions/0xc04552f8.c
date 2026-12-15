// 功能：解码压缩的 kallsyms 符号条目：依据首字节长度及后续字节查表展开字符，返回下一条目的偏移。
// 名称：kallsyms_expand_symbol.constprop.0
// 地址：0xc04552f8
// 组件：Linux
// 反编译器：Ghidra 12.2

int kallsyms_expand_symbol_constprop_0(int param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  char cVar6;
  int iVar7;
  byte *pbVar9;
  byte *pbVar8;

  uVar4 = (uint)(byte)(&DAT_c0710d40)[param_1];
  iVar2 = param_1 + 1 + uVar4;
  if (uVar4 == 0) {
    *param_2 = '\0';
    return iVar2;
  }
  bVar1 = false;
  iVar7 = 0x80;
  pbVar9 = &DAT_c0710d41 + param_1;
  do {
    pbVar8 = pbVar9 + 1;
    pcVar5 = &DAT_c0746ff0 + *(ushort *)(&DAT_c0747330 + (uint)*pbVar9 * 2);
    cVar6 = (&DAT_c0746ff0)[*(ushort *)(&DAT_c0747330 + (uint)*pbVar9 * 2)];
    if (cVar6 != '\0') {
      pcVar3 = param_2;
      if (!bVar1) goto LAB_c0455342;
      do {
        param_2 = pcVar3;
        if (iVar7 == 1) goto LAB_c0455350;
        iVar7 = iVar7 + -1;
        param_2 = pcVar3 + 1;
        *pcVar3 = cVar6;
LAB_c0455342:
        pcVar5 = pcVar5 + 1;
        cVar6 = *pcVar5;
        bVar1 = true;
        pcVar3 = param_2;
      } while (cVar6 != '\0');
    }
    pbVar9 = pbVar8;
  } while (pbVar8 != &DAT_c0710d41 + param_1 + uVar4);
LAB_c0455350:
  *param_2 = '\0';
  return iVar2;
}
