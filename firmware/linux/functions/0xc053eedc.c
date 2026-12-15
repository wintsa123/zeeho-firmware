// 功能：在 assoc_array 中按键查找对象：调用 assoc_array_walk 定位，若路径末节点存在对象则返回其指针，否则返回 NULL。
// 名称：assoc_array_find
// 地址：0xc053eedc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint assoc_array_find(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iStack_38;

  iVar1 = assoc_array_walk();
  if (iVar1 == 1) {
    iVar1 = 0;
    do {
      iVar2 = iVar1 + 2;
      iVar1 = iVar1 + 1;
      uVar3 = *(uint *)(iStack_38 + iVar2 * 4);
      if (((uVar3 != 0) && ((uVar3 & 1) == 0)) &&
         (iVar2 = (**(code **)(param_2 + 8))(uVar3 & 0xfffffffe,param_3), iVar2 != 0)) {
        return uVar3 & 0xfffffffe;
      }
    } while (iVar1 != 0x10);
  }
  return 0;
}
