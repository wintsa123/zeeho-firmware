// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d4ea56、FUN_ram_02d4ec5a，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d50f5a，根据条件分支处理。
// 名称：FUN_ram_02d50e6c
// 地址：0x2d50e6c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d50e6c(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_1e;
  char local_1d;
  undefined4 local_1c;
  uint local_18;

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0xa09,"DVD_PGC_RptModeChg_");
    return 0xfffffffc;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x14),0xffffffff);
  local_1e = '\x03';
  FUN_ram_02d4ea56(&local_1e);
  FUN_ram_02d4ec5a(&local_1d);
  if ((local_1e == '\0') || (local_1d == '\x02')) {
    FUN_ram_02e6869e("[PGC] If in Stop State or Repeat A-B state, Change Repeat Mode is disabled\n")
    ;
  }
  else {
    if (param_1 < 4) {
      iVar1 = FUN_ram_02d4d158();
      if (iVar1 == 0) {
        local_1c = 0x20013;
        local_18 = param_1;
        iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x10),&local_1c,0xc)
        ;
        if (iVar1 == 0) {
          FUN_ram_02d4d202();
          FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x30));
          FUN_ram_02e6869e("Send Repeat Mode Change  to PGC Player\n");
          uVar2 = 0;
        }
        else {
          FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0xa32,"DVD_PGC_RptModeChg_");
          uVar2 = 0xfffffffd;
        }
      }
      else {
        uVar2 = 2;
      }
      goto LAB_ram_02d50f5a;
    }
    FUN_ram_02e6869e("[PGC] Repeat Mode [%d], larger then Max  [%d]\n",param_1,4);
  }
  uVar2 = 1;
LAB_ram_02d50f5a:
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x14));
  return uVar2;
}
