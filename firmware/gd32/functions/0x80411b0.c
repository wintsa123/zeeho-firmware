// 功能：根据车辆数据可用性选择反馈或配置值，交给 0x802e068 更新后碰撞预警功能状态。
// 名称：FUN_080411b0
// 地址：0x80411b0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080411b0(void)

{
  int iVar1;

  iVar1 = FUN_0801bee4();
  if (iVar1 == 0) {
    FUN_0801bf10();
  }
  else {
    FUN_08022b04();
  }
  FUN_0802e068();
  return;
}
