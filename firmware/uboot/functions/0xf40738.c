// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f3f8cc、FUN_00f3ff4c、FUN_00f3ff44、FUN_00f3f75c、FUN_00f19ce4，使用字符串 "port(%d) reset error "，并访问全局量 LAB_00f4036c，根据条件分支处理。
// 名称：FUN_00f40738
// 地址：0xf40738
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f40738(uint param_1,uint param_2,uint param_3,uint param_4,undefined1 *param_5)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 local_28;
  uint local_24;

  if (param_2 >> 0x1e != 2) {
    return 0xffffffff;
  }
  uVar8 = (param_2 & 0x7fff) >> 8;
  if (uVar8 != *(uint *)(*(int *)(param_1 + 0x988) + 8)) {
    uVar4 = FUN_00f3f8cc();
    return uVar4;
  }
  if (uVar8 == 0) {
    *(undefined4 *)(param_1 + 8) = 3;
  }
  uVar9 = (uint)(byte)param_5[4];
  uVar10 = (uint)CONCAT11(*param_5,param_5[1]);
  uVar8 = 0x2303;
  piVar5 = *(int **)(param_1 + 0x988);
  local_28 = param_3;
  local_24 = param_4;
  if (((uVar10 == 0x2303) || (uVar10 == 0xa300)) || (uVar10 == 0x2301)) {
    uVar8 = 0x2303;
    puVar6 = (uint *)FUN_00f3ff4c(piVar5[1],uVar9 - 1);
    uVar11 = uVar8;
    if (puVar6 == (uint *)0x0) {
      return 0xffffffff;
    }
  }
  else {
    puVar6 = (uint *)0x0;
    uVar11 = param_1;
  }
  if (uVar10 == uVar8) {
    uVar1 = *(ushort *)(param_5 + 2);
    uVar8 = *puVar6;
    local_24 = uVar8 & 0xffffffd5;
    if (uVar1 == 4) {
      if ((uVar8 & 0xc05) != 0x401) {
        local_24 = uVar8 & 0xffffffd1 | 0x100;
        *puVar6 = local_24;
        FUN_00f3ff44(puVar6);
        *puVar6 = local_24 & 0xfffffeff;
        iVar3 = FUN_00f3f75c(puVar6,0x100,0,2000);
        if (iVar3 == 0) {
          *(ushort *)(piVar5 + 3) = *(ushort *)(piVar5 + 3) | (ushort)(1 << uVar9);
        }
        else {
          FUN_00f19ce4("port(%d) reset error\n",uVar9 - 1);
        }
        goto LAB_00f4036c;
      }
      local_24 = local_24 | 0x2000;
    }
    else if (uVar1 < 5) {
      if (uVar1 != 1) goto LAB_00f403e8;
      local_24 = local_24 | 4;
    }
    else if (uVar1 == 8) {
      if ((*(uint *)(*piVar5 + 4) & 0x10) == 0) goto LAB_00f4036c;
      local_24 = local_24 | 0x1000;
    }
    else {
      if (uVar1 != 0x15) goto LAB_00f403e8;
      FUN_00f3f7b0(piVar5);
      local_24 = local_24 & 0xfff0ffff | ((byte)param_5[5] & 0xf) << 0x10;
    }
LAB_00f40360:
    *puVar6 = local_24;
  }
  else {
    if (uVar8 <= uVar10) {
      if (uVar10 == 0xa000) {
        uVar8 = 2;
        local_28 = CONCAT22(local_28._2_2_,1);
      }
      else {
        if (uVar10 < 0xa001) {
          if (uVar10 != 0x8006) goto LAB_00f403e8;
          uVar1 = *(ushort *)(param_5 + 2);
          uVar2 = uVar1 >> 8;
          if (uVar2 == 2) {
            puVar7 = (undefined4 *)&DAT_00f75e55;
            uVar8 = 0x19;
          }
          else if (uVar2 == 3) {
            if ((uVar1 & 0xff) == 1) {
              puVar7 = (undefined4 *)&UNK_00f5aa30;
              uVar8 = 0xe;
            }
            else if ((uVar1 & 0xff) == 0) {
              puVar7 = (undefined4 *)&UNK_00f5aa2b;
              uVar8 = 4;
            }
            else {
              if ((uVar1 & 0xff) != 2) goto LAB_00f403e8;
              puVar7 = (undefined4 *)&UNK_00f5aa00;
              uVar8 = 0x2a;
            }
          }
          else {
            if (uVar2 != 1) goto LAB_00f403e8;
            puVar7 = (undefined4 *)&DAT_00f75e43;
            uVar8 = 0x12;
          }
          goto LAB_00f4038c;
        }
        if (uVar10 == 0xa006) {
          if (param_5[3] == ')') {
            puVar7 = (undefined4 *)&DAT_00f75e38;
            uVar8 = 8;
            goto LAB_00f4038c;
          }
LAB_00f403e8:
          *(undefined4 *)(param_1 + 0x958) = 0;
          *(undefined4 *)(param_1 + 0x954) = 2;
          return 0xffffffff;
        }
        if (uVar10 != 0xa300) goto LAB_00f403e8;
        FUN_00f57fa0(&local_28,0,4,0xa006,uVar11);
        local_24 = *puVar6;
        if ((local_24 & 1) != 0) {
          local_28 = local_28 | 1;
        }
        if ((local_24 & 4) != 0) {
          local_28 = local_28 | 2;
        }
        if ((local_24 & 0x80) != 0) {
          local_28 = local_28 | 4;
        }
        if ((local_24 & 0x10) != 0) {
          local_28 = local_28 | 8;
        }
        if ((local_24 & 0x100) != 0) {
          local_28 = local_28 | 0x10;
        }
        if ((local_24 & 0x1000) != 0) {
          local_28 = local_28 | 0x100;
        }
        uVar8 = local_28;
        local_28 = local_28 | 0x400;
        uVar10 = local_28;
        if ((local_24 & 2) != 0) {
          local_28._2_1_ = SUB41(uVar8,2);
          local_28._3_1_ = SUB41(uVar8,3);
          local_28._0_2_ = (undefined2)uVar10;
          local_28 = CONCAT13(local_28._3_1_,CONCAT12(local_28._2_1_,(undefined2)local_28)) |
                     0x10000;
        }
        if ((local_24 & 8) != 0) {
          local_28 = local_28 | 0x20000;
        }
        if ((local_24 & 0x20) != 0) {
          local_28 = local_28 | 0x80000;
        }
        if (((int)(uint)*(ushort *)(piVar5 + 3) >> uVar9 & 1U) != 0) {
          local_28 = local_28 | 0x100000;
        }
        uVar8 = 4;
      }
      puVar7 = &local_28;
      goto LAB_00f4038c;
    }
    if (uVar10 != 9) {
      if (uVar10 == 0x2301) {
        uVar1 = *(ushort *)(param_5 + 2);
        uVar8 = *puVar6;
        local_24 = uVar8 & 0xffffffd5;
        if (uVar1 == 8) {
          if ((*(uint *)(*piVar5 + 4) & 0x10) != 0) {
            local_24 = uVar8 & 0xffffefd5;
          }
        }
        else if (uVar1 < 9) {
          if (uVar1 == 1) {
            local_24 = uVar8 & 0xffffffd1;
          }
          else {
            if (uVar1 != 3) goto LAB_00f403e8;
            local_24 = local_24 | 0x20;
          }
        }
        else if (uVar1 == 0x11) {
          local_24 = local_24 | 4;
        }
        else if (uVar1 == 0x14) {
          *(ushort *)(piVar5 + 3) = *(ushort *)(piVar5 + 3) & ~(ushort)(1 << uVar9);
        }
        else {
          if (uVar1 != 0x10) goto LAB_00f403e8;
          local_24 = local_24 | 2;
        }
        goto LAB_00f40360;
      }
      if (uVar10 != 5) goto LAB_00f403e8;
      piVar5[2] = (uint)*(ushort *)(param_5 + 2);
    }
  }
LAB_00f4036c:
  uVar8 = 0;
  puVar7 = (undefined4 *)0x0;
LAB_00f4038c:
  FUN_00f5825c(1);
  uVar9 = (uint)*(ushort *)(param_5 + 6);
  if (uVar8 < uVar9) {
    if ((int)uVar8 <= (int)param_4) {
      param_4 = uVar8;
    }
  }
  else if ((int)uVar9 <= (int)param_4) {
    param_4 = uVar9;
  }
  uVar8 = 0;
  if (puVar7 != (undefined4 *)0x0) {
    uVar8 = param_4;
  }
  if ((puVar7 != (undefined4 *)0x0 && param_4 != 0) && -1 < (int)uVar8) {
    FUN_00f083a8(param_3,puVar7,param_4);
  }
  *(uint *)(param_1 + 0x958) = param_4;
  *(undefined4 *)(param_1 + 0x954) = 0;
  return 0;
}
