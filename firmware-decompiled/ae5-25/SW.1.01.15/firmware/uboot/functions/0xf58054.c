// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00f58054
// 地址：0xf58054
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f58054(int param_1,int param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  do {
    if (iVar4 == param_3) {
      return 0;
    }
    pbVar1 = (byte *)(param_1 + iVar4);
    pbVar2 = (byte *)(param_2 + iVar4);
    iVar4 = iVar4 + 1;
    iVar3 = (uint)*pbVar1 - (uint)*pbVar2;
  } while (iVar3 == 0);
  return iVar3;
}
