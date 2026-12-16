// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x9e0、0x7fffffff。
// 名称：FUN_ram_02de0da6
// 地址：0x2de0da6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02de0da6(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if ((*(uint *)(param_1 + 0x9e0) & 0x7fffffff) < 0x1e) {
    uVar1 = 0;
  }
  else if ((int)*(uint *)(param_1 + 0x9e0) < 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  *param_2 = uVar1;
  return;
}
