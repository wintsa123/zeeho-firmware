// 功能：把 MAC 地址格式化为冒号分隔的十六进制，支持大写与无分隔符选项
// 名称：mac_address_string
// 地址：0xc053437c
// 组件：Linux
// 反编译器：Ghidra 12.2

void mac_address_string(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                       undefined4 param_5,char *param_6)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  char unaff_r9;
  bool bVar8;
  char acStack_3a [18];

  pcVar6 = acStack_3a;
  cVar1 = param_6[1];
  cVar2 = *param_6;
  iVar7 = 0;
  if (cVar1 != 'F') {
    unaff_r9 = ':';
  }
  if (cVar1 == 'F') {
    unaff_r9 = '-';
  }
  do {
    while( true ) {
      if (cVar1 == 'R') {
        bVar3 = *(byte *)((param_3 + 5) - iVar7);
        cVar4 = "0123456789abcdef"[bVar3 & 0xf];
        *pcVar6 = "0123456789abcdef"[bVar3 >> 4];
        pcVar6[1] = cVar4;
      }
      else {
        cVar4 = "0123456789abcdef"[*(byte *)(param_3 + iVar7) & 0xf];
        *pcVar6 = "0123456789abcdef"[*(byte *)(param_3 + iVar7) >> 4];
        pcVar6[1] = cVar4;
      }
      pcVar5 = pcVar6 + 2;
      bVar8 = iVar7 != 5;
      iVar7 = iVar7 + 1;
      if (bVar8 && cVar2 == 'M') break;
      pcVar6 = pcVar5;
      if (iVar7 == 6) goto LAB_c053442a;
    }
    pcVar6 = pcVar6 + 3;
    *pcVar5 = unaff_r9;
  } while (iVar7 != 6);
LAB_c053442a:
  *pcVar6 = '\0';
  string(param_1,param_2,acStack_3a,param_4,param_5);
  return;
}
