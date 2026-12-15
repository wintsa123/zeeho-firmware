// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x3c4、0x3cc、0x3c0。
// 名称：FUN_ram_02da188c
// 地址：0x2da188c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da188c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x3c4) * -2 <= *(int *)(param_1 + 0x3cc)) {
      iVar2 = *(int *)(param_1 + 0x3cc) - *(int *)(param_1 + 0x3c4);
      iVar3 = *(int *)(param_1 + 0x3c0);
      iVar1 = *(int *)(param_1 + 0x3d0) - *(int *)(param_1 + 0x3c8);
      if (iVar1 < iVar3) {
        if (iVar1 <= -iVar3) {
          iVar2 = iVar2 + -1;
          iVar1 = iVar1 + iVar3;
        }
      }
      else {
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 - iVar3;
      }
      *(int *)(param_1 + 0x3cc) = iVar2;
      *(int *)(param_1 + 0x3d0) = iVar1;
    }
  }
  return;
}
