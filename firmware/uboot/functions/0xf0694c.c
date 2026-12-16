// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00f0689c、FUN_00f59054、FUN_00f58e68、FUN_00f1a4a8、FUN_00f19ce4，使用字符串 "%s %s %d Error: nand addr = 0x%x malloc faile…"，并访问全局量 DAT_00f97f88，根据条件分支处理。
// 名称：FUN_00f0694c
// 地址：0xf0694c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f0694c(undefined4 param_1,code *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;

  iVar1 = FUN_00f0689c(0x800);
  iVar8 = *(int *)(&DAT_00f97f88 + DAT_00f73118 * 0xb8);
  FUN_00f59054(iVar8,iVar1);
  iVar9 = (iVar8 - extraout_r1) - iVar1;
  uVar2 = FUN_00f58e68(iVar9,iVar1);
  if (0xf < uVar2) {
    uVar2 = 0xf;
    iVar9 = iVar1 * 0xf;
  }
  iVar8 = FUN_00f1a4a8(iVar8);
  if (iVar8 == 0) {
    FUN_00f19ce4("%s %s %d Error: nand addr = 0x%x malloc failed %d\n","[vendordata]",
                 "sp_vd_find_last_update_page",0x355,param_1,iVar1);
  }
  else {
    FUN_00f57fa0(iVar8,0,*(undefined4 *)(&DAT_00f97f88 + DAT_00f73118 * 0xb8));
    iVar3 = FUN_00f06764(iVar8,param_1,*(undefined4 *)(&DAT_00f97f88 + DAT_00f73118 * 0xb8),1);
    if (iVar3 != -1) {
      iVar3 = 0;
      uVar5 = 0;
      uVar7 = uVar2;
      do {
        iVar4 = (*param_2)(iVar8 + iVar3);
        if (iVar4 == 0) {
          if (uVar7 - uVar5 == 1) {
            iVar3 = iVar1 * uVar5;
LAB_00f06ac4:
            if (param_3 != 0) {
              FUN_00f083a8(param_3,iVar8 + iVar3,0x800);
            }
            FUN_00f19ce4("%s %s %d result: start = 0x%x offset = 0x%x\n","[vendordata]",
                         "sp_vd_find_last_update_page",0x38c,param_1,iVar3);
            FUN_00f1a278(iVar8);
            return iVar3;
          }
          if (iVar3 == 0) break;
          uVar6 = uVar7 + uVar5 >> 1;
          iVar3 = iVar1 * uVar6;
          uVar2 = uVar7;
        }
        else {
          if (uVar2 - uVar7 == 1) goto LAB_00f06ac4;
          if (iVar3 == 0) {
            uVar6 = uVar2;
            iVar3 = iVar9;
          }
          else {
            if (iVar3 == iVar9) goto LAB_00f06ac4;
            uVar6 = uVar7 + uVar2 >> 1;
            uVar5 = uVar7;
            iVar3 = iVar1 * uVar6;
          }
        }
        uVar7 = uVar6;
      } while( true );
    }
    FUN_00f1a278(iVar8);
  }
  return -1;
}
