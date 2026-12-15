// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d4d450、FUN_ram_02d1a954、s、FUN_ram_02d4d486，使用字符串 "[PGC] Send PGC Stop Done To GCU. "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d4d704
// 地址：0x2d4d704
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4d704(void)

{
  int iVar1;
  int iVar2;
  int unaff_gp;
  undefined4 local_20;
  undefined4 local_1c;

  local_20 = 0x10002;
  iVar2 = 0;
  local_1c = 0;
  FUN_ram_02e6869e("[PGC]  Send PGC Stop Done To GCU.\n");
  while( true ) {
    FUN_ram_02d4d450();
    iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0xc),&local_20,8);
    if (iVar1 == 0) {
      FUN_ram_02e6869e("[PGC]  Send PGC Stop Done To GCU  Success.\n");
      return 0;
    }
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0xac2,"_DVD_PGC_SendPGCStopDone");
    FUN_ram_02e6869e("[PGC]:  Big Err!! Send PGC Stop Done To GCU Failed.\n");
    FUN_ram_02d4d486();
    iVar2 = iVar2 + 1;
    if ((int)(uint)*(byte *)(*(int *)(unaff_gp + -0x25c4) + 8) < iVar2) break;
    FUN_ram_02d1aff2(0x32);
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0xad3,"_DVD_PGC_SendPGCStopDone");
  return 0xfffffffd;
}
