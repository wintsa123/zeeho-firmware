// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e31cbe、FUN_ram_02e31bfe、FUN_ram_02e31ba2，根据条件分支处理。
// 名称：FUN_ram_02e3307c
// 地址：0x2e3307c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e3307c(uint param_1,undefined4 param_2)

{
  uint uVar1;
  undefined2 uStack_16;
  short local_14;
  undefined2 uStack_12;

  uVar1 = param_1 >> 1 & 1;
  if ((param_1 & 1) == 0) {
    if (uVar1 == 0) {
      _DAT_ram_9c00021c = 0x400000;
    }
    else {
      _DAT_ram_9c00021c = 0x400040;
      FUN_ram_02e31cbe(param_1 >> 0xc & 0xf);
      FUN_ram_02e31bfe(1 << (param_1 >> 8 & 0xf) & 0xff);
    }
    _DAT_ram_9c000204 = 0x800000;
    _DAT_ram_9c000a00 = _DAT_ram_9c000a00 & 0xfffffffe;
    return;
  }
  if (uVar1 == 0) {
    _DAT_ram_9c000a00 = _DAT_ram_9c000a00 & 0xfffffffe;
  }
  else {
    local_14 = (short)param_2;
    if (((local_14 == 0) && (_DAT_ram_9c000a04 == 0)) && ((_DAT_ram_9c000a00 & 1) != 0)) {
      _DAT_ram_9c000a00 = _DAT_ram_9c000a00 & 0xfffffffe;
    }
    FUN_ram_02e31ba2(param_1 >> 2 & 1);
    uStack_16 = (undefined2)(param_1 >> 0x10);
    _DAT_ram_9c000a0c = uStack_16;
    uStack_12 = (undefined2)((uint)param_2 >> 0x10);
    _DAT_ram_9c000a08 = uStack_12;
    _DAT_ram_9c000a04 = local_14;
    _DAT_ram_9c000a00 = 3;
  }
  _DAT_ram_9c000204 = 0x800080;
  _DAT_ram_9c00021c = 0x400000;
  return;
}
