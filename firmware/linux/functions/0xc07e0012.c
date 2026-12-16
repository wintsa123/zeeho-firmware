// 功能：查找 symbol。
// 名称：find_symbol
// 地址：0xc07e0012
// 组件：Linux
// 反编译器：Ghidra 12.2

int find_symbol(int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  char acStack_58 [64];

  uVar3 = 0;
  do {
    do {
      iVar4 = uVar3 * 0x10;
      bVar5 = *(uint *)(param_1 + 8) >> 4 <= uVar3;
      uVar3 = uVar3 + 1;
      if (bVar5) {
        return 0;
      }
      iVar2 = *(int *)(*(int *)(param_1 + 4) + iVar4);
    } while (iVar2 == 0);
    strlcpy(acStack_58,iVar2 + *(int *)(param_1 + 0xc),0x40);
    pcVar1 = strchr(acStack_58,0x40);
    if (pcVar1 != (char *)0x0) {
      *pcVar1 = '\0';
    }
    iVar2 = strcmp(param_2,acStack_58);
  } while (iVar2 != 0);
  return *(int *)(param_1 + 4) + iVar4;
}
