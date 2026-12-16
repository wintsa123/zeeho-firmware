// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d76f70、FUN_ram_02d75334、FUN_ram_02db3ac6，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d78aac，根据条件分支处理。
// 名称：FUN_ram_02d789de
// 地址：0x2d789de
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d789de(uint *param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_gp;
  byte local_25;
  int local_24;

  local_25 = 0;
  local_24 = 0;
  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x131b,"CDDA_NAV_Get_PBStatus");
    return -3;
  }
  iVar1 = FUN_ram_02d76f70();
  if (iVar1 == 0) {
    FUN_ram_02d75334(&local_25);
    FUN_ram_02db3ac6(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44),&local_24);
    uVar2 = (uint)local_25;
    if (uVar2 == 0) {
      iVar1 = FUN_ram_02d7552a();
      if (iVar1 == 0) {
        *param_1 = 0;
        *(undefined1 *)(unaff_gp + -0x1cd8) = 0;
        return 0;
      }
      *(undefined1 *)(unaff_gp + -0x1cd8) = 3;
      *param_1 = 3;
      return 0;
    }
    if (uVar2 == 2) {
LAB_ram_02d78aac:
      *param_1 = uVar2;
      *(byte *)(unaff_gp + -0x1cd8) = local_25;
      return 0;
    }
    if (uVar2 != 1) {
      return 0;
    }
    if (local_24 == 8) {
      *(undefined1 *)(unaff_gp + -0x1cd8) = 4;
      uVar2 = 4;
    }
    else if (local_24 == 0x10) {
      *(undefined1 *)(unaff_gp + -0x1cd8) = 5;
      uVar2 = 5;
    }
    else if (local_24 == 0x20) {
      *(undefined1 *)(unaff_gp + -0x1cd8) = 6;
      uVar2 = 6;
    }
    else {
      if (local_24 != 0x40) goto LAB_ram_02d78aac;
      *(undefined1 *)(unaff_gp + -0x1cd8) = 7;
      uVar2 = 7;
    }
  }
  else {
    uVar2 = (uint)*(byte *)(unaff_gp + -0x1cd8);
  }
  *param_1 = uVar2;
  return iVar1;
}
