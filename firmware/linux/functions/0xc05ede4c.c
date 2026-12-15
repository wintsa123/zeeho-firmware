// 功能：mux 通道 SMBus 传输：先 select 通道，再调用父适配器 i2c_smbus_xfer 执行事务，最后 deselect。
// 名称：i2c_mux_smbus_xfer
// 地址：0xc05ede4c
// 组件：Linux
// 反编译器：Ghidra 12.2

int i2c_mux_smbus_xfer(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined1 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = *(int *)(param_1 + 0xc);
  puVar2 = *(undefined4 **)(iVar3 + 0x1dc);
  uVar4 = *puVar2;
  iVar1 = (*(code *)puVar2[4])(puVar2,*(undefined4 *)(iVar3 + 0x1e0));
  if (-1 < iVar1) {
    iVar1 = i2c_smbus_xfer(uVar4,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  if ((code *)puVar2[5] != (code *)0x0) {
    (*(code *)puVar2[5])(puVar2,*(undefined4 *)(iVar3 + 0x1e0));
  }
  return iVar1;
}
