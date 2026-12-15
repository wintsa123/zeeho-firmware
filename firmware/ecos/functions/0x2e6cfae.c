// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xfff83fe0、0x74008、0x1fff。
// 名称：FUN_ram_02e6cfae
// 地址：0x2e6cfae
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e6cfae(void)

{
  uint uVar1;

  uVar1 = ivb;
  psw = psw & 0xfff83fe0 | 0x74008;
  ivb = ivb & 0x1fff | 0x2d14000;
  if ((uVar1 & 1) != 0) {
    _int_ctrl = 0;
  }
  if ((uVar1 & 0x1800) == 0) {
    int_mask = int_mask & 0xffff0000;
    return;
  }
  _int_mask2 = 0;
  _int_pend2 = 0xffffffff;
  return;
}
