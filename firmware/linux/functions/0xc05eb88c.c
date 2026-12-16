// 功能：递归检查 I2C mux 父链地址冲突：通过 device_for_each_child 沿适配器的父设备向上遍历，若父链上已有相同地址的 client 则返回 -EBUSY。
// 名称：i2c_check_mux_parents
// 地址：0xc05eb88c
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2c_check_mux_parents(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_c;

  iVar2 = *(int *)(param_1 + 0x38);
  uStack_c = param_2;
  if ((iVar2 == 0) || (*(undefined **)(iVar2 + 0x30) != &DAT_c082bd0c)) {
    device_for_each_child(param_1 + 0x38,&uStack_c,0xc05ebdbd);
  }
  else {
    iVar1 = device_for_each_child(param_1 + 0x38,&uStack_c,0xc05ebdbd);
    if (iVar1 == 0 && iVar2 + -0x38 != 0) {
      i2c_check_mux_parents(iVar2 + -0x38,uStack_c);
      return;
    }
  }
  return;
}
