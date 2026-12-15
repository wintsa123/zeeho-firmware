// 功能：初始化通信配置表和运行缓存地址，入口表指向 0x805be48，供周期任务启动使用。
// 名称：FUN_08018a8c
// 地址：0x8018a8c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08018a8c(void)

{
  _DAT_20000e58 = &DAT_0805bd94;
  _DAT_20000e54 = &PTR_FUN_0801d2ec_1_0805be48;
  _DAT_20000e5c = 0x20000698;
  _DAT_20000e60 = &DAT_20000678;
  return 1;
}
