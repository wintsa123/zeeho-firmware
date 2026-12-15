// 功能：查找 section。
// 名称：find_section
// 地址：0xc07dffac
// 组件：Linux
// 反编译器：Ghidra 12.2

int find_section(int param_1,char *param_2,undefined4 *param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  iVar4 = *(int *)(param_1 + 0x20) + param_1;
  uVar1 = *(ushort *)(param_1 + 0x30);
  iVar3 = *(int *)((uint)*(ushort *)(param_1 + 0x32) * 0x28 + iVar4 + 0x10);
  uVar5 = 1;
  do {
    if (uVar1 <= uVar5) {
      if (param_3 == (undefined4 *)0x0) {
        return 0;
      }
      *param_3 = 0;
      return 0;
    }
    iVar6 = iVar4 + uVar5 * 0x28;
    iVar2 = strcmp((char *)(*(int *)(iVar4 + uVar5 * 0x28) + iVar3 + param_1),param_2);
    uVar5 = uVar5 + 1;
  } while (iVar2 != 0);
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(iVar6 + 0x14);
  }
  return *(int *)(iVar6 + 0x10) + param_1;
}
