// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d784d6、FUN_ram_02d76084、FUN_ram_02e6869e、s、FUN_ram_02d75404，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d786ea
// 地址：0x2d786ea
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d786ea(void)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int unaff_gp;
  ushort local_1a;

  local_1a = 0;
  FUN_ram_02d784d6();
  iVar1 = FUN_ram_02d76084(&local_1a);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x4c4,"_CDDA_NAV_MarkPlayProcess");
    return;
  }
  FUN_ram_02d75404(local_1a);
  iVar1 = FUN_ram_02d77d8e();
  if (iVar1 == 0) {
    FUN_ram_02d762e2(1);
    FUN_ram_02d756b2(0);
    if (*(char *)(*(int *)(unaff_gp + -0x1cd4) + 5) != '\0') {
      FUN_ram_02d751ba(local_1a);
    }
    uVar2 = FUN_ram_02d7ab4c(*(undefined4 *)
                              (*(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30) + (uint)local_1a * 10 +
                              0x12));
    iVar1 = FUN_ram_02d7ab4c(*(undefined4 *)
                              (*(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30) + (uint)local_1a * 10 +
                              0x16));
    FUN_ram_02d751de(uVar2,iVar1 + 1);
    iVar1 = *(int *)(unaff_gp + -0x1cd4);
    if (((*(char *)(iVar1 + 3) != '\0') && (*(int *)(iVar1 + 0x48) == 4)) &&
       (*(char *)(iVar1 + 0x4c) != '\0')) {
      FUN_ram_02d7b5b4(*(undefined4 *)(iVar1 + 0xd0),0);
    }
    iVar1 = *(int *)(unaff_gp + -0x1cd4);
    uVar2 = 1;
    pcVar3 = *(code **)(iVar1 + 0x2c);
  }
  else {
    iVar1 = *(int *)(unaff_gp + -0x1cd4);
    uVar2 = 0xc;
    pcVar3 = *(code **)(iVar1 + 0x2c);
  }
  (*pcVar3)(uVar2,0,*(undefined4 *)(iVar1 + 0x28),pcVar3);
  return;
}
