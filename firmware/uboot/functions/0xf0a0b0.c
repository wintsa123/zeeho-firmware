// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00f19c9c、FUN_00f57ed8、FUN_00f09604、FUN_00f19c20，操作全局量 DAT_00f8169c、DAT_00f81690，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00f0a0b0
// 地址：0xf0a0b0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00f0985c) */
/* WARNING: Removing unreachable block (ram,0x00f09868) */
/* WARNING: Removing unreachable block (ram,0x00f097e8) */
/* WARNING: Removing unreachable block (ram,0x00f09898) */
/* WARNING: Removing unreachable block (ram,0x00f098a0) */
/* WARNING: Removing unreachable block (ram,0x00f098a4) */
/* WARNING: Removing unreachable block (ram,0x00f098a8) */
/* WARNING: Removing unreachable block (ram,0x00f097f4) */

byte * FUN_00f0a0b0(int param_1)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  int unaff_r9;
  bool bVar9;
  byte *local_38;
  byte *local_34;
  byte *local_30;
  undefined4 local_2c;
  undefined4 local_28;

  DAT_00f8169c = '\0';
  uVar3 = *(uint *)(unaff_r9 + 4) & 1;
  if (uVar3 != 0) {
    if (DAT_00f81690 == 0) {
      DAT_00f8168c = 0;
      DAT_00f81694 = 0;
      DAT_00f7114c = -1;
      DAT_00f81698 = 0;
      iVar4 = 0;
      do {
        iVar5 = iVar4 * 0x801;
        (&DAT_00f77628)[iVar4] = &DAT_00f77678 + iVar5;
        iVar4 = iVar4 + 1;
        (&DAT_00f77678)[iVar5] = 0;
      } while (iVar4 != 0x14);
      DAT_00f81690 = 1;
    }
    if (param_1 != 0) {
      FUN_00f19c9c(param_1);
    }
    iVar5 = 0;
    local_38 = (byte *)0x0;
    local_34 = (byte *)0x0;
    iVar4 = FUN_00f57ed8(&DAT_00f8169c);
    if (iVar4 != 0) {
      for (; iVar5 != iVar4; iVar5 = iVar5 + 1) {
        FUN_00f09604((&DAT_00f8169c)[iVar5],1,&local_38,&local_34,&DAT_00f8169c,0x800);
      }
    }
    uVar3 = 1;
    pbVar8 = (byte *)0x0;
LAB_00f09850:
    do {
      bVar1 = FUN_00f19c20();
      iVar4 = DAT_00f7114c;
      if (bVar1 == 10 || bVar1 == 0xd) {
        FUN_00f19c68(10);
        pbVar8 = local_34;
        local_34[0xf8169c] = 0;
        if (DAT_00f8169c != '!' && DAT_00f8169c != '\0') {
          FUN_00f57d7c((&DAT_00f77628)[DAT_00f81694],&DAT_00f8169c);
          DAT_00f81694 = DAT_00f81694 + 1;
          if (0x13 < DAT_00f81694) {
            DAT_00f81694 = 0;
          }
          if (DAT_00f8168c < DAT_00f81694) {
            DAT_00f8168c = DAT_00f81694;
          }
          DAT_00f81698 = DAT_00f81698 + 1;
        }
        DAT_00f7114c = DAT_00f81694;
        return pbVar8;
      }
      if (pbVar8 == (byte *)0x0) {
        if (bVar1 != 0xb) {
          if (bVar1 < 0xc) {
            if (bVar1 == 4) {
              if (local_38 < local_34) {
                pbVar6 = local_34 + (-1 - (int)local_38);
                if (pbVar6 != (byte *)0x0) {
                  FUN_00f58000(local_38 + 0xf8169c,local_38 + 0xf8169d,pbVar6);
                  FUN_00f19ce4(&DAT_00f619aa,pbVar6,local_38 + 0xf8169c);
                }
                FUN_00f19c68(0x20);
                do {
                  FUN_00f19c68(8);
                  bVar9 = pbVar6 != (byte *)0x0;
                  pbVar6 = pbVar6 + -1;
                } while (bVar9);
LAB_00f09c58:
                local_34 = local_34 + -1;
              }
              goto LAB_00f09850;
            }
            if (bVar1 < 5) {
              if (bVar1 == 2) goto switchD_00f0992c_caseD_44;
              if (2 < bVar1) {
                DAT_00f8169c = 0;
                return (byte *)0xffffffff;
              }
              if (bVar1 == 1) goto switchD_00f0992c_caseD_48;
            }
            else {
              if (bVar1 == 6) goto switchD_00f0992c_caseD_43;
              if (bVar1 < 6) {
                if (local_38 < local_34) {
                  FUN_00f19ce4(&DAT_00f619aa,(int)local_34 - (int)local_38,local_38 + 0xf8169c);
                  local_38 = local_34;
                }
                goto LAB_00f09850;
              }
              if (bVar1 == 8) goto LAB_00f09bf0;
              if (bVar1 == 9) {
                if (local_38 < local_34) {
                  FUN_00f19c68(7);
                }
                else {
                  local_38[0xf8169c] = 0;
                  iVar4 = FUN_00f57ed8(param_1);
                  local_2c = local_34 + iVar4;
                  local_30 = local_38;
                  iVar4 = FUN_00f0a73c(param_1,&DAT_00f8169c,&local_30,&local_2c);
                  pbVar6 = local_38;
                  if (iVar4 != 0) {
                    local_38 = local_30;
                    local_34 = local_34 + ((int)local_30 - (int)pbVar6);
                  }
                }
                goto LAB_00f09850;
              }
            }
          }
          else {
            if (bVar1 == 0x15) {
LAB_00f09b90:
              for (; local_38 != (byte *)0x0; local_38 = local_38 + -1) {
                FUN_00f19c68(8);
              }
              if (local_34 != (byte *)0x0) {
                FUN_00f19ce4(&DAT_00f619af,local_34,&DAT_00f61c7d);
                do {
                  FUN_00f19c68(8);
                  local_34 = local_34 + -1;
                } while (local_38 < local_34);
              }
              goto LAB_00f09850;
            }
            if (bVar1 < 0x16) {
              if (bVar1 == 0xf) {
                uVar3 = uVar3 ^ 1;
                goto LAB_00f09850;
              }
              if (bVar1 == 0x10) goto switchD_00f0992c_caseD_41;
              if (bVar1 == 0xe) goto switchD_00f0992c_caseD_42;
            }
            else {
              if (bVar1 == 0x1b) {
                local_28 = CONCAT31(local_28._1_3_,0x1b);
                pbVar8 = (byte *)0x1;
                goto LAB_00f09850;
              }
              if (bVar1 < 0x1c) {
                if (bVar1 == 0x18) goto LAB_00f09b90;
              }
              else if ((bVar1 == 0x7f) || (bVar1 == 0xff)) {
LAB_00f09bf0:
                if (local_38 != (byte *)0x0) {
                  iVar4 = (int)local_34 - (int)local_38;
                  pbVar6 = local_38 + 0xf8169b;
                  pbVar2 = local_38 + 0xf8169c;
                  local_38 = local_38 + -1;
                  FUN_00f58000(pbVar6,pbVar2,iVar4);
                  FUN_00f19c68(8);
                  FUN_00f19ce4(&DAT_00f619aa,iVar4,local_38 + 0xf8169c);
                  FUN_00f19c68(0x20);
                  do {
                    FUN_00f19c68(8);
                    bVar9 = iVar4 != 0;
                    iVar4 = iVar4 + -1;
                  } while (bVar9);
                  goto LAB_00f09c58;
                }
                goto LAB_00f09850;
              }
            }
          }
          FUN_00f09604(bVar1,uVar3,&local_38,&local_34,&DAT_00f8169c,0x800);
          goto LAB_00f09850;
        }
        if (local_38 < local_34) {
          FUN_00f19ce4(&DAT_00f619af,(int)local_34 - (int)local_38,&DAT_00f61c7d);
          do {
            FUN_00f19c68(8);
            local_34 = local_34 + -1;
          } while (local_38 < local_34);
        }
        goto LAB_00f09850;
      }
      if (pbVar8 != (byte *)0x1) {
        switch(bVar1) {
        case 0x41:
switchD_00f0992c_caseD_41:
          DAT_00f7114c = iVar4;
          if (-1 < DAT_00f7114c) {
            bVar9 = DAT_00f7114c == 0;
            DAT_00f7114c = DAT_00f7114c + -1;
            if (bVar9) {
              DAT_00f7114c = DAT_00f8168c;
            }
            if (DAT_00f7114c != DAT_00f81694) {
              puVar7 = (undefined1 *)(&DAT_00f77628)[DAT_00f7114c];
              goto LAB_00f09d04;
            }
            DAT_00f7114c = iVar4;
          }
LAB_00f09d0c:
          FUN_00f19c68(7);
          break;
        case 0x42:
switchD_00f0992c_caseD_42:
          DAT_00f7114c = iVar4;
          if ((DAT_00f7114c < 0) || (DAT_00f7114c == DAT_00f81694)) goto LAB_00f09d0c;
          DAT_00f7114c = DAT_00f7114c + 1;
          if (DAT_00f8168c < DAT_00f7114c) {
            DAT_00f7114c = 0;
          }
          if (DAT_00f7114c == DAT_00f81694) {
            puVar7 = &DAT_00f61c7d;
          }
          else {
            puVar7 = (undefined1 *)(&DAT_00f77628)[DAT_00f7114c];
LAB_00f09d04:
            if (puVar7 == (undefined1 *)0x0) goto LAB_00f09d0c;
          }
          for (; local_38 != (byte *)0x0; local_38 = local_38 + -1) {
            FUN_00f19c68(8);
          }
          if (local_34 != (byte *)0x0) {
            FUN_00f19ce4(&DAT_00f619af,local_34,&DAT_00f61c7d);
            do {
              FUN_00f19c68(8);
              local_34 = local_34 + -1;
            } while (local_38 < local_34);
          }
          FUN_00f57d7c(&DAT_00f8169c,puVar7);
          local_34 = (byte *)FUN_00f57ed8(&DAT_00f8169c);
          if (local_38 < local_34) {
            FUN_00f19ce4(&DAT_00f619aa,(int)local_34 - (int)local_38,local_38 + 0xf8169c);
            local_38 = local_34;
          }
          break;
        case 0x43:
switchD_00f0992c_caseD_43:
          if (local_38 < local_34) {
            FUN_00f19c68(local_38[0xf8169c]);
            local_38 = local_38 + 1;
          }
          break;
        case 0x44:
switchD_00f0992c_caseD_44:
          pbVar8 = local_38;
          if (local_38 == (byte *)0x0) goto LAB_00f09850;
          FUN_00f19c68(8);
          local_38 = local_38 + -1;
          break;
        default:
          pbVar6 = (byte *)((int)&local_2c + 3);
          *(byte *)((int)&local_28 + (int)pbVar8) = bVar1;
          while (pbVar6 != pbVar8 + (int)&local_28) {
            pbVar6 = pbVar6 + 1;
            FUN_00f09604(*pbVar6,uVar3,&local_38,&local_34,&DAT_00f8169c,0x800);
          }
          break;
        case 0x48:
switchD_00f0992c_caseD_48:
          for (; pbVar8 = local_38, local_38 != (byte *)0x0; local_38 = local_38 + -1) {
            FUN_00f19c68(8);
          }
          goto LAB_00f09850;
        }
LAB_00f0984c:
        pbVar8 = (byte *)0x0;
        goto LAB_00f09850;
      }
      if (bVar1 != 0x5b) {
        FUN_00f09604(local_28 & 0xff,uVar3,&local_38,&local_34,&DAT_00f8169c,0x800);
        goto LAB_00f0984c;
      }
      local_28._0_2_ = CONCAT11(0x5b,(undefined1)local_28);
      pbVar8 = (byte *)0x2;
    } while( true );
  }
  local_2c = (byte *)uVar3;
  if (param_1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00f57ed8();
    FUN_00f19c9c(param_1);
  }
  pbVar8 = (byte *)&DAT_00f8169c;
  local_28 = uVar3;
