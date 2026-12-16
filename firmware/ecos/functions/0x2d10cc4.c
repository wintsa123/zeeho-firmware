// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d10cc4
// 地址：0x2d10cc4
// 组件：eCos
// 反编译器：Ghidra 12.2

longlong FUN_ram_02d10cc4(uint param_1,int param_2,uint param_3)

{
  uint uVar1;

  if (param_3 == 0) {
    return CONCAT44(param_2,param_1);
  }
  uVar1 = 0x20 - param_3;
  if ((int)uVar1 < 1) {
    return (ulonglong)(param_1 << (-uVar1 & 0x1f)) << 0x20;
  }
  return CONCAT44(param_1 >> (uVar1 & 0x1f) | param_2 << (param_3 & 0x1f),
                  param_1 << (param_3 & 0x1f));
}
