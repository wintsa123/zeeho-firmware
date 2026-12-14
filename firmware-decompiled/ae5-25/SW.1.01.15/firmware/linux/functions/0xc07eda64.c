// 功能：初始化 Android binder IPC 驱动：创建 binder debugfs 目录与 state/stats/transactions/transaction_log 等调试文件，并注册 binder 杂项设备。
// 名称：binder_init
// 地址：0xc07eda64
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 binder_init(void)

{
  undefined4 uVar1;

  _DAT_c084b278 = debugfs_create_dir("binder",0);
  if (_DAT_c084b278 != 0) {
    _DAT_c084b27c = debugfs_create_dir(&DAT_c0757008,_DAT_c084b278);
  }
  uVar1 = misc_register(&DAT_c082dde0);
  if (_DAT_c084b278 != 0) {
    debugfs_create_file("state",0x124,_DAT_c084b278,0,&DAT_c06f775c);
    debugfs_create_file("stats",0x124,_DAT_c084b278,0,&DAT_c06f77d4);
    debugfs_create_file("transactions",0x124,_DAT_c084b278,0,&DAT_c06f784c);
    debugfs_create_file("transaction_log",0x124,_DAT_c084b278,&DAT_c084b280,&DAT_c06f78c4);
    debugfs_create_file("failed_transaction_log",0x124,_DAT_c084b278,&DAT_c084b788,&DAT_c06f78c4);
  }
  return uVar1;
}
