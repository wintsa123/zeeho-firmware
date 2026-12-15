// 功能：查找 sec。
// 名称：find_sec
// 地址：0xc0452504
// 组件：Linux
// 反编译器：Ghidra 12.2

uint find_sec(int *param_1,char *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  uVar1 = *(ushort *)(*param_1 + 0x30);
  if (1 < uVar1) {
    iVar3 = param_1[2];
    uVar4 = 1;
    do {
      if ((*(int *)(iVar3 + 0x30) << 0x1e < 0) &&
         (iVar2 = strcmp((char *)(param_1[3] + *(int *)(iVar3 + 0x28)),param_2), iVar2 == 0)) {
        return uVar4;
      }
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0x28;
    } while (uVar4 != uVar1);
  }
  return 0;
}
