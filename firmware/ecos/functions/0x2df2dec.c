// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02df00d8，操作全局量 LAB_ram_02dfaa80、LAB_ram_02df2f72，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02df2dec
// 地址：0x2df2dec
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02df2dec(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint local_28;
  uint local_24;

  iVar8 = *(int *)(param_1 + 0xc);
  *(undefined1 **)(iVar8 + 8) = &LAB_ram_02dfaa80;
  iVar9 = *(int *)(iVar8 + 0x60);
  uVar10 = *(undefined4 *)(iVar8 + 100);
  if (*(char *)(iVar8 + 0xa18) == '\0') {
    return 1;
  }
  if (*(int *)(iVar8 + 0x4dc) != 0) {
    return 1;
  }
  local_28 = 0;
  local_24 = 0;
  if ((*(char *)(iVar8 + 0x2e8) == '\0') || (*(char *)(iVar8 + 0x2e9) == '\0')) {
    if ((*(char *)(iVar8 + 0x302) == '\x01') || (*(char *)(iVar8 + 0x301) == '\x01')) {
      if ((*(uint *)(iVar8 + 0x2dc) < *(uint *)(iVar8 + 700)) ||
         ((*(uint *)(iVar8 + 700) == *(uint *)(iVar8 + 0x2dc) &&
          (*(uint *)(iVar8 + 0x2d8) < *(uint *)(iVar8 + 0x2b8))))) {
        *(undefined1 *)(iVar8 + 0x2e8) = 1;
        if ((*(uint *)(iVar8 + 0x2c4) <= *(uint *)(iVar8 + 0x2e4)) &&
           ((*(uint *)(iVar8 + 0x2c4) != *(uint *)(iVar8 + 0x2e4) ||
            (*(uint *)(iVar8 + 0x2c0) <= *(uint *)(iVar8 + 0x2e0))))) {
          *(undefined1 *)(iVar8 + 0x302) = 2;
          *(undefined4 *)(iVar8 + 0x2fc) = 2;
          *(undefined1 *)(iVar8 + 0x301) = 0;
          iVar6 = *(int *)(iVar8 + 0x2a8);
          iVar5 = *(int *)(iVar8 + 0x2a0);
          goto LAB_ram_02df2f72;
        }
      }
      else {
        *(undefined1 *)(iVar8 + 0x302) = 2;
        *(undefined4 *)(iVar8 + 0x2fc) = 1;
        *(undefined1 *)(iVar8 + 0x301) = 0;
LAB_ram_02df2f28:
        iVar6 = *(int *)(iVar8 + 0x2a4);
        iVar5 = *(int *)(iVar8 + 0x29c);
        uVar3 = 4;
LAB_ram_02df2f76:
        iVar5 = FUN_ram_02df00d8(iVar8 + -0xd8,uVar3,iVar5 + iVar6,&local_28);
        if (iVar5 == 2) goto LAB_ram_02df2e34;
      }
    }
    else {
      uVar2 = *(uint *)(iVar8 + 0x2c4);
      if ((*(uint *)(iVar8 + 0x2e4) < uVar2) ||
         ((*(uint *)(iVar8 + 0x2e4) == uVar2 &&
          (*(uint *)(iVar8 + 0x2e0) < *(uint *)(iVar8 + 0x2c0))))) {
        *(undefined1 *)(iVar8 + 0x2e9) = 1;
        if (*(char *)(iVar8 + 0x303) == '\x01') {
          *(undefined1 *)(iVar8 + 0x302) = 1;
          *(undefined4 *)(iVar8 + 0x2fc) = 2;
          *(undefined1 *)(iVar8 + 0x303) = 0;
          *(undefined4 *)(iVar8 + 0x4dc) = *(undefined4 *)(iVar8 + 0x304);
          local_28 = *(uint *)(iVar8 + 0x2c0);
          local_24 = uVar2;
        }
        else if ((*(uint *)(iVar8 + 700) <= *(uint *)(iVar8 + 0x2dc)) &&
                ((*(uint *)(iVar8 + 700) != *(uint *)(iVar8 + 0x2dc) ||
                 (*(uint *)(iVar8 + 0x2b8) <= *(uint *)(iVar8 + 0x2d8))))) {
          *(undefined4 *)(iVar8 + 0x2fc) = 1;
          *(undefined1 *)(iVar8 + 0x302) = 1;
          goto LAB_ram_02df2f28;
        }
      }
      else {
        *(undefined1 *)(iVar8 + 0x302) = 1;
        *(undefined4 *)(iVar8 + 0x2fc) = 2;
        iVar5 = *(int *)(iVar8 + 0x2a0);
        if (*(char *)(iVar8 + 0x303) != '\x01') {
          iVar6 = *(int *)(iVar8 + 0x2a8);
LAB_ram_02df2f72:
          uVar3 = 0x14;
          goto LAB_ram_02df2f76;
        }
        *(undefined1 *)(iVar8 + 0x303) = 0;
        *(undefined4 *)(iVar8 + 0x4dc) = *(undefined4 *)(iVar8 + 0x304);
        local_28 = *(uint *)(iVar8 + 0x308);
        *(int *)(iVar8 + 0x2a0) = iVar5 + 1;
        local_24 = 0;
      }
    }
    uVar2 = local_28;
    uVar7 = local_24;
  }
  else {
LAB_ram_02df2e34:
    uVar2 = 0;
    uVar7 = 0;
  }
  if (uVar2 == 0 && uVar7 == 0) {
    return 1;
  }
  *(uint *)(iVar8 + 0x988) = uVar2 & 0x1f;
  piVar1 = *(int **)(iVar8 + -200);
  uVar7 = uVar7 & 0xffffffe0 | (uVar2 >> 5) << 0x1b;
  iVar5 = (uVar2 >> 5) << 5;
  *(undefined4 *)(iVar8 + 0x98c) = 0;
  pcVar4 = *(code **)(iVar9 + 4);
  *piVar1 = iVar5;
  piVar1[1] = uVar7;
  (*pcVar4)(uVar10,pcVar4,iVar5,uVar7,0);
  return 0;
}
