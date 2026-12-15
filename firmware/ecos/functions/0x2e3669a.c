// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02e3e252，使用字符串 "MAIN_DISP"，并访问全局量 DAT_ram_02eafd84，根据条件分支处理。
// 名称：FUN_ram_02e3669a
// 地址：0x2e3669a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3669a(int *param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int unaff_gp;
  char *local_38 [4];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  local_38[0] = "MAIN_DISP";
  local_38[1] = "SECOND_DISP";
  FUN_ram_02e6869e("[Disp][%s:%d] %s: factor %d, %d, %d, %d\n","UnderScanUpdate",0x780,
                   local_38[*param_1],param_1[1],param_1[2],param_1[3],param_1[4]);
  iVar4 = unaff_gp + 0x20134;
  piVar1 = (int *)(*param_1 * 0x1c + 0x30 + iVar4);
  iVar5 = param_1[1];
  iVar6 = param_1[2];
  iVar7 = param_1[3];
  iVar8 = param_1[4];
  iVar9 = param_1[5];
  iVar10 = param_1[6];
  *piVar1 = *param_1;
  piVar1[1] = iVar5;
  piVar1[2] = iVar6;
  piVar1[3] = iVar7;
  piVar1[4] = iVar8;
  piVar1[5] = iVar9;
  piVar1[6] = iVar10;
  *(undefined4 *)(iVar4 + *param_1 * 4 + 0xc4) = param_2;
  uVar2 = param_1[5];
  if (uVar2 < 3) {
    if ((&DAT_ram_02eafd84)[uVar2] != '\0') {
      iVar5 = 0;
      do {
        puVar3 = (undefined4 *)(iVar5 + 0x13c + iVar4);
        iVar5 = iVar5 + 0x34;
        local_38[2] = (char *)*puVar3;
        local_38[3] = (char *)puVar3[1];
        uStack_28 = puVar3[2];
        uStack_24 = puVar3[3];
        uStack_20 = puVar3[4];
        uStack_1c = puVar3[5];
      } while (iVar5 != 0x9c);
    }
    if ((&DAT_ram_02eafd80)[uVar2] == '\0') {
      return;
    }
    FUN_ram_02e3e252();
  }
  return;
}
