// 功能：从读下标向写下标遍历环形队列，按元素长度比较，命中返回 1，未找到返回 0。
// 名称：FUN_0801fe66
// 地址：0x801fe66
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0801fe66(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  iVar7 = *param_1;
  uVar6 = (uint)*(byte *)((int)param_1 + 5);
  bVar1 = *(byte *)(param_1 + 1);
  uVar2 = *(ushort *)((int)param_1 + 6);
  uVar3 = *(ushort *)(param_1 + 2);
  do {
    if (uVar6 == bVar1) {
      return 0;
    }
    uVar5 = uVar6 + 1;
    uVar6 = uVar5 & 0xff;
    if (uVar3 <= uVar6) {
      uVar6 = 0;
    }
    iVar4 = FUN_080202b2(uVar6 * uVar2 + iVar7,param_2,(uint)uVar2,uVar5,param_4);
  } while (iVar4 != 0);
  return 1;
}
