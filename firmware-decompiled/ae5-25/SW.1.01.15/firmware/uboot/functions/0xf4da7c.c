// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f4d990，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f4da7c
// 地址：0xf4da7c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f4da7c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x20);
  while( true ) {
    iVar2 = 0;
    uVar3 = 0;
    while( true ) {
      iVar1 = 1 - uVar3;
      if (1 < uVar3) {
        iVar1 = 0;
      }
      if (iVar4 <= iVar2) {
        iVar1 = 0;
      }
      if (iVar1 == 0) break;
      uVar3 = *(uint *)(*(int *)(param_1 + 0xd90) + iVar2 * 0x1c);
      if ((uVar3 != 0) && (*(int *)(*(int *)(param_1 + 0xd90) + iVar2 * 0x1c + 0xc) == 0)) {
        uVar3 = 0;
      }
      iVar2 = iVar2 + 1;
    }
    if (uVar3 == 0) break;
    FUN_00f4d990(uVar3);
  }
  return;
}
