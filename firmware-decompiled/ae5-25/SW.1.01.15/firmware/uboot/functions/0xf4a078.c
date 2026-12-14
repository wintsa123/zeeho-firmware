// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xd90。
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
