// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_00f55a30
// 地址：0xf55a30
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f55a30(uint *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;

  uVar2 = *param_1;
  uVar1 = 0;
  while( true ) {
    if (uVar1 == uVar2) {
      return 0xffffffff;
    }
    if ((param_2 < param_1[2] + param_1[3]) && (param_1[2] < param_2 + param_3)) break;
    uVar1 = uVar1 + 1;
    param_1 = param_1 + 2;
  }
  if (uVar2 <= uVar1) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
