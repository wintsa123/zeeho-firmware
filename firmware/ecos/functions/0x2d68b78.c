// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02e6869e、s、FUN_ram_02d689de、FUN_ram_02d640d2，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d68cc2，根据条件分支处理。
// 名称：FUN_ram_02d68b78
// 地址：0x2d68b78
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02d68c8a) */

int FUN_ram_02d68b78(undefined1 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_gp;
  longlong lVar5;
  char local_45;
  int local_44;
  int local_40;
  undefined4 local_3c;
  uint local_38;
  undefined4 local_34;

  local_45 = '\0';
  local_44 = 0;
  local_40 = 1;
  if (param_1 == (undefined1 *)0x0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x1d86,"VCD_NAV_Get_PowerOffRSMInfo");
    return -4;
  }
  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x1d8c,"VCD_NAV_Get_PowerOffRSMInfo");
    return -3;
  }
  if (*(char *)(*(int *)(unaff_gp + -0x2558) + 0xac) == -0x1f) {
    return 0xc;
  }
  *param_1 = 0;
  iVar2 = FUN_ram_02d689de();
  if (iVar2 != 0) {
    return iVar2;
  }
  FUN_ram_02d640d2(&local_45);
  if (local_45 == '\0') {
    return 1;
  }
  FUN_ram_02d6750e(&local_44);
  iVar2 = *(int *)(unaff_gp + -0x2558);
  uVar4 = *(undefined4 *)(iVar2 + 0x6c);
  *param_1 = 1;
  *(undefined4 *)(param_1 + 0x14) = uVar4;
  uVar4 = *(undefined4 *)(iVar2 + 0x60);
  *(int *)(param_1 + 4) = local_44;
  FUN_ram_02db3ac6(uVar4,&local_40);
  if ((local_40 != 0x100) && (1 < local_40 - 1U)) {
    local_38 = 0;
    local_34 = 0;
    iVar2 = FUN_ram_02db4150(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x60),&local_38);
    uVar4 = local_34;
    uVar1 = local_38;
    if (iVar2 == 0) {
      iVar2 = FUN_ram_02d10d20(local_38,local_34,90000,0);
      lVar5 = FUN_ram_02d1110c(uVar1,uVar4,90000,0);
      if (45000 < lVar5) {
        iVar2 = iVar2 + 1;
      }
      iVar3 = *(int *)(unaff_gp + -0x2558);
      if (*(char *)(iVar3 + 0xb4) == '\x03') {
        iVar2 = iVar2 << 1;
      }
      else if (*(int *)(iVar3 + 0xa8) == 2) {
        iVar2 = iVar2 + *(int *)(iVar3 + 0x300);
      }
      iVar2 = FUN_ram_02db58e0(*(undefined4 *)(iVar3 + 0x60),iVar2,&local_3c);
      if (iVar2 == 0) goto LAB_ram_02d68cc2;
    }
  }
  local_3c = 0;
LAB_ram_02d68cc2:
  *(undefined4 *)(param_1 + 0x10) = local_3c;
  FUN_ram_02d10b6c(param_1 + 0x18,0,0x200);
  iVar2 = *(int *)(unaff_gp + -0x2558);
  FUN_ram_02d10ba6(param_1 + 0x18,*(undefined4 *)(iVar2 + 0x2f4),0x200);
  if (local_44 == 0x10) {
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar2 + 0x94);
    param_1[0xd] = *(undefined1 *)(*(int *)(iVar2 + 0x48) + 0x14);
  }
  else if (local_44 == 0x18) {
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar2 + 0x94);
    param_1[0xc] = *(undefined1 *)(*(int *)(iVar2 + 0x44) + 0x1c);
  }
  else {
    if (local_44 != 0) {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x1e00,"VCD_NAV_Get_PowerOffRSMInfo");
      return -7;
    }
    local_38 = local_38 & 0xffff0000;
    FUN_ram_02d64228(&local_38);
    *(undefined2 *)(param_1 + 0xe) = (undefined2)local_38;
  }
  *param_1 = 1;
  return 0;
}
