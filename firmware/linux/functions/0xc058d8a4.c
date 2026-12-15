// 功能：总线读选择：无 raw_read 时逐寄存器读并用 parse_val 转换，否则走 raw read。
// 名称：_regmap_bus_read
// 地址：0xc058d8a4
// 组件：Linux
// 反编译器：Ghidra 12.2

int _regmap_bus_read(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0x40) == 0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = _regmap_raw_read(param_1,param_2,*(undefined4 *)(param_1 + 0x20),
                             *(undefined4 *)(param_1 + 0x30));
    if (iVar1 == 0) {
      uVar2 = (**(code **)(param_1 + 0x40))(*(undefined4 *)(param_1 + 0x20));
      *param_3 = uVar2;
    }
  }
  return iVar1;
}
