// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d76f70、FUN_ram_02d75334、FUN_ram_02db3ac6，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d7a108
// 地址：0x2d7a108
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d7a108(undefined1 *param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_gp;
  char local_35;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  int local_24;

  local_35 = '\0';
  local_34 = 1;
  local_2c = 0;
  if (param_1 == (undefined1 *)0x0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x13a5,"CDDA_NAV_Get_PowerOffRSMInfo");
    return -4;
  }
  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x13ab,"CDDA_NAV_Get_PowerOffRSMInfo");
    return -3;
  }
  *param_1 = 0;
  iVar1 = FUN_ram_02d76f70();
  if (iVar1 != 0) {
    return iVar1;
  }
  FUN_ram_02d75334(&local_35);
  if (local_35 == '\0') {
    return 1;
  }
  FUN_ram_02db3ac6(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44),&local_34);
  if ((local_34 == 0x100) || (local_34 - 1U < 2)) {
    local_30 = 0;
  }
  else if (((*(char *)(*(int *)(unaff_gp + -0x1cd4) + 5) == '\0') ||
           (iVar1 = FUN_ram_02d7b650(), 0 < iVar1)) ||
          (iVar1 = FUN_ram_02db4150(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44),&local_28),
          iVar1 != 0)) {
    iVar1 = FUN_ram_02db62ea(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44),&local_30);
    if (iVar1 != 0) {
      local_30 = 0;
    }
    if ((*(char *)(*(int *)(unaff_gp + -0x1cd4) + 5) == '\0') ||
       (iVar1 = FUN_ram_02d7b650(), 0 < iVar1)) {
      iVar1 = FUN_ram_02db4064(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44),&local_2c);
      if (iVar1 != 0) {
        local_2c = 0;
      }
    }
    else {
      local_2c = *(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x68);
    }
  }
  else {
    uVar2 = local_28 - *(int *)(*(int *)(unaff_gp + -0x1cd4) + 0xd0);
    iVar1 = local_24 - (uint)(local_28 < uVar2);
    local_30 = FUN_ram_02d10d20(uVar2,iVar1,0x4b0,0);
    local_2c = FUN_ram_02d10d20(uVar2,iVar1,90000,0);
  }
  *(undefined4 *)(param_1 + 4) = local_30;
  *(undefined4 *)(param_1 + 8) = local_2c;
  *(undefined2 *)(param_1 + 2) = *(undefined2 *)(*(int *)(unaff_gp + -0x1cd4) + 0x62);
  *param_1 = 1;
  return 0;
}
