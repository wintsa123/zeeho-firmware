// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f5822c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f3f75c
// 地址：0xf3f75c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f3f75c(uint *param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;

  while( true ) {
    uVar1 = *param_1;
    FUN_00f5822c(5);
    if (uVar1 == 0xffffffff) {
      return 0xffffffff;
    }
    if ((uVar1 & param_2) == param_3) break;
    param_4 = param_4 + -1;
    if (param_4 < 1) {
      return 0xffffffff;
    }
  }
  return 0;
}
