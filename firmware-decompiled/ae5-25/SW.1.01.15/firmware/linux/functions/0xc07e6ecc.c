// 功能：初始化 cleancache。
// 名称：init_cleancache
// 地址：0xc07e6ecc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 init_cleancache(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = debugfs_create_dir("cleancache",0);
  if (iVar1 == 0) {
    uVar2 = 0xfffffffa;
  }
  else {
    debugfs_create_u64("succ_gets",0x124,iVar1,&DAT_c0843250);
    debugfs_create_u64("failed_gets",0x124,iVar1,&DAT_c0843248);
    debugfs_create_u64(&DAT_c0754f80,0x124,iVar1,&DAT_c0843258);
    debugfs_create_u64("invalidates",0x124,iVar1,&DAT_c0843260);
    uVar2 = 0;
  }
  return uVar2;
}
