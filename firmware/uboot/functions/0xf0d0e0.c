// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00f57fa0、FUN_00f197a8、FUN_00f559fc、FUN_00f1b2a4、FUN_00f1b2cc，使用字符串 "verify"，并访问全局量 DAT_00f831dc，根据条件分支处理。
// 名称：FUN_00f0d0e0
// 地址：0xf0d0e0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f0d0e0(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 *param_4,uint param_5
                )

{
  byte bVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint *puVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  code *pcVar14;
  int unaff_r9;
  bool bVar15;
  int local_34;

  _DAT_00f83268 = param_5 | _DAT_00f83268;
  if ((param_5 & 1) != 0) {
    FUN_00f57fa0(&DAT_00f831dc,0,0x130);
    _DAT_00f83264 = FUN_00f197a8("verify");
    FUN_00f559fc(0xf8326c);
    uVar6 = FUN_00f1b2a4();
    uVar7 = FUN_00f1b2cc();
    thunk_FUN_00f5583c(0xf8326c,uVar6,uVar7);
    FUN_00f08bb0(0xf8326c);
    FUN_00f55bd0(0xf8326c);
    FUN_00f096ec(0xa0);
    _DAT_00f83268 = 1;
  }
  if ((param_5 & 2) == 0) {
LAB_00f0d408:
    if ((param_5 & 4) != 0) {
      if ((((DAT_00f83239 == '\x0e' || DAT_00f83239 == '\x02') || (DAT_00f83239 == '\x04')) &&
          (DAT_00f8323a == 5 || DAT_00f8323a == 0xe)) &&
         (iVar9 = FUN_00f0d09c(param_3,param_4), iVar9 != 0)) goto LAB_00f0d7d8;
      param_3 = 0;
    }
    if ((param_5 & 8) == 0) {
      local_34 = 0;
LAB_00f0d694:
      if ((param_5 & 0x10) != 0) {
        iVar9 = FUN_00f1b7bc(0xf8326c,_DAT_00f83240,_DAT_00f83244 - _DAT_00f83240,&DAT_00f83250,
                             &DAT_00f83254);
        if (iVar9 != 0) {
          return iVar9;
        }
        FUN_00f1927c("initrd_start",_DAT_00f83250);
        FUN_00f1927c("initrd_end",_DAT_00f83254);
      }
      pcVar14 = *(code **)(&DAT_00f5b988 + (uint)DAT_00f8323a * 4);
      if (pcVar14 == (code *)0x0 && (param_5 & 0x7c0) != 0) {
        if (local_34 != 0) {
          FUN_00f08dac();
        }
        uVar6 = FUN_00f1b390(DAT_00f8323a);
        FUN_00f19ce4("ERROR: booting os \'%s\' (%d) is not supported\n",uVar6,DAT_00f8323a);
        FUN_00f096ec(0xfffffff8);
        goto LAB_00f0d7d8;
      }
      if (((((param_5 & 0x40) != 0) &&
           (iVar9 = (*pcVar14)(0x40,param_3,param_4,&DAT_00f831dc), iVar9 != 0)) ||
          (((param_5 & 0x80) != 0 &&
           (iVar9 = (*pcVar14)(0x80,param_3,param_4,&DAT_00f831dc), iVar9 != 0)))) ||
         (((param_5 & 0x100) != 0 &&
          (iVar9 = (*pcVar14)(0x100,param_3,param_4,&DAT_00f831dc), iVar9 != 0)))) {
        FUN_00f19c9c("subcommand not supported\n");
        return iVar9;
      }
      iVar9 = 0;
      if ((param_5 & 0x400) != 0) {
        thunk_FUN_00f05830();
        (*pcVar14)(0x400,param_3,param_4,&DAT_00f831dc);
        if (DAT_00f83239 != '\x01') {
          uVar6 = 0xfffffff7;
          goto LAB_00f0d758;
        }
        iVar9 = 0;
      }
    }
    else {
      local_34 = FUN_00f08db0();
      FUN_00f15ac0();
      cVar5 = DAT_00f83238;
      puVar4 = _DAT_00f83234;
      uVar12 = _DAT_00f83230;
      puVar3 = _DAT_00f8322c;
      puVar2 = _DAT_00f83228;
      puVar8 = _DAT_00f83224;
      uVar6 = FUN_00f1b3c0(DAT_00f83239);
      if (cVar5 == '\0') {
        if (puVar4 != puVar8 && puVar4 != puVar3) {
          FUN_00f19ce4("   Loading %s ... ",uVar6);
          FUN_00f1b328(puVar4,puVar3,uVar12,0x10000);
        }
        else {
          FUN_00f19ce4("   XIP %s ... ",uVar6);
        }
        FUN_00f05768(puVar4,uVar12 << 2);
        FUN_00f19c9c("OK\n");
        FUN_00f096ec(7);
        if ((puVar2 <= puVar4 || (puVar4 == puVar8 || puVar4 == puVar3)) ||
           ((uint *)((int)puVar4 + uVar12) <= puVar8)) {
          FUN_00f55a28(0xf8326c,_DAT_00f83234,(int)((int)puVar4 + uVar12) - (int)_DAT_00f83234);
LAB_00f0d598:
          if (DAT_00f8323a == 5) {
            pcVar10 = (char *)FUN_00f19658("bootargs");
            iVar9 = FUN_00f197a8("silent_linux");
            if ((iVar9 != 0) && ((iVar9 != -1 || ((*(uint *)(unaff_r9 + 4) & 4) != 0)))) {
              if (pcVar10 == (char *)0x0) {
                pcVar13 = "console=";
                pcVar10 = (char *)0x0;
              }
              else if (*pcVar10 == '\0') {
                pcVar13 = "console=";
                pcVar10 = (char *)0x0;
              }
              else {
                iVar9 = FUN_00f58088(pcVar10,"console=");
                iVar11 = FUN_00f57ed8(pcVar10);
                pcVar13 = (char *)FUN_00f1a4a8(iVar11 + 10);
                if (pcVar13 == (char *)0x0) goto LAB_00f0d694;
                if (iVar9 == 0) {
                  FUN_00f58d88(pcVar13,"%s %s",pcVar10,"console=");
                }
                else {
                  iVar11 = FUN_00f57eac(iVar9,0x20);
                  iVar9 = (iVar9 - (int)pcVar10) + 8;
                  FUN_00f57d98(pcVar13,pcVar10,iVar9);
                  if (iVar11 == 0) {
                    pcVar13[iVar9] = '\0';
                  }
                  else {
                    FUN_00f57d7c(pcVar13 + iVar9,iVar11);
                  }
                }
                pcVar10 = pcVar13;
              }
              FUN_00f19204("bootargs",pcVar13);
              FUN_00f1a278(pcVar10);
            }
          }
          goto LAB_00f0d694;
        }
        if (_DAT_00f83220 != 0) {
          if (DAT_00f831fe == '\x04') {
            FUN_00f19c9c("WARNING: legacy format multi component image overwritten\n");
          }
          goto LAB_00f0d598;
        }
        FUN_00f19c9c("ERROR: new format image overwritten - must RESET the board to recover\n");
        uVar6 = 0xffffff8c;
LAB_00f0d758:
        iVar9 = -1;
        FUN_00f096ec(uVar6);
      }
      else {
        FUN_00f19ce4("Unimplemented compression type %d\n",cVar5);
        iVar9 = -3;
      }
    }
    if (local_34 != 0) {
      FUN_00f08dac();
    }
    if (iVar9 == -3) {
      FUN_00f096ec(0xfffffff9);
    }
    else if (iVar9 == -1) {
      FUN_00f0902c(param_1,param_2,param_3,param_4);
    }
  }
  else {
    if (param_3 < 1) {
      uVar6 = DAT_00f72c08;
    }
    else {
      uVar6 = FUN_00f58b4c(*param_4,0,0x10);
    }
    FUN_00f096ec(1);
    puVar8 = (uint *)FUN_00f1b57c(uVar6);
    _DAT_00f83230 = 0;
    _DAT_00f8322c = (uint *)0x0;
    iVar9 = FUN_00f1b55c();
    if (iVar9 == 1) {
      FUN_00f19ce4("## Booting kernel from Legacy Image at %08lx ...\n",puVar8);
      iVar9 = _DAT_00f83264;
      uVar12 = *puVar8;
      if ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
          uVar12 >> 0x18) == 0x27051956) {
        FUN_00f096ec(2);
        iVar11 = FUN_00f1b184(puVar8);
        if (iVar11 == 0) {
          FUN_00f19c9c("Bad Header Checksum\n");
          uVar6 = 0xfffffffe;
        }
        else {
          FUN_00f096ec(3);
          FUN_00f1b3f0(puVar8);
          if (iVar9 != 0) {
            FUN_00f19c9c("   Verifying Checksum ... ");
            iVar9 = FUN_00f1b1d0(puVar8);
            if (iVar9 == 0) {
              FUN_00f19ce4("Bad Data CRC\n");
              uVar6 = 0xfffffffd;
              goto LAB_00f0d294;
            }
            FUN_00f19c9c("OK\n");
          }
          FUN_00f096ec(4);
          if (*(char *)((int)puVar8 + 0x1d) == '\x02') {
            FUN_00f096ec(5);
            bVar1 = *(byte *)((int)puVar8 + 0x1e);
            if (bVar1 == 2) {
LAB_00f0d2ec:
              _DAT_00f8322c = puVar8 + 0x10;
              uVar12 = puVar8[3];
              _DAT_00f83230 =
                   uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                   uVar12 >> 0x18;
            }
            else {
              if (bVar1 < 3) {
                bVar15 = bVar1 == 1;
LAB_00f0d2cc:
                if (!bVar15) {
                  FUN_00f19ce4("Wrong Image Type for %s command\n",*param_1);
                  uVar6 = 0xfffffffb;
                  goto LAB_00f0d294;
                }
                goto LAB_00f0d2ec;
              }
              if (bVar1 != 4) {
                bVar15 = bVar1 == 0xe;
                goto LAB_00f0d2cc;
              }
              FUN_00f1b224(puVar8,0,&DAT_00f8322c,&DAT_00f83230);
            }
            FUN_00f58000(0xf831e0,puVar8,0x40);
            _DAT_00f83220 = 1;
            _DAT_00f831dc = puVar8;
            FUN_00f096ec(6);
            goto LAB_00f0d360;
          }
          FUN_00f19ce4("Unsupported Architecture 0x%x\n");
          uVar6 = 0xfffffffc;
        }
      }
      else {
        FUN_00f19c9c("Bad Magic Number\n");
        uVar6 = 0xffffffff;
      }
LAB_00f0d294:
      FUN_00f096ec(uVar6);
      puVar8 = (uint *)0x0;
    }
    else {
      puVar8 = (uint *)0x0;
      FUN_00f19ce4("Wrong Image Format for %s command\n",*param_1);
      FUN_00f096ec(0xffffff90);
    }
