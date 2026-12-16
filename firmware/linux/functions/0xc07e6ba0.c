// 功能：初始化 frontswap。
// 名称：init_frontswap
// 地址：0xc07e6ba0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 init_frontswap(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = debugfs_create_dir("frontswap",0);
  if (iVar1 == 0) {
    uVar2 = 0xfffffffa;
  }
  else {
    debugfs_create_u64("loads",0x124,iVar1,&DAT_c0843230);
    debugfs_create_u64("succ_stores",0x124,iVar1,&DAT_c0843220);
    debugfs_create_u64("failed_stores",0x124,iVar1,&DAT_c0843228);
    debugfs_create_u64("invalidates",0x124,iVar1,&DAT_c0843238);
    uVar2 = 0;
  }
  return uVar2;
}
