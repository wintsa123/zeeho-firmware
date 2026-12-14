// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f42000、FUN_00f422a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f43464
// 地址：0xf43464
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f43464(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;

  if ((1 < param_2) && (param_2 < *(uint *)(param_1 + 0x18))) {
    while( true ) {
      if ((*(uint *)(param_1 + 0x18) <= param_2) ||
         (uVar1 = FUN_00f42000(param_1,param_2), uVar1 == 0)) {
        return 0;
      }
      if (uVar1 == 1) break;
      if (uVar1 == 0xffffffff) {
        return 1;
      }
      iVar2 = FUN_00f422a8(param_1,param_2,0);
      if (iVar2 != 0) {
        return iVar2;
      }
      param_2 = uVar1;
      if (*(int *)(param_1 + 0x10) != -1) {
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 1;
      }
    }
  }
  return 2;
}
