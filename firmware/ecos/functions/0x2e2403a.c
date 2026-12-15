// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e22bc4、FUN_ram_02e240bc、FUN_ram_02e25d74、FUN_ram_02e25d64、FUN_ram_02e22644，根据条件分支处理。
// 名称：FUN_ram_02e2403a
// 地址：0x2e2403a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e2403a(uint param_1)

{
  if ((param_1 >> 0x1b & 1) != 0) {
    FUN_ram_02e22bc4();
    return;
  }
  if ((param_1 >> 0x1a & 1) != 0) {
    FUN_ram_02e240bc();
    return;
  }
  if ((param_1 >> 0x19 & 1) != 0) {
    FUN_ram_02e25d74();
    return;
  }
  if ((param_1 >> 0x17 & 1) != 0) {
    FUN_ram_02e25d64();
    return;
  }
  if ((param_1 >> 0x12 & 1) != 0) {
    FUN_ram_02e22644();
    return;
  }
  if ((param_1 >> 0x18 & 1) != 0) {
    FUN_ram_02e24364();
    return;
  }
  if ((param_1 >> 0x16 & 1) != 0) {
    FUN_ram_02e25ab0();
    return;
  }
  if ((param_1 >> 0x15 & 1) != 0) {
    FUN_ram_02e25aa8();
    return;
  }
  if ((param_1 >> 0x14 & 1) != 0) {
    FUN_ram_02e257b8();
    return;
  }
  if ((param_1 >> 0x13 & 1) != 0) {
    FUN_ram_02e241f8(param_1);
  }
  return;
}
