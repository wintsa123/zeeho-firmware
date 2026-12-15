// 功能：检查 RS485 活动和转 OTA 请求，按结果清除请求并向状态机提交事件。
// 名称：FUN_080215e8
// 地址：0x80215e8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080215e8(void)

{
  int iVar1;

  iVar1 = FUN_0801df6c();
  if (iVar1 == 0) {
    iVar1 = FUN_080215b4();
    if (iVar1 == 1) {
      DAT_20005556 = 0;
      FUN_08020e20(0x20);
    }
    else {
      FUN_08020e20(0x1e);
    }
  }
  return;
}
