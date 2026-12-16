// 功能：设置 mux 父时钟：按 table 映射父索引，支持 INDEX_BIT/INDEX_ONE_BASED 等 flags 转换，读改写寄存器中 shift/width 位域写入编码值
// 名称：clk_mux_set_parent
// 地址：0xc0550124
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clk_mux_set_parent(int param_1,uint param_2)

{
  sbyte sVar1;
  uint uVar2;

  if (*(int *)(param_1 + 0x10) == 0) {
    if ((int)((uint)*(byte *)(param_1 + 0x19) << 0x1e) < 0) {
      param_2 = 1 << (param_2 & 0xff) & 0xff;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x19) << 0x1f) < 0) {
      param_2 = param_2 + 1 & 0xff;
    }
  }
  else {
    param_2 = (uint)*(byte *)(*(int *)(param_1 + 0x10) + param_2 * 4);
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    disableIRQinterrupts();
  }
  if ((int)((uint)*(byte *)(param_1 + 0x19) << 0x1d) < 0) {
    sVar1 = *(sbyte *)(param_1 + 0x18);
    uVar2 = *(int *)(param_1 + 0x14) << (uint)(byte)(sVar1 + 0x10);
  }
  else {
    DataSynchronizationBarrier(0xf);
    sVar1 = *(sbyte *)(param_1 + 0x18);
    uVar2 = **(uint **)(param_1 + 0xc) & ~(*(int *)(param_1 + 0x14) << sVar1);
  }
  DataSynchronizationBarrier(0xe);
  **(uint **)(param_1 + 0xc) = param_2 << sVar1 | uVar2;
  return 0;
}
