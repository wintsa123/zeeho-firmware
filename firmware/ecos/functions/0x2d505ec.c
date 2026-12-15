// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d4ea56、FUN_ram_02d4d158，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d50728，根据条件分支处理。
// 名称：FUN_ram_02d505ec
// 地址：0x2d505ec
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d505ec(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_gp;
  char local_2d;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x76b,"DVD_PGC_PowerOffRSM_");
    return 0xfffffffc;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x14),0xffffffff);
  local_2d = '\x03';
  FUN_ram_02d4ea56(&local_2d);
  if (local_2d == '\0') {
    iVar3 = FUN_ram_02d4d158();
    if (iVar3 == 0) {
      iVar3 = FUN_ram_02d73c02(*(undefined4 *)(unaff_gp + -0x25c4),0x10);
      if (iVar3 == 0) {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x789,"DVD_PGC_PowerOffRSM_");
        return 0xfffffffe;
      }
      FUN_ram_02d10b6c(iVar3,0,0x10);
      local_2c = 0x20015;
      *(undefined4 *)(iVar3 + 0xc) = param_2;
      local_28 = iVar3;
      local_24 = param_1;
      iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x10),&local_2c,0xc);
      if (iVar1 == 0) {
        FUN_ram_02d4ec96();
        FUN_ram_02d4e3fe(1);
        FUN_ram_02d4d202();
        FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x30));
        FUN_ram_02e6869e("Send Resume to PGC Player\n");
        uVar2 = 0;
        goto LAB_ram_02d50728;
      }
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x798,"DVD_PGC_PowerOffRSM_");
      uVar2 = 0xfffffffd;
    }
    else {
      uVar2 = 2;
      iVar3 = 0;
    }
  }
  else {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x77a,"DVD_PGC_PowerOffRSM_");
    iVar3 = 0;
    uVar2 = 1;
  }
  FUN_ram_02d73c60(*(undefined4 *)(unaff_gp + -0x25c4),iVar3);
LAB_ram_02d50728:
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x14));
  return uVar2;
}
