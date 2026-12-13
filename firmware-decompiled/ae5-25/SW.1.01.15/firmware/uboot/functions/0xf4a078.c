// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00f4a078
// 地址：0xf4a078
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f4a078(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x20);
  if (iVar2 < 1) {
    return;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0xd90);
  iVar3 = 0;
  do {
    if (*(int *)(iVar1 + iVar3) == param_1) {
      *(undefined4 *)(iVar1 + iVar3) = 0;
    }
    iVar3 = iVar3 + 0x1c;
  } while (iVar3 != iVar2 * 0x1c);
  return;
}
