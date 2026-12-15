// 功能：把 IPv6 地址字节格式化为十六进制字符串并写入分隔符
// 名称：ip6_string
// 地址：0xc0533e5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_string(char *param_1,int param_2,char *param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;

  iVar3 = 0;
  do {
    while( true ) {
      bVar2 = *(byte *)(param_2 + iVar3 * 2);
      cVar1 = "0123456789abcdef"[bVar2 >> 4];
      param_1[1] = "0123456789abcdef"[bVar2 & 0xf];
      *param_1 = cVar1;
      bVar2 = *(byte *)(param_2 + 1 + iVar3 * 2);
      cVar1 = "0123456789abcdef"[bVar2 >> 4];
      param_1[3] = "0123456789abcdef"[bVar2 & 0xf];
      param_1[2] = cVar1;
      if (iVar3 == 7 || *param_3 != 'I') break;
      iVar3 = iVar3 + 1;
      param_1[4] = ':';
      param_1 = param_1 + 5;
      if (iVar3 == 8) goto LAB_c0533eca;
    }
    iVar3 = iVar3 + 1;
    param_1 = param_1 + 4;
  } while (iVar3 != 8);
LAB_c0533eca:
  *param_1 = '\0';
  return;
}
