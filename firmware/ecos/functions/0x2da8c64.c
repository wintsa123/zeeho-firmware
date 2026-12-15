// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d9b9da、FUN_ram_02d7f38e、FUN_ram_02d7f3a0、FUN_ram_02da8a38、FUN_ram_02da3130，使用字符串 "[VC1]VC1# SERR... "，并访问全局量 LAB_ram_02da8e28，根据条件分支处理。
// 名称：FUN_ram_02da8c64
// 地址：0x2da8c64
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02da8c64(int *param_1)

{
  char cVar1;
  undefined1 uVar2;
  char *pcVar3;
  char cVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int local_28;
  int local_24;

  iVar13 = param_1[4];
  uVar2 = *(undefined1 *)(iVar13 + 0x2d2cf);
  FUN_ram_02d9b9da(uVar2);
  if ((*(int *)(iVar13 + 0x2fbf8) == 0) || (*(int *)(iVar13 + 0x2fbf4) == 0)) {
    if (param_1[1] != param_1[2]) {
      if (param_1[2] < param_1[1]) {
        FUN_ram_02d7f38e(param_1[7],2,0x6001);
      }
      else {
        FUN_ram_02d7f3a0(param_1[7],&local_28,&local_24);
        if (1 < local_28 - 2U) {
          if (*(int *)(iVar13 + 0x2fbf8) != 0) {
            uVar12 = FUN_ram_02da8a38(param_1);
            goto LAB_ram_02da8e28;
          }
          if (*(int *)(iVar13 + 0x2fbec) != 0) {
            iVar10 = param_1[1];
            pcVar5 = (char *)(*param_1 + iVar10);
            iVar8 = param_1[2];
            *(undefined4 *)(iVar13 + 0x2fbf0) = 1;
            pcVar6 = pcVar5;
            do {
              iVar11 = (int)pcVar6 - (int)pcVar5;
              cVar1 = *pcVar6;
              cVar4 = pcVar6[1];
              pcVar3 = pcVar6 + 2;
              pcVar6 = pcVar6 + 1;
            } while ((cVar4 == '\0' && cVar1 == '\0') && *pcVar3 == '\0');
            if (((2 < (uint)((iVar8 - iVar10) - iVar11)) && (cVar4 == '\0' && cVar1 == '\0')) &&
               (*pcVar3 == '\x01')) {
              *(undefined4 *)(iVar13 + 0x2fbf0) = 0;
            }
            *(undefined4 *)(iVar13 + 0x2fbec) = 0;
          }
          uVar7 = *(uint *)(iVar13 + 0x2fc4c);
          uVar9 = *(uint *)(iVar13 + 0x2fc40);
          if (uVar7 != uVar9) {
            if (uVar7 < uVar9) {
              uVar9 = (uVar7 + 0x400000) - uVar9;
            }
            else {
              uVar9 = uVar7 - uVar9;
            }
            if (uVar9 < (param_1[2] - param_1[1]) + 0x800U) {
              FUN_ram_02da3130(1,1,param_1);
              goto LAB_ram_02da8e26;
            }
          }
          if (*(char *)(iVar13 + 0x2d2d1) == '\0') {
            FUN_ram_02d9b7e4(uVar2);
          }
          else {
            _DAT_ram_9c00d660 = uVar7;
          }
          if (*(int *)(iVar13 + 0x2fbf0) != 0) {
            uVar12 = FUN_ram_02da7cf4(param_1);
            goto LAB_ram_02da8e28;
          }
          if (((*(int *)(iVar13 + 0x2fc00) != 0) && (*(int *)(iVar13 + 0x2d380) == 0)) &&
             (*(int *)(iVar13 + 0x2fc1c) != 0)) {
            iVar13 = param_1[1];
            if ((3 < param_1[2] - iVar13) &&
               ((iVar8 = *param_1 + iVar13,
                ((uint)*(byte *)(iVar8 + 2) << 8 | (uint)*(byte *)(iVar8 + 1) << 0x10 |
                (uint)*(byte *)(*param_1 + iVar13) << 0x18) != 0x100 ||
                (*(char *)(iVar8 + 3) != '\x0f')))) goto LAB_ram_02da8cb6;
          }
          uVar12 = FUN_ram_02da81c0(param_1);
          goto LAB_ram_02da8e28;
        }
        FUN_ram_02e6869e("[VC1]VC1# SERR...\n");
        if ((local_24 == 0x6001) && (param_1[1] <= param_1[2])) {
          FUN_ram_02d7f408(param_1[7]);
LAB_ram_02da8e26:
          uVar12 = 1;
          goto LAB_ram_02da8e28;
        }
      }
    }
  }
  else {
    *(int *)(iVar13 + 0x2fbf4) = 0;
    FUN_ram_02d848c4(param_1);
  }
LAB_ram_02da8cb6:
  uVar12 = 0;
LAB_ram_02da8e28:
  FUN_ram_02d9ba10(uVar2);
  return uVar12;
}
