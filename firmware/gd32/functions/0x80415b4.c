// 功能：配置就绪时处理车辆设置请求和反馈，涵盖保养里程、EasyGo、巡航超越、BSD 和 RCW。
// 名称：FUN_080415b4
// 地址：0x80415b4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080415b4(void)

{
  int iVar1;

  iVar1 = FUN_08021868();
  if (iVar1 != 0) {
    if ((DAT_2000e62c & 1) == 0) {
      FUN_08040de4();
    }
    if ((DAT_2000e62c & 2) == 0) {
      FUN_08040d80();
    }
    if ((DAT_2000e62c & 4) == 0) {
      FUN_08040fb0();
    }
    if ((DAT_2000e62c & 8) == 0) {
      FUN_08040d1c();
    }
    FUN_08041084();
    if ((DAT_2000e62c & 0x10) == 0) {
      FUN_08040cb8();
    }
    FUN_080410e8();
    if ((DAT_2000e62c & 0x20) == 0) {
      FUN_08040c54();
    }
    FUN_0804114c();
    if ((DAT_2000e62c & 0x40) == 0) {
      FUN_08040bf0();
    }
    FUN_080411b0();
    if (-1 < (char)DAT_2000e62c) {
      FUN_08040b8c();
    }
    if ((DAT_2000e62d & 1) == 0) {
      FUN_08040b28();
    }
    if ((DAT_2000e62d & 2) == 0) {
      FUN_08040ac4();
    }
    if ((DAT_2000e62d & 0x20) == 0) {
      FUN_08040a68();
    }
  }
  return;
}
