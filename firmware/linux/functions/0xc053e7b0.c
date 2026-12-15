// 功能：解析字符串为 s8：调用 kstrtoll 并检查是否在 -128..127 范围内。
// 名称：kstrtos8
// 地址：0xc053e7b0
// 组件：Linux
// 反编译器：Ghidra 12.2

int kstrtos8(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  int iStack_18;
  int iStack_14;

  iVar2 = kstrtoll(param_1,param_2,&iStack_18);
  if (-1 < iVar2) {
    cVar1 = (char)iStack_18;
    if (iStack_14 == (int)cVar1 >> 0x1f && iStack_18 == cVar1) {
      *param_3 = cVar1;
      iVar2 = 0;
    }
    else {
      iVar2 = -0x22;
    }
  }
  return iVar2;
}
