// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d5138a、FUN_ram_02d4ecb4、FUN_ram_02d4e4da、FUN_ram_02e6869e、FUN_ram_02d4e3fe，使用字符串 "[PGC] Send PGC RESUME To GCU. "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d51402
// 地址：0x2d51402
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d51402(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_19;
  undefined4 local_18;
  undefined4 local_14;

  local_19 = '\0';
  FUN_ram_02d5138a(&local_19);
  if (local_19 == '\0') {
    iVar1 = FUN_ram_02d4ecb4();
    if (iVar1 == 0) {
      uVar2 = FUN_ram_02d4e4da(3,0);
      return uVar2;
    }
    uVar2 = 0xf48;
  }
  else {
    iVar1 = FUN_ram_02d4ecb4(0);
    if (-1 < iVar1) {
      local_18 = 0x10004;
      local_14 = 0;
      FUN_ram_02e6869e("[PGC]  Send PGC RESUME To GCU.\n");
      FUN_ram_02d4e3fe(0);
      FUN_ram_02d4c876();
      FUN_ram_02d4d450();
      iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0xc),&local_18,8);
      if (iVar1 == 0) {
        FUN_ram_02e6869e("[PGC]  Send PGC Stop Done To GCU  Success.\n");
        return 0;
      }
      FUN_ram_02d4d486();
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0xf66,"_DVD_PGC_LinkSIns_RSM");
      return 0xfffffffd;
    }
    uVar2 = 0xf53;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",uVar2,"_DVD_PGC_LinkSIns_RSM");
  return 0xffffffff;
}
