// 功能：移除 resource。
// 名称：remove_resource
// 地址：0xc0422028
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 remove_resource(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 0x1c);
  if (iVar3 == 0) {
    return 0xffffffea;
  }
  if (param_1 == iVar3) {
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x1c);
  }
  else {
    do {
      iVar4 = iVar3;
      iVar3 = *(int *)(iVar4 + 0x18);
      if (iVar3 == 0) {
        return 0xffffffea;
      }
    } while (param_1 != iVar3);
    puVar1 = (undefined4 *)(iVar4 + 0x18);
  }
  iVar4 = *(int *)(iVar3 + 0x1c);
  if (*(int *)(iVar3 + 0x1c) == 0) {
    *puVar1 = *(undefined4 *)(iVar3 + 0x18);
    *(undefined4 *)(param_1 + 0x14) = 0;
    return 0;
  }
  do {
    iVar2 = iVar4;
    *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(iVar3 + 0x14);
    iVar4 = *(int *)(iVar2 + 0x18);
  } while (*(int *)(iVar2 + 0x18) != 0);
  *puVar1 = *(undefined4 *)(iVar3 + 0x1c);
  *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar3 + 0x18);
  *(undefined4 *)(param_1 + 0x14) = 0;
  return 0;
}
