// 功能：解析记录编号，查找并调用表中的回调，随后更新对应状态标识。间接目标 _DAT_20001690 + iVar2 * 8 + 4 待核。
// 名称：FUN_0801d908
// 地址：0x801d908
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801d908(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = *(undefined1 *)(param_1 + 2);
  iVar2 = FUN_0801d79c(uVar1);
  FUN_0801d8d4(uVar1);
  iVar3 = _DAT_20001690;
  if (iVar2 != 0xffff) {
    (**(code **)(_DAT_20001690 + iVar2 * 8 + 4))(param_1 + 4,*(undefined1 *)(param_1 + 3),0);
    FUN_0801d874(*(undefined1 *)(iVar3 + iVar2 * 8));
    iVar3 = FUN_0801d70c(*(undefined1 *)(iVar3 + iVar2 * 8));
    if (iVar3 != 0xffff) {
      *(undefined1 *)(_DAT_20001684 + iVar3) = 1;
    }
  }
  return;
}
