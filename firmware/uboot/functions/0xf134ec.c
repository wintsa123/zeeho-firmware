// 功能：处理 nand 命令，分派 NAND 设备信息、坏块管理和数据传输等子命令。
// 名称：FUN_00f134ec
// 地址：0xf134ec
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_00f134ec(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined4 extraout_r1;
  int iVar11;
  int iVar12;
  undefined4 extraout_r1_00;
  code *pcVar13;
  undefined4 extraout_r1_01;
  undefined4 uVar14;
  uint uVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined4 *puVar18;
  uint uVar19;
  int iVar20;
  bool bVar21;
  undefined8 uVar22;
  uint local_150;
  uint uStack_14c;
  int local_140;
  uint local_13c;
  uint uStack_138;
  uint uStack_134;
  uint local_130;
  int iStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  char *local_120;
  uint local_11c;
  uint local_118;
  uint local_114;
  uint local_110;
  int local_10c;
  undefined1 *local_108;
  undefined1 *local_104;
  undefined1 auStack_100 [224];

  iVar1 = FUN_00f19658("quiet");
  local_140 = DAT_00f73118;
  if (param_3 < 2) {
    return 0xffffffff;
  }
  if (iVar1 == 0) {
    local_150 = 0;
  }
  else {
    iVar1 = FUN_00f58b4c(iVar1,0,0);
    local_150 = (uint)(iVar1 != 0);
  }
  iVar1 = *(int *)(param_4 + 4);
  if (((param_2 & 1) != 0) && (iVar2 = FUN_00f57e40(iVar1,&DAT_00f64527), iVar2 != 0)) {
    return 0;
  }
  iVar2 = FUN_00f57e40(iVar1,"info");
  if (iVar2 == 0) {
    FUN_00f19c68(10);
    if (_DAT_00f97f9c == 0) {
      return 0;
    }
LAB_00f13598:
    FUN_00f12dec(0);
    return 0;
  }
  iVar2 = FUN_00f57e40(iVar1,"device");
  if (iVar2 == 0) {
    if (param_3 != 2) {
      local_140 = FUN_00f58b4c(*(undefined4 *)(param_4 + 8),0,10);
      FUN_00f12d7c();
      return 0;
    }
    FUN_00f19c68(10);
    if (local_140 != 0) {
      FUN_00f19c9c("no devices available\n");
      return 0;
    }
    goto LAB_00f13598;
  }
  if ((local_140 != 0) || (iVar2 = 0xf97f78, _DAT_00f97f9c == 0)) {
    pcVar3 = "\nno devices available\n";
    goto LAB_00f13944;
  }
  iVar4 = FUN_00f57e40(iVar1,"bad");
  if (iVar4 == 0) {
    FUN_00f19ce4("\nDevice %d bad blocks:\n",local_140);
    FUN_00f19ce4("Nand-size:%lld MB,Block-size:%d KB\n",_DAT_00f97f88 >> 10,
                 _DAT_00f97f80 >> 0x14 | _DAT_00f97f84 << 0xc,_DAT_00f97f84 >> 0x14,
                 _DAT_00f97f88 >> 10);
    uVar5 = FUN_00f005d0(0);
    uStack_138 = 0;
    uStack_134 = 0;
    while( true ) {
      bVar21 = _DAT_00f97f84 <= uStack_134;
      if (uStack_134 == _DAT_00f97f84) {
        bVar21 = _DAT_00f97f80 <= uStack_138;
      }
      if (bVar21) break;
      iVar1 = FUN_00f37924(0xf97f78);
      if (iVar1 != 0) {
        FUN_00f19ce4("  %08llx\n",auStack_100 + 0xe0,uStack_138,uStack_134);
      }
      bVar21 = CARRY4(uStack_138,_DAT_00f97f88);
      uStack_138 = uStack_138 + _DAT_00f97f88;
      uStack_134 = uStack_134 + bVar21;
    }
    uVar5 = FUN_00f005d0(uVar5);
    uVar22 = FUN_00f59d50(_DAT_00f97f80,_DAT_00f97f84,_DAT_00f97f88,0);
    uVar14 = (undefined4)((ulonglong)uVar22 >> 0x20);
    FUN_00f19ce4("Scan %lld blocks in %lu ms\n",uVar14,(int)uVar22,uVar14,uVar5);
    return 0;
  }
  iVar4 = FUN_00f57e6c(iVar1,"getaddr",7);
  if (iVar4 == 0) {
    piVar6 = (int *)FUN_00f58b4c(*(undefined4 *)(param_4 + 0xc),&local_120,0x10);
    uVar5 = *(undefined4 *)(param_4 + 8);
    iVar1 = FUN_00f11e88();
    if (iVar1 == 0) {
      iVar1 = FUN_00f11cc8(uVar5,&local_128,&local_130,&local_120);
      if (iVar1 == 0) {
        iVar1 = *(int *)(local_120 + 0x18);
      }
      else {
        iVar1 = 1;
      }
    }
    *piVar6 = iVar1;
    return 0;
  }
  iVar4 = FUN_00f57e6c(iVar1,"erase",5);
  if ((iVar4 == 0) || (iVar4 = FUN_00f57e6c(iVar1,"scrub",5), iVar4 == 0)) {
    if (param_3 == 2) {
      iVar2 = 0;
      iVar4 = 0;
    }
    else {
      uVar7 = FUN_00f57e40("clean",*(undefined4 *)(param_4 + 8));
      iVar2 = 1 - uVar7;
      if (1 < uVar7) {
        iVar2 = 0;
      }
      uVar7 = FUN_00f57e40(&DAT_00f645a2,*(undefined4 *)(param_4 + 8));
      iVar4 = 1 - uVar7;
      if (1 < uVar7) {
        iVar4 = 0;
      }
    }
    if (iVar2 == 0 && iVar4 == 0) {
      iVar20 = 2;
    }
    else {
      iVar20 = 3;
    }
    iVar8 = FUN_00f57e6c(iVar1,"scrub",5);
    if (*(char *)(iVar1 + 5) == '\0') {
      iVar1 = 2;
      puVar16 = (undefined1 *)0x0;
    }
    else {
      iVar1 = iVar1 + 5;
      iVar9 = FUN_00f57e40(iVar1,".spread");
      if (iVar9 == 0) {
        iVar1 = 2;
        puVar16 = (undefined1 *)0x1;
      }
      else {
        iVar9 = FUN_00f57e40(iVar1,".part");
        if (iVar9 == 0) {
          iVar1 = 1;
          puVar16 = (undefined1 *)0x0;
        }
        else {
          iVar1 = FUN_00f57e40(iVar1,".chip");
          if (iVar1 != 0) {
            return 0xffffffff;
          }
          iVar1 = 0;
          puVar16 = (undefined1 *)0x0;
        }
      }
    }
    if (param_3 != iVar20 + iVar1) {
      return 0xffffffff;
    }
    iVar1 = FUN_00f13400(param_3 - iVar20,param_4 + iVar20 * 4,&local_140,&uStack_138,&local_130,
                         &local_128);
    if (iVar1 != 0) {
      return 1;
    }
    iVar1 = local_140 * 0xb8;
    FUN_00f57fa0(&local_120,0,0x28);
    local_10c = iVar2;
    local_104 = puVar16;
    local_118 = uStack_138;
    local_114 = uStack_134;
    local_110 = local_150;
    if (iVar8 == 0) {
      if (iVar4 == 0) {
        FUN_00f19c9c(
                    "Warning: scrub option will erase all factory set bad blocks!\n         There is no reliable way to recover them.\n         Use this command only for testing purposes if you\n         are sure of what you are doing!\n\nReally scrub this NAND flash? <y/N>\n"
                    );
        iVar2 = FUN_00f19c20();
        if (iVar2 == 0x79) {
          FUN_00f19c9c(&DAT_00f645a3);
          iVar2 = FUN_00f19c20();
          if (iVar2 == 0xd) goto LAB_00f1394c;
        }
        pcVar3 = "scrub aborted\n";
LAB_00f13944:
        FUN_00f19c9c(pcVar3);
        return 1;
      }
LAB_00f1394c:
      local_108 = (undefined1 *)0x1;
    }
    iVar1 = FUN_00f396ec(iVar1 + 0xf97f78,&local_120);
    pcVar3 = "OK";
    if (iVar1 != 0) {
      pcVar3 = "ERROR";
    }
    FUN_00f19ce4(&DAT_00f5f7e8,pcVar3);
    goto LAB_00f141bc;
  }
  iVar4 = FUN_00f57e6c(iVar1,&DAT_00f64527,4);
  if (iVar4 == 0) {
    if (param_3 == 2) {
      return 0xffffffff;
    }
    uVar7 = FUN_00f58b4c(*(undefined4 *)(param_4 + 8),0,0x10);
    iVar1 = FUN_00f57e40(iVar1 + 4,&DAT_00f646b4);
    if ((param_2 & 1) != 0) {
      uVar7 = _DAT_00f83bd8 + _DAT_00f97f8c;
    }
    _DAT_00f83bdc = 0;
    _DAT_00f83bd8 = uVar7;
    puVar16 = (undefined1 *)FUN_00f1b030(0x40,_DAT_00f97f8c);
    if (puVar16 == (undefined1 *)0x0) {
      uVar7 = 1;
      FUN_00f19c9c("No memory for page buffer\n");
    }
    else {
      puVar10 = (undefined1 *)FUN_00f1b030(0x40,_DAT_00f97f90);
      if (puVar10 == (undefined1 *)0x0) {
        uVar7 = 1;
        FUN_00f19c9c("No memory for page buffer\n");
      }
      else {
        uVar7 = uVar7 & -_DAT_00f97f8c;
        FUN_00f57fa0(&local_120,0,0x20);
        local_11c = _DAT_00f97f8c;
        local_114 = _DAT_00f97f90;
        local_120 = (char *)0x2;
        local_108 = puVar16;
        local_104 = puVar10;
        iVar2 = FUN_00f378ec(0xf97f78,extraout_r1,uVar7,0,&local_120);
        if (iVar2 < 0) {
          FUN_00f19ce4("Error (%d) reading page %08lx\n",iVar2,uVar7);
          uVar7 = 1;
        }
        else {
          FUN_00f19ce4("Page %08lx dump:\n",uVar7);
          if (iVar1 != 0) {
            uVar7 = _DAT_00f97f8c >> 4;
            puVar17 = puVar16;
            for (uVar19 = 0; uVar19 != uVar7; uVar19 = uVar19 + 1) {
              FUN_00f19ce4("\t%02x %02x %02x %02x %02x %02x %02x %02x  %02x %02x %02x %02x %02x %02x %02x %02x\n"
                           ,*puVar17,puVar17[1],puVar17[2],puVar17[3],puVar17[4],puVar17[5],
                           puVar17[6],puVar17[7],puVar17[8],puVar17[9],puVar17[10],puVar17[0xb],
                           puVar17[0xc],puVar17[0xd],puVar17[0xe],puVar17[0xf]);
              puVar17 = puVar17 + 0x10;
            }
          }
          FUN_00f19c9c("OOB:\n");
          uVar7 = _DAT_00f97f90 >> 3;
          puVar17 = puVar10;
          for (uVar19 = 0; uVar19 != uVar7; uVar19 = uVar19 + 1) {
            FUN_00f19ce4("\t%02x %02x %02x %02x %02x %02x %02x %02x\n",*puVar17,puVar17[1],
                         puVar17[2],puVar17[3],puVar17[4],puVar17[5],puVar17[6],puVar17[7]);
            puVar17 = puVar17 + 8;
          }
          uVar7 = 0;
        }
        FUN_00f1a278(puVar10);
      }
      FUN_00f1a278(puVar16);
    }
    if (uVar7 < 2) {
      return 1 - uVar7;
    }
    return 0;
  }
  iVar4 = FUN_00f57e6c(iVar1,"read",4);
  if ((iVar4 != 0) && (iVar4 = FUN_00f57e6c(iVar1,"write",5), iVar4 != 0)) {
    iVar2 = FUN_00f57e40(iVar1,"markbad");
    if (iVar2 != 0) {
      iVar1 = FUN_00f57e40(iVar1,"biterr");
      if (iVar1 == 0) {
        return 1;
      }
      return 0xffffffff;
    }
    param_3 = param_3 + -2;
    if (param_3 == 0) {
      return 0xffffffff;
    }
    puVar18 = (undefined4 *)(param_4 + 4);
    uVar7 = 0;
    do {
      puVar18 = puVar18 + 1;
      uVar22 = FUN_00f58b4c(*puVar18,0,0x10);
      uVar5 = (undefined4)uVar22;
      iVar1 = FUN_00f37a48(0xf97f78,(int)((ulonglong)uVar22 >> 0x20),uVar5,0);
      if (iVar1 == 0) {
        FUN_00f19ce4("block 0x%08lx successfully marked as bad\n",uVar5);
      }
      else {
        FUN_00f19ce4("block 0x%08lx NOT marked as bad! ERROR %d\n",uVar5,uVar7);
        uVar7 = 1;
      }
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    return uVar7;
  }
  if (param_3 < 4) {
    return 0xffffffff;
  }
  puVar16 = (undefined1 *)FUN_00f58b4c(*(undefined4 *)(param_4 + 8),0,0x10);
  uVar7 = FUN_00f57e6c(iVar1,"read",4);
  iVar4 = 1 - uVar7;
  if (1 < uVar7) {
    iVar4 = 0;
  }
  iVar20 = local_140 * 0xb8;
  iVar8 = iVar20 + 0xf97f78;
  iVar1 = FUN_00f57eac(iVar1,0x2e);
  if ((iVar1 == 0) || (iVar9 = FUN_00f57e40(iVar1,&DAT_00f64788), iVar9 != 0)) {
    iVar9 = FUN_00f13400(param_3 + -3,param_4 + 0xc,&local_140,&uStack_138,&local_130,&local_128);
    if (iVar9 != 0) {
      return 1;
    }
    if (param_3 == 4) {
      local_150 = uStack_138;
      iVar9 = local_140 * 0xb8;
      iVar2 = iVar9 + 0xf97f78;
      uVar7 = uStack_138 + local_130;
      iVar11 = uStack_134 + iStack_12c + (uint)CARRY4(uStack_138,local_130);
      param_3 = 0;
      for (uStack_14c = uStack_134; bVar21 = local_150 < uVar7,
          iVar12 = uStack_14c - (iVar11 + (uint)bVar21),
          iVar12 < 0 != (SBORROW4(uStack_14c,iVar11) != SBORROW4(uStack_14c - iVar11,(uint)bVar21));
          uStack_14c = uStack_14c + bVar21) {
        iVar12 = FUN_00f37924(iVar2,iVar12,local_150,uStack_14c);
        if (iVar12 != 0) {
          param_3 = param_3 + 1;
        }
        bVar21 = CARRY4(local_150,*(uint *)(&DAT_00f97f88 + iVar9));
        local_150 = local_150 + *(uint *)(&DAT_00f97f88 + iVar9);
      }
      if (param_3 != 0) {
        bVar21 = local_130 < (uint)(*(int *)(&DAT_00f97f88 + iVar9) * param_3);
        local_130 = local_130 - *(int *)(&DAT_00f97f88 + iVar9) * param_3;
        iStack_12c = iStack_12c - (uint)bVar21;
        FUN_00f19ce4("size adjusted to 0x%llx (%d bad blocks)\n");
      }
    }
    if (iVar1 != 0) {
      param_3 = 1;
      iVar2 = 0;
    }
    local_13c = local_130;
    if (iVar1 != 0) goto LAB_00f13e58;
LAB_00f13e48:
    if (iVar4 != 0) {
      iVar2 = FUN_00f57e40(iVar1,".bblk");
      if (iVar2 == 0) {
        uVar5 = 0xfffffef8;
      }
      else {
        iVar1 = FUN_00f57e40(iVar1,".bhdr");
        if (iVar1 != 0) {
          iVar1 = FUN_00f39d6c(iVar8,uStack_124,uStack_138,uStack_134,&local_13c,0,local_128,
                               uStack_124,puVar16);
          goto LAB_00f141bc;
        }
        uVar5 = 1;
      }
      iVar1 = FUN_00f08088(iVar8,uVar5,uStack_138,uStack_134,&local_13c);
      goto LAB_00f141bc;
    }
    iVar2 = FUN_00f57e40(iVar1,".bhdr");
    if (iVar2 == 0) {
      iVar1 = FUN_00f57e40(*(undefined4 *)(param_4 + 8),&LAB_00f5fca4_1);
      if (iVar1 == 0) {
        FUN_00f07880(iVar8,&local_120,local_13c);
        local_13c = 0x100;
      }
      uStack_124 = 1;
    }
    else {
      iVar1 = FUN_00f57e40(iVar1,".bblk");
      if (iVar1 != 0) {
        uVar5 = 0;
        uVar14 = uStack_124;
        goto LAB_00f14324;
      }
    }
    iVar1 = FUN_00f07d80(iVar8,uStack_124,uStack_138,uStack_134,&local_13c);
  }
  else {
    iVar2 = FUN_00f12ed8(*(undefined4 *)(param_4 + 0xc),&local_140,&uStack_138,&local_130,&local_128
                        );
    if (iVar2 != 0) {
      return 1;
    }
    if (param_3 == 4) {
      param_3 = 1;
    }
    else {
      pcVar3 = *(char **)(param_4 + 0x10);
      param_3 = FUN_00f58b4c(pcVar3,&local_120,0x10);
      if ((*pcVar3 == '\0') || (*local_120 != '\0')) {
        pcVar3 = "\'%s\' is not a number\n";
        iVar1 = *(int *)(param_4 + 0x10);
        goto LAB_00f141b0;
      }
    }
    if (iStack_12c < (int)(uint)(local_130 < (uint)(*(int *)(&DAT_00f97f8c + iVar20) * param_3))) {
      FUN_00f19c9c("Size exceeds partition or device limit\n");
      return 0xffffffff;
    }
    iVar2 = 1;
    local_13c = (*(int *)(&DAT_00f97f8c + iVar20) + *(int *)(&DAT_00f97f90 + iVar20)) * param_3;
LAB_00f13e58:
    iVar9 = FUN_00f57e40(iVar1,".jffs2");
    if ((((iVar9 == 0) || (iVar9 = FUN_00f57e40(iVar1,".bhdr"), iVar9 == 0)) ||
        (iVar9 = FUN_00f57e40(iVar1,".bblk"), iVar9 == 0)) ||
       ((iVar9 = FUN_00f57e40(iVar1,&DAT_00f6443d), iVar9 == 0 ||
        (iVar9 = FUN_00f57e40(iVar1,&DAT_00f64440), iVar9 == 0)))) goto LAB_00f13e48;
    iVar9 = FUN_00f57e40(iVar1,".trimffs");
    if (iVar9 != 0) {
      iVar9 = FUN_00f57e40(iVar1,&DAT_00f646b4);
      if (iVar9 == 0) {
        FUN_00f57fa0(&local_120,0,0x20);
        local_120 = (char *)0x2;
        local_104 = puVar16;
        local_114 = local_13c;
        if (iVar4 == 0) {
          pcVar13 = *(code **)(iVar20 + 0xf97fd0);
          if (pcVar13 == (code *)0x0) {
            iVar1 = -0x5f;
          }
          else if ((*(uint *)(iVar20 + 0xf97f7c) & 0x400) == 0) {
            iVar1 = -0x1e;
          }
          else {
            iVar1 = (*pcVar13)(iVar8,pcVar13,uStack_138,uStack_134,&local_120);
          }
        }
        else {
          iVar1 = FUN_00f378ec(iVar8,extraout_r1_00,uStack_138,uStack_134,&local_120);
        }
      }
      else {
        if (iVar2 == 0) {
          pcVar3 = "Unknown nand command suffix \'%s\'.\n";
          goto LAB_00f141b0;
        }
        uVar7 = uStack_138;
        uVar19 = uStack_134;
        while (param_3 != 0) {
          FUN_00f57fa0(&local_120,0,0x20);
          local_11c = *(uint *)(&DAT_00f97f8c + iVar20);
          local_120 = (char *)0x2;
          local_114 = *(uint *)(&DAT_00f97f90 + iVar20);
          local_104 = puVar16 + local_11c;
          local_108 = puVar16;
          if (iVar4 == 0) {
            pcVar13 = *(code **)(iVar20 + 0xf97fd0);
            if (pcVar13 == (code *)0x0) {
              iVar1 = -0x5f;
            }
            else {
              if ((*(uint *)(iVar20 + 0xf97f7c) & 0x400) != 0) {
                iVar1 = (*pcVar13)(iVar8,pcVar13,uVar7,uVar19,&local_120);
                goto LAB_00f14150;
              }
              iVar1 = -0x1e;
            }
LAB_00f14160:
            FUN_00f19ce4("%s: error at offset %llx, ret %d\n","raw_access",uVar7,uVar19,iVar1);
            goto LAB_00f141bc;
          }
          iVar1 = FUN_00f378ec(iVar8,extraout_r1_01,uVar7,uVar19,&local_120);
LAB_00f14150:
          param_3 = param_3 + -1;
          if (iVar1 != 0) goto LAB_00f14160;
          uVar15 = *(uint *)(&DAT_00f97f8c + iVar20);
          bVar21 = CARRY4(uVar7,uVar15);
          uVar7 = uVar7 + uVar15;
          puVar16 = puVar16 + uVar15 + *(int *)(&DAT_00f97f90 + iVar20);
          uVar19 = uVar19 + bVar21;
        }
        iVar1 = 0;
      }
      goto LAB_00f141bc;
    }
    if (iVar4 != 0) {
      pcVar3 = "Unknown nand command suffix \'%s\'\n";
LAB_00f141b0:
      FUN_00f19ce4(pcVar3,iVar1);
      return 1;
    }
    uVar5 = 2;
    uVar14 = 2;
LAB_00f14324:
    iVar1 = FUN_00f39ab4(iVar8,uVar14,uStack_138,uStack_134,&local_13c,iVar4,local_128,uStack_124,
                         puVar16,uVar5);
  }
LAB_00f141bc:
  return (uint)(iVar1 != 0);
}
