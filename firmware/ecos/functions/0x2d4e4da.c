// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d4e3fe、FUN_ram_02d4c876、FUN_ram_02e6869e、FUN_ram_02d4d450、FUN_ram_02d1a954，使用字符串 "[PGC]: Branch off! Command %08x Param %08x se…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d4e4da
// 地址：0x2d4e4da
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4e4da(uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int unaff_gp;
  uint local_18;
  undefined4 local_14;

  local_18 = param_1 | 0x20000;
  local_14 = param_2;
  FUN_ram_02d4e3fe(0);
  FUN_ram_02d4c876();
  FUN_ram_02e6869e("[PGC]: Branch off! Command %08x Param %08x sent to GCU.\n",local_18,local_14);
  iVar2 = 0;
  while( true ) {
    FUN_ram_02d4d450();
    iVar2 = iVar2 + 1;
    iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0xc),&local_18,8);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0xa5a,"_DVD_PGC_BranchCommandSender");
    FUN_ram_02d4d486();
    if ((int)(uint)*(byte *)(*(int *)(unaff_gp + -0x25c4) + 8) < iVar2) break;
    FUN_ram_02d1aff2(0x32);
  }
  return 0xfffffffd;
}
