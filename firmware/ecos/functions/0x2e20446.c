// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e20446
// 地址：0x2e20446
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e20446(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0;
  if (param_1 != (int *)0x0) {
    if (param_2 == 0) {
      return 0;
    }
    iVar2 = *param_1;
    if (iVar2 == 0) {
      return 0;
    }
    if (iVar2 == param_2) {
      iVar2 = *(int *)(iVar2 + 0x10);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0xc) = 0;
      }
      *param_1 = iVar2;
    }
    else {
      do {
        iVar2 = *(int *)(iVar2 + 0x10);
        if (iVar2 == 0) {
          return 0;
        }
      } while (iVar2 != param_2);
      iVar2 = *(int *)(param_2 + 0xc);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(param_2 + 0x10);
      }
      if (*(int *)(param_2 + 0x10) != 0) {
        *(int *)(*(int *)(param_2 + 0x10) + 0xc) = iVar2;
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}
