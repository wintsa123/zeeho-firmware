// 功能：UUID 转换：按 8-4-4-4-12 分组输出十六进制字符，支持大写
// 名称：uuid_string
// 地址：0xc0534478
// 组件：Linux
// 反编译器：Ghidra 12.2

void uuid_string(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5,int param_6)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  undefined1 *puVar6;
  char acStack_4d [37];

  cVar1 = *(char *)(param_6 + 1);
  if (cVar1 == 'L') {
    bVar2 = true;
    puVar6 = &DAT_c06e4110;
  }
  else if (cVar1 == 'l') {
    bVar2 = false;
    puVar6 = &DAT_c06e4110;
  }
  else {
    puVar6 = &DAT_c06e4120;
    bVar2 = cVar1 == 'B';
  }
  iVar5 = 0;
  pcVar3 = acStack_4d;
  do {
    if (bVar2) {
      cVar1 = "0123456789ABCDEF"[*(byte *)(param_3 + (uint)(byte)puVar6[iVar5]) & 0xf];
      *pcVar3 = "0123456789ABCDEF"[*(byte *)(param_3 + (uint)(byte)puVar6[iVar5]) >> 4];
      pcVar3[1] = cVar1;
    }
    else {
      cVar1 = "0123456789abcdef"[*(byte *)(param_3 + (uint)(byte)puVar6[iVar5]) & 0xf];
      *pcVar3 = "0123456789abcdef"[*(byte *)(param_3 + (uint)(byte)puVar6[iVar5]) >> 4];
      pcVar3[1] = cVar1;
    }
    pcVar4 = pcVar3 + 2;
    switch(iVar5) {
    case 3:
    case 5:
    case 7:
    case 9:
      pcVar4 = pcVar3 + 3;
      pcVar3[2] = '-';
    }
    iVar5 = iVar5 + 1;
    pcVar3 = pcVar4;
  } while (iVar5 != 0x10);
  *pcVar4 = '\0';
  string(param_1,param_2,acStack_4d,param_4,param_5);
  return;
}
