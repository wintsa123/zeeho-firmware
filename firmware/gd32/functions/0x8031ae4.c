// 功能：安装块描述表 0x8055270 与完成通知表 0x80554e0，清除请求和进度状态，置驱动空闲。
// 名称：FUN_08031ae4
// 地址：0x8031ae4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08031ae4(void)

{
  _DAT_20006fe4 = &DAT_08055270;
  _DAT_20006fe8 = &DAT_080554e0;
  DAT_20006fed = 0;
  DAT_20006fee = 0;
  DAT_20006ffa = 0;
  DAT_20006fec = 1;
  return;
}
