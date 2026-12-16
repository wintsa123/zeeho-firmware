// 功能：读取 links。
// 名称：get_links
// 地址：0xc04ca480
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 get_links(undefined4 param_1,int *param_2,int param_3)

{
  size_t sVar1;
  int iVar2;
  ushort uVar3;
  int *piVar4;
  char *pcVar5;
  int aiStack_24 [2];

  pcVar5 = (char *)*param_2;
  if (pcVar5 != (char *)0x0) {
    piVar4 = param_2;
    do {
      sVar1 = strlen(pcVar5);
      iVar2 = find_entry(aiStack_24,param_1,pcVar5,sVar1);
      if (iVar2 == 0) {
        return 0;
      }
      uVar3 = *(ushort *)(iVar2 + 0xc) & 0xf000;
      if (uVar3 == 0x4000) {
        if ((*(ushort *)(piVar4 + 3) & 0xf000) != 0x4000) {
          return 0;
        }
      }
      else if ((uVar3 != 0xa000) || (*(int *)(iVar2 + 4) != param_3)) {
        return 0;
      }
      piVar4 = piVar4 + 9;
      pcVar5 = (char *)*piVar4;
    } while (pcVar5 != (char *)0x0);
    pcVar5 = (char *)*param_2;
    while (pcVar5 != (char *)0x0) {
      sVar1 = strlen(pcVar5);
      find_entry(aiStack_24,param_1,pcVar5,sVar1);
      *(int *)(aiStack_24[0] + 0xc) = *(int *)(aiStack_24[0] + 0xc) + 1;
      param_2 = param_2 + 9;
      pcVar5 = (char *)*param_2;
    }
  }
  return 1;
}
