// 功能：多寄存器写公开接口，调用 _regmap_multi_reg_write 批量写入寄存器序列。
// 名称：regmap_multi_reg_write
// 地址：0xc058e5fc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regmap_multi_reg_write(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 0x14));
  uVar1 = _regmap_multi_reg_write(param_1,param_2,param_3);
  (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x14));
  return uVar1;
}
