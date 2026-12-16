// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x7fffff、0x800000，返回处理结果。
// 名称：FUN_ram_02d12ae0
// 地址：0x2d12ae0
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d12ae0(uint param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = param_1 >> 0x17 & 0xff;
  if (uVar1 < 0x7f) {
    return 0;
  }
  if (-((int)param_1 >> 0x1f) == 0) {
    if (uVar1 < 0x9f) {
      uVar2 = param_1 & 0x7fffff | 0x800000;
      if (uVar1 < 0x96) {
        return uVar2 >> (0x96 - uVar1 & 0x1f);
      }
      return uVar2 << (uVar1 - 0x96 & 0x1f);
    }
  }
  else if (uVar1 < 0x9e) {
    return 0;
  }
  return -(-((int)param_1 >> 0x1f) ^ 1U);
}
