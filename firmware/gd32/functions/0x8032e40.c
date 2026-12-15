// 功能：初始化 0x40001000 定时器，配置中断号 0x36 后启动，再调用 0x8032dec 启动第二路定时器。
// 名称：FUN_08032e40
// 地址：0x8032e40
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08032e40(void)

{
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined4 local_18;
  undefined1 local_14;

  FUN_08012624(0x704);
  local_20 = 11999;
  local_1e = 0;
  local_1c = 0;
  local_18 = 0x31;
  local_1a = 0;
  local_14 = 0;
  FUN_080129e8(0x40001000,&local_20);
  FUN_08012a80(0x40001000,1);
  FUN_0801243c(0x36,6,0);
  FUN_08012a6c(0x40001000);
  FUN_08032dec();
  return;
}
