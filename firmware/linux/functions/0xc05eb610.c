// 功能：通用 I2C 总线恢复流程：取 bus_recovery_info，若实现 prepare_recovery 则先调用；将 SCL 置高并在循环中翻转 SCL 产生最多 9 个时钟脉冲，每轮检查 SCL 是否被拉低，若卡死则 dev_err 并退出；最后若实现 unprepare_recovery 则调用。
// 名称：i2c_generic_recovery
// 地址：0xc05eb610
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
i2c_generic_recovery(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x1c4);
  if (*(code **)(iVar5 + 0x10) != (code *)0x0) {
    (**(code **)(iVar5 + 0x10))();
    param_3 = extraout_r2;
  }
  (**(code **)(iVar5 + 8))(param_1,1,param_3,*(code **)(iVar5 + 8),param_4);
  (*DAT_c078d1b4)(0x10624c);
  iVar4 = 0x12;
  uVar2 = 1;
  do {
    if (uVar2 != 0) {
      if ((*(code **)(iVar5 + 0xc) != (code *)0x0) &&
         (iVar1 = (**(code **)(iVar5 + 0xc))(param_1), iVar1 != 0)) break;
      iVar1 = (**(code **)(iVar5 + 4))(param_1);
      if (iVar1 == 0) {
        uVar3 = 0xfffffff0;
        dev_err(param_1 + 0x38,"SCL is stuck low, exit recovery\n");
        goto LAB_c05eb676;
      }
    }
    uVar2 = uVar2 ^ 1;
    (**(code **)(iVar5 + 8))(param_1,uVar2);
    (*DAT_c078d1b4)(0x10624c);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  uVar3 = 0;
LAB_c05eb676:
  if (*(code **)(iVar5 + 0x14) != (code *)0x0) {
    (**(code **)(iVar5 + 0x14))(param_1);
  }
  return uVar3;
}
