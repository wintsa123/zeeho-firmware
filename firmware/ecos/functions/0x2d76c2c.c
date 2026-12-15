// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d75d82、FUN_ram_02d1a954，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d76c2c
// 地址：0x2d76c2c
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d76c2c(void)

{
  int iVar1;
  int iVar2;
  int unaff_gp;
  undefined4 local_18;
  undefined4 local_14;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xcc6,"CDDA_NAV_Finalize");
    return 8;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10),0xffffffff);
  FUN_ram_02d75d82();
  local_18 = 0x20011;
  local_14 = 0;
  iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 8),&local_18,8);
  if (iVar1 == 0) {
    FUN_ram_02e6869e("[CDDA IF]: Send Shutdown Msg to CDDA task\n");
    iVar1 = 0;
  }
  else {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x879,"_CDDA_NAV_SendShutdownMsg");
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xcd1,"CDDA_NAV_Finalize");
    iVar1 = -7;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10));
  if (iVar1 == 0) {
    iVar2 = FUN_ram_02db2ff4(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44),0xffffffff);
    if (iVar2 != 0) {
      iVar1 = -7;
    }
    if ((*(uint *)(unaff_gp + 0x1f75c) & 0x7fffffff) == 0x1f) {
      FUN_ram_02ddc0b4(0);
    }
  }
  return iVar1;
}
