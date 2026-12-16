// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d4ea56、FUN_ram_02d4d158，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d50034
// 地址：0x2d50034
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d50034(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_1d;
  undefined4 local_1c;
  int local_18;

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x602,"DVD_PGC_Pause_On_");
    return 0xfffffffc;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x14),0xffffffff);
  local_1d = '\x03';
  FUN_ram_02d4ea56(&local_1d);
  if ((local_1d == '\x01') && (*(char *)(*(int *)(unaff_gp + -0x25c4) + 0x5c) == '\0')) {
    iVar1 = FUN_ram_02d4d158();
    uVar2 = 2;
    if (iVar1 == 0) {
      local_1c = 0x2000b;
      local_18 = iVar1;
      iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x10),&local_1c,0xc);
      if (iVar1 == 0) {
        FUN_ram_02d4e3fe(2);
        FUN_ram_02d4d202();
        FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x30));
        FUN_ram_02e6869e("Send PauseOn to PGC Player\n");
        uVar2 = 0;
      }
      else {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x624,"DVD_PGC_Pause_On_");
        uVar2 = 0xfffffffd;
      }
    }
  }
  else {
    FUN_ram_02e6869e("%s(%d):%s(): warning!\n","pgc/pgc_core.c",0x611,"DVD_PGC_Pause_On_");
    uVar2 = 1;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x14));
  return uVar2;
}
