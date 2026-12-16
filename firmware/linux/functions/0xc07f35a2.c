// 功能：初始化 currently_empty_zone。
// 名称：init_currently_empty_zone
// 地址：0xc07f35a2
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 init_currently_empty_zone(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1 + 0x40;
  iVar1 = 4;
  *(int *)(*(int *)(param_1 + 0x18) + 0x5d8) =
       (param_1 - *(int *)(param_1 + 0x18) >> 5) * -0x1642c859 + 1;
  *(undefined4 *)(param_1 + 0x24) = param_2;
  do {
    iVar2 = iVar3;
    do {
      *(int *)iVar2 = iVar2;
      *(int *)(iVar2 + 4) = iVar2;
      iVar2 = iVar2 + 8;
      *(undefined4 *)(iVar3 + 0x30) = 0;
    } while (iVar2 != iVar3 + 0x30);
    iVar1 = iVar1 + 0x34;
    iVar3 = iVar3 + 0x34;
  } while (iVar1 != 0x240);
  *(undefined4 *)(param_1 + 0x3c) = 1;
  return 0;
}