LAB_00f09e9c:
  bVar1 = FUN_00f19c20();
  if (bVar1 == 10) {
LAB_00f09ef8:
    *pbVar8 = 0;
    FUN_00f19c9c(&DAT_00f619b3);
    return pbVar8 + -0xf8169c;
  }
  if (bVar1 < 0xb) {
    if (bVar1 == 3) {
      DAT_00f8169c = 0;
      return (byte *)0xffffffff;
    }
    if (bVar1 != 8) goto code_r0x00f09ec0;
LAB_00f09f98:
    if (local_2c != (byte *)0x0) {
      pbVar8 = (byte *)FUN_00f09534(&DAT_00f8169c,pbVar8,&local_28,&local_2c,uVar3);
    }
    goto LAB_00f09e9c;
  }
  if (bVar1 == 0x15) {
    for (; (int)uVar3 < (int)local_28; local_28 = local_28 - 1) {
      FUN_00f19c9c(&DAT_00f5e217);
    }
    local_2c = (byte *)0x0;
    pbVar8 = (byte *)&DAT_00f8169c;
    goto LAB_00f09e9c;
  }
  if (bVar1 < 0x16) {
    if (bVar1 != 0xd) goto LAB_00f09fc4;
    goto LAB_00f09ef8;
  }
  if (bVar1 == 0x17) {
    if (local_2c == (byte *)0x0) goto LAB_00f09f7c;
    do {
      pbVar8 = (byte *)FUN_00f09534(&DAT_00f8169c,pbVar8,&local_28,&local_2c,uVar3);
LAB_00f09f7c:
    } while ((0 < (int)local_2c) && (*pbVar8 != 0x20));
    goto LAB_00f09e9c;
  }
  if (bVar1 == 0x7f) goto LAB_00f09f98;
LAB_00f09fc4:
  if ((int)local_2c < 0x7fe) {
    if (bVar1 == 9) {
      *pbVar8 = 0;
      iVar4 = FUN_00f0a73c(param_1,&DAT_00f8169c,&local_2c,&local_28);
      if (iVar4 != 0) {
        pbVar8 = (byte *)(&DAT_00f8169c + (int)local_2c);
        goto LAB_00f09e9c;
      }
      FUN_00f19c9c(&UNK_00f6f4b9 + (local_28 & 7));
      local_28 = (local_28 & 0xfffffff8) + 8;
    }
    else {
      local_28 = local_28 + 1;
      local_30._0_2_ = (ushort)bVar1;
      FUN_00f19c9c(&local_30);
    }
    *pbVar8 = bVar1;
    local_2c = (byte *)((int)local_2c + 1);
    pbVar8 = pbVar8 + 1;
    goto LAB_00f09e9c;
  }
  FUN_00f19c68(7);
  goto LAB_00f09e9c;
code_r0x00f09ec0:
  if (bVar1 == 0) goto LAB_00f09e9c;
  goto LAB_00f09fc4;
}
