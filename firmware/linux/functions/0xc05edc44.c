// 功能：mux 下的 SMBus 传输：先调用 mux 的 select 回调选择通道，成功后在父适配器上执行其内部 smbus_xfer，最后调用 deselect 释放通道。
// 名称：__i2c_mux_smbus_xfer
// 地址：0xc05edc44
// 组件：Linux
// 反编译器：Ghidra 12.2

int __i2c_mux_smbus_xfer
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined1 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0xc);
  piVar2 = *(int **)(iVar3 + 0x1dc);
  iVar4 = *piVar2;
  iVar1 = (*(code *)piVar2[4])(piVar2,*(undefined4 *)(iVar3 + 0x1e0));
  if (-1 < iVar1) {
    iVar1 = (**(code **)(*(int *)(iVar4 + 8) + 4))
                      (iVar4,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  if ((code *)piVar2[5] != (code *)0x0) {
    (*(code *)piVar2[5])(piVar2,*(undefined4 *)(iVar3 + 0x1e0));
  }
  return iVar1;
}
