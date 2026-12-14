// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff。
// 名称：FUN_00f32ae8
// 地址：0xf32ae8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f32ae8(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  if (param_1 == 0 || param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    for (uVar2 = uVar1; (uVar2 & 0xffff) < param_2; uVar2 = uVar2 + 1) {
      uVar1 = uVar1 + *(byte *)(param_1 + uVar2);
    }
  }
  return ~uVar1 & 0xff;
}
