// 功能：功能未能确认；可见对 debugfs_create_dir、debugfs_create_file 的调用。
// 名称：memblock_init_debugfs
// 地址：0xc07e65a6
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 memblock_init_debugfs(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = debugfs_create_dir("memblock",0);
  if (iVar1 == 0) {
    uVar2 = 0xfffffffa;
  }
  else {
    debugfs_create_file("memory",0x124,iVar1,&DAT_c0818e58,&DAT_c06d2458);
    debugfs_create_file("reserved",0x124,iVar1,&DAT_c0818e68,&DAT_c06d2458);
    uVar2 = 0;
  }
  return uVar2;
}
