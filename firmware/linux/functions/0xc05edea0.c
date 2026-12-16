// 功能：mux 通道 I2C 传输：先 select 通道，再对父适配器调用 __i2c_transfer 完成消息传输并 deselect。
// 名称：__i2c_mux_master_xfer
// 地址：0xc05edea0
// 组件：Linux
// 反编译器：Ghidra 12.2

int __i2c_mux_master_xfer(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = *(int *)(param_1 + 0xc);
  puVar2 = *(undefined4 **)(iVar3 + 0x1dc);
  uVar4 = *puVar2;
  iVar1 = (*(code *)puVar2[4])
                    (puVar2,*(undefined4 *)(iVar3 + 0x1e0),param_3,(code *)puVar2[4],param_4);
  if (-1 < iVar1) {
    iVar1 = __i2c_transfer(uVar4,param_2,param_3);
  }
  if ((code *)puVar2[5] != (code *)0x0) {
    (*(code *)puVar2[5])(puVar2,*(undefined4 *)(iVar3 + 0x1e0));
  }
  return iVar1;
}
