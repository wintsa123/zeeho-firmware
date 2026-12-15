// 功能：带锁的寄存器位更新接口：置位 in_bits_update 标志，调用 _regmap_update_bits，解锁。
// 名称：regmap_update_bits_base
// 地址：0xc058e054
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
regmap_update_bits_base
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined1 param_6,undefined1 param_7)

{
  undefined4 uVar1;

  (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 0x14));
  *(undefined1 *)(param_1 + 0x54) = param_6;
  uVar1 = _regmap_update_bits(param_1,param_2,param_3,param_4,param_5,param_7);
  *(undefined1 *)(param_1 + 0x54) = 0;
  (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x14));
  return uVar1;
}
