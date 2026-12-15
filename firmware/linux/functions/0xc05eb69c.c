// 功能：通用 I2C SCL 恢复流程（与 generic_recovery 同实现）：调用 prepare_recovery、循环翻转 SCL 并检测卡低，最终调用 unprepare_recovery 完成总线解锁。
// 名称：i2c_generic_scl_recovery
// 地址：0xc05eb69c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
i2c_generic_scl_recovery(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
