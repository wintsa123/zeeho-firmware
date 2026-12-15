// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d75334、FUN_ram_02d7599a，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d76d0e
// 地址：0x2d76d0e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d76d0e(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_19;
  undefined4 local_18;
  undefined4 local_14;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xcef,"CDDA_NAV_DiscInsert");
    return 0xfffffffd;
  }
  if (param_1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xcf5,"CDDA_NAV_DiscInsert");
    return 0xfffffffc;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10),0xffffffff);
  if ((*(uint *)(*(int *)(unaff_gp + -0x1cd4) + 0x88) & 1) == 0) {
    FUN_ram_02d75334(&local_19);
    if (local_19 == '\0') {
      iVar1 = FUN_ram_02d7599a(param_1);
      if (iVar1 < 0) {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xd1d,"CDDA_NAV_DiscInsert");
        uVar2 = 0xfffffffb;
      }
      else {
        iVar1 = FUN_ram_02d75dd4();
        if (iVar1 < 0) {
          FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xd23,"CDDA_NAV_DiscInsert");
        }
        local_18 = 0x20003;
        local_14 = 0;
        iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 8),&local_18,8);
        if (iVar1 == 0) {
          FUN_ram_02d757ac(1);
          iVar1 = *(int *)(unaff_gp + -0x1cd4);
          *(uint *)(iVar1 + 0x88) = *(uint *)(iVar1 + 0x88) | 1;
          FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x20));
          FUN_ram_02e6869e("[CDDA IF]: Send DiscInsert Msg to CDDA task\n");
          uVar2 = 0;
        }
        else {
          FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xd2c,"CDDA_NAV_DiscInsert");
          uVar2 = 0xfffffffe;
        }
      }
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 2;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10));
  return uVar2;
}
