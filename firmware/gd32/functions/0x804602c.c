// 功能：检查 IMU 就绪状态，按比例换算姿态数据并更新车辆字段。
// 名称：FUN_0804602c
// 地址：0x804602c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0804602c(void)

{
  undefined4 extraout_r1;
  undefined8 uVar1;

  uVar1 = FUN_080346ac();
  if ((int)uVar1 == 1) {
    FUN_0801c130((int)(short)(_DAT_20007e8c / 100),(int)((ulonglong)uVar1 >> 0x20),
                 _DAT_20007e8c * 0x51eb851f);
    FUN_0801c28c((int)(short)(_DAT_20007e90 / 1000),extraout_r1,_DAT_20007e90 * 0x10624dd3);
  }
  else {
    FUN_0801c130(0);
    FUN_0801c28c(0);
  }
  FUN_08021ef0();
  FUN_0801c5cc();
  return;
}