LAB_00f0d360:
    if (_DAT_00f83230 == 0) {
      pcVar10 = "ERROR: can\'t get kernel image!\n";
    }
    else {
      iVar9 = FUN_00f1b55c(puVar8);
      if (iVar9 == 1) {
        DAT_00f83239 = *(char *)((int)puVar8 + 0x1e);
        DAT_00f83238 = *(char *)((int)puVar8 + 0x1f);
        DAT_00f8323a = (byte)puVar8[7];
        uVar12 = puVar8[3];
        _DAT_00f83228 =
             (uint *)((int)puVar8 +
                     (uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                     uVar12 >> 0x18) + 0x40);
        uVar12 = puVar8[4];
        _DAT_00f83234 =
             (uint *)(uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                     uVar12 >> 0x18);
        if (_DAT_00f83220 != 0) {
          _DAT_00f8323c =
               _DAT_00f831f4 << 0x18 | (_DAT_00f831f4 >> 8 & 0xff) << 0x10 |
               (_DAT_00f831f4 >> 0x10 & 0xff) << 8 | _DAT_00f831f4 >> 0x18;
          if (DAT_00f83239 == '\x0e') {
            _DAT_00f83234 = _DAT_00f8322c;
            _DAT_00f8323c = _DAT_00f8323c + (int)_DAT_00f8322c;
          }
          _DAT_00f83224 = puVar8;
          goto LAB_00f0d408;
        }
        pcVar10 = "Could not find kernel entry point!\n";
      }
      else {
        pcVar10 = "ERROR: unknown image format type!\n";
      }
    }
    FUN_00f19c9c(pcVar10);
LAB_00f0d7d8:
    iVar9 = 1;
  }
  return iVar9;
}
