// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f261b0、FUN_00f260e8、FUN_00f58e68、FUN_00f59074、FUN_00f59054，使用字符串 "[TCON][%s:%d] can\'t calc h:%d v:%d in freq:%…"，并访问全局量 DAT_00f72df0，按多分支选择处理路径。
// 名称：FUN_00f27f5c
// 地址：0xf27f5c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f27f5c(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  byte bVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int extraout_r1;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  short sVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int local_78;
  uint local_70;
  uint local_6c;
  uint local_60;
  uint local_5c;
  int local_58;
  int local_54;
  byte bStack_27;
  ushort local_26;
  int iStack_24;

  iVar23 = DAT_00f72df0;
  bVar2 = DAT_00f72de9;
  local_26 = 0;
  uVar18 = (uint)DAT_00f72de9;
  if (DAT_00f72deb == '\x01') {
    uVar3 = FUN_00f261b0();
    (&DAT_00f72e44)[iVar23] = uVar3;
    uVar3 = FUN_00f260e8();
    (&DAT_00f72e52)[iVar23] = uVar3;
  }
  else {
    uVar7 = FUN_00f261b0();
    uVar16 = FUN_00f260e8();
    uVar15 = (uint)DAT_00f72e4c;
    uVar20 = FUN_00f58e68(param_1,DAT_00f72df4);
    uVar22 = (uint)DAT_00f72e5a;
    if (DAT_00f72e6f == '\0') {
      uVar7 = uVar7 + 1 & 0xfffffffe;
      iVar14 = 1;
      iVar23 = FUN_00f58e68(uVar7,0x14);
      uVar4 = iVar23 + 1U & 0xfffffffe;
      local_70 = FUN_00f58e68(uVar16,0x14);
      local_78 = 2;
    }
    else {
      uVar16 = uVar16 + 1 & 0xfffffffe;
      iVar14 = 2;
      iVar23 = FUN_00f58e68(uVar16,0x14);
      local_70 = iVar23 + 1U & 0xfffffffe;
      uVar4 = FUN_00f58e68(uVar7,0x14);
      local_78 = 1;
    }
    iVar23 = DAT_00f72df0;
    if (DAT_00f72df0 == 2) {
      local_5c = FUN_00f58e68(uVar20 << 2,5000);
    }
    else {
      iVar5 = FUN_00f58e68(uVar20 << 2,6000);
      iVar19 = FUN_00f59074(iVar5,1000);
      local_5c = iVar5 + iVar19;
    }
    iVar10 = uVar16 - local_70;
    iVar11 = uVar4 + uVar7;
    local_60 = iVar10 * iVar11 * 0x32;
    local_54 = iVar11 * iVar14 * 0x32;
    local_58 = iVar10 * iVar11 * 0x3c;
    iVar11 = iVar11 * iVar14 * 0x3c;
    iVar5 = -uVar4;
    iVar19 = 0x1000;
    local_6c = 0x1000;
    for (; (sVar17 = (short)iVar19, iVar5 < (int)uVar4 && (uVar15 + 10 <= uVar4 + uVar7));
        uVar4 = uVar4 - local_78) {
      uVar12 = local_60;
      iVar24 = local_58;
      for (iVar21 = -local_70; iVar21 < (int)local_70; iVar21 = iVar21 + iVar14) {
        if (uVar22 + 10 <= iVar21 + uVar16) {
          uVar25 = uVar12;
          if (iVar23 != 2) {
            iVar6 = FUN_00f58e68(iVar24,1000);
            uVar25 = iVar24 - iVar6;
            FUN_00f59054(iVar24,1000);
            if (extraout_r1 != 0) {
              uVar25 = uVar25 - 1;
            }
          }
          if (uVar20 <= uVar25) {
            if (uVar25 - uVar20 < local_5c) {
              iVar19 = iVar21;
              local_6c = uVar4;
              local_5c = uVar25 - uVar20;
            }
          }
        }
        iVar24 = iVar24 + iVar11;
        uVar12 = uVar12 + local_54;
      }
      local_60 = local_60 + iVar10 * local_78 * -0x32;
      local_58 = local_58 + iVar10 * local_78 * -0x3c;
      local_54 = local_54 + iVar14 * local_78 * -0x32;
      iVar11 = iVar11 + iVar14 * local_78 * -0x3c;
    }
    if (local_6c == 0x1000) {
      sVar17 = 0;
      FUN_00f19ce4("[TCON][%s:%d] can\'t calc h:%d v:%d in freq:%d\n","_Calc_N_P",0x1bf,uVar7,uVar16
                   ,param_1);
      local_6c = 0;
    }
    iVar23 = DAT_00f72df0;
    (&DAT_00f72e44)[DAT_00f72df0] = (short)local_6c + (short)uVar7;
    (&DAT_00f72e52)[iVar23] = sVar17 + (short)uVar16;
  }
  iVar23 = DAT_00f72df0;
  uVar7 = (uint)(ushort)(&DAT_00f72e52)[DAT_00f72df0] - (uint)DAT_00f72e5a & 0xffff;
  iVar14 = DAT_00f72df0 + 0x3c;
  if (DAT_00f72ded == '\0') {
    uVar7 = uVar7 << 2;
  }
  if (DAT_00f72ded != '\0') {
    uVar7 = uVar7 * 6;
  }
  uVar3 = FUN_00f59074(uVar7,10);
  *(undefined2 *)((int)&DAT_00f72de4 + iVar14 * 2 + 2) = uVar3;
  FUN_00f27f0c(iVar23,&local_26);
  FUN_00f23170(local_26 - 1);
  FUN_00f22e6c((&DAT_00f72e44)[DAT_00f72df0] + -1,(&DAT_00f72e52)[DAT_00f72df0] + -1,
               DAT_00f72e4c - 1,DAT_00f72e5a - 1);
  iVar23 = DAT_00f72df0;
  if (DAT_00f72e6d != '\0') {
    uVar1 = (&DAT_00f72e44)[DAT_00f72df0];
    DAT_00f72e64 = FUN_00f59074(((uint)uVar1 - (uint)DAT_00f72e4c) * 4,10);
    DAT_00f72e4a = (&DAT_00f72e52)[iVar23];
    DAT_00f72e58 = uVar1;
  }
  if ((bVar2 & 0x10) == 0) {
    return;
  }
  uVar18 = uVar18 & 0xf;
  if ((bVar2 & 0xf) == 0) {
    uVar16 = uVar18;
    uVar20 = uVar18;
    uVar7 = uVar18;
    uVar15 = uVar18;
  }
  else if (DAT_00f72de8 == '\x01') {
    uVar16 = 0;
    uVar20 = 0;
    uVar7 = 0;
    uVar15 = 0;
  }
  else {
    if (DAT_00f72dec == '\0') {
      uVar16 = (uint)(ushort)(&DAT_00f72e44)[DAT_00f72df0] - (uint)DAT_00f72e50 & 0xffff;
      uVar20 = uVar16 - DAT_00f72e4e & 0xffff;
    }
    else {
      uVar20 = (uint)DAT_00f72e50 + (uint)DAT_00f72e4c & 0xffff;
      uVar16 = uVar20 + DAT_00f72e4e & 0xffff;
    }
    puVar13 = &DAT_00f72de4;
    uVar15 = (uint)DAT_00f72e5e;
    if (DAT_00f72ded == '\0') {
      uVar22 = (uint)(&DAT_00f72e5e)[DAT_00f72df0];
      uVar7 = (uint)DAT_00f72e5c;
      if (uVar15 < uVar22) {
        uVar15 = (uVar22 - uVar15) - 1;
      }
      else {
        uVar15 = (uVar22 + (ushort)(&DAT_00f72e52)[DAT_00f72df0] + -1) - uVar15;
      }
      uVar15 = uVar15 & 0xffff;
      if (uVar15 < uVar7) {
        iVar23 = ((ushort)(&DAT_00f72e52)[DAT_00f72df0] - uVar7) + -1;
      }
      else {
        iVar23 = -uVar7;
      }
      uVar7 = uVar15 + iVar23 & 0xffff;
    }
    else {
      uVar22 = (uint)(&DAT_00f72e5e)[DAT_00f72df0];
      if (uVar22 < uVar15) {
        uVar7 = -uVar22;
      }
      else {
        uVar7 = (uint)local_26;
        puVar13 = (undefined4 *)(uint)DAT_00f72e5a;
      }
      uVar7 = uVar15 + uVar7;
      if (uVar22 >= uVar15) {
        uVar7 = (uVar7 - 1) + (int)puVar13;
      }
      uVar7 = uVar7 & 0xffff;
      uVar15 = uVar7 + DAT_00f72e5c;
      if ((ushort)(&DAT_00f72e52)[DAT_00f72df0] <= uVar15) {
        uVar15 = uVar7 + ((DAT_00f72e5c + 1) - (uint)(ushort)(&DAT_00f72e52)[DAT_00f72df0]);
      }
      uVar15 = uVar15 & 0xffff;
    }
  }
  switch(DAT_00f72de8) {
  case '\0':
  case '\x05':
    FUN_00f22318(1);
    if (uVar18 == 1) goto LAB_00f28578;
    sVar17 = DAT_00f72e4c - 1;
    if (uVar18 != 2) {
      FUN_00f22b64(0,sVar17);
      FUN_00f22b1c(0,0);
      FUN_00f22964(0,0);
      FUN_00f22a3c(0,0);
      FUN_00f229ac(0,0);
      uVar7 = 0;
      uVar15 = 0;
      goto LAB_00f285bc;
    }
    break;
  default:
    FUN_00f19ce4("[TCON][%s:%d] unsupport panel type.\n","_TimingReGen",0x440);
    return;
  case '\x03':
    FUN_00f22318(1);
LAB_00f28578:
    sVar17 = 0;
    break;
  case '\x06':
    FUN_00f22318(1);
    FUN_00f22b64(0,DAT_00f72e4c - 1);
    FUN_00f22b1c(uVar20,uVar16);
    FUN_00f22964(uVar20,uVar16);
    FUN_00f22a3c(uVar20,uVar16);
    FUN_00f229ac(uVar7,uVar15);
    FUN_00f22a84(uVar7,uVar15);
    FUN_00f25998(&iStack_24);
    if (iStack_24 != 0) {
      return;
    }
    FUN_00f25908(&bStack_27);
    uVar8 = FUN_00f58e68(param_1,1000);
    uVar8 = FUN_00f58e68(1000000,uVar8);
    uVar9 = FUN_00f58e68(param_2,1000);
    iVar23 = FUN_00f58e68(1000000,uVar9);
    iVar14 = FUN_00f58e68(DAT_00f72e74,iVar23);
    FUN_00f252f0(iVar14 + 1);
    iVar14 = FUN_00f58e68(DAT_00f72e78,iVar23);
    FUN_00f25324(iVar14 + 1);
    iVar14 = FUN_00f58e68(DAT_00f72e7c,iVar23);
    FUN_00f254b4(iVar14 + 1);
    iVar14 = FUN_00f58e68(DAT_00f72e80,iVar23);
    FUN_00f25484(iVar14 + 1);
    iVar14 = FUN_00f58e68(DAT_00f72e84,iVar23);
    FUN_00f25450(iVar14 + 1);
    iVar14 = FUN_00f58e68(DAT_00f72e88,iVar23);
    FUN_00f2538c(iVar14 + 1);
    iVar14 = FUN_00f58e68(DAT_00f72e8c,iVar23);
    FUN_00f25358(iVar14 + 1);
    iVar14 = FUN_00f58e68(DAT_00f72e90,iVar23);
    FUN_00f25420(iVar14 + 1);
    iVar14 = FUN_00f58e68(DAT_00f72e94,iVar23);
    FUN_00f253f0(iVar14 + 1);
    iVar14 = FUN_00f58e68(DAT_00f72e98,iVar23);
    FUN_00f253bc(iVar14 + 1);
    FUN_00f25a60(5);
    FUN_00f25a30(2);
    FUN_00f25a00(4);
    FUN_00f25c58(50000);
    uVar16 = (uint)DAT_00f72e4e;
    uVar18 = (uint)DAT_00f72e50;
    uVar7 = (uint)DAT_00f72e4c;
    if (DAT_00f72dec == '\0') {
      uVar20 = FUN_00f58e68(uVar18 * iVar23,uVar8);
      uVar18 = (((ushort)(&DAT_00f72e44)[DAT_00f72df0] - uVar16) - uVar7) - uVar18;
    }
    else {
      uVar20 = FUN_00f58e68(iVar23 * ((((ushort)(&DAT_00f72e44)[DAT_00f72df0] - uVar16) - uVar7) -
                                     uVar18),uVar8);
    }
    uVar9 = FUN_00f58e68(uVar18 * iVar23,uVar8);
    uVar18 = FUN_00f58e68(uVar16 * iVar23,uVar8);
    if (uVar20 <= bStack_27) {
      uVar20 = bStack_27 + 1;
    }
    FUN_00f25158(uVar20);
    FUN_00f2518c(uVar9);
    if (uVar18 <= bStack_27) {
      uVar18 = bStack_27 + 1;
    }
    FUN_00f251bc(uVar18);
    FUN_00f25b80((uint)DAT_00f72e4c * 3);
    if (DAT_00f72ded == '\0') {
      FUN_00f251f0((uint)DAT_00f72e5e);
      uVar18 = (((uint)(ushort)(&DAT_00f72e52)[DAT_00f72df0] - (uint)DAT_00f72e5c) -
               (uint)DAT_00f72e5a) - (uint)DAT_00f72e5e;
    }
    else {
      FUN_00f251f0((((uint)(ushort)(&DAT_00f72e52)[DAT_00f72df0] - (uint)DAT_00f72e5c) -
                   (uint)DAT_00f72e5a) - (uint)DAT_00f72e5e);
      uVar18 = (uint)DAT_00f72e5e;
    }
    FUN_00f25224(uVar18);
    FUN_00f25258(DAT_00f72e5c);
    FUN_00f2528c(DAT_00f72e5a);
    if (param_2 < 0x1dcd650) {
      if (15599999 < param_2) {
        uVar8 = 2;
        goto LAB_00f288f8;
      }
      if (9999999 < param_2) {
        uVar8 = 3;
        goto LAB_00f288f8;
      }
    }
    else if (param_2 < 62500000) {
      uVar8 = 1;
      goto LAB_00f288f8;
    }
    uVar8 = 0;
LAB_00f288f8:
    FUN_00f25d4c(uVar8);
    FUN_00f25c8c(1);
    FUN_00f25c28(4);
    FUN_00f25bf8(1);
    FUN_00f25890(0);
    FUN_00f25980(1);
    FUN_00f25bc8(1);
    return;
  }
  FUN_00f22b64(0,sVar17);
  FUN_00f22b1c(uVar20,uVar16);
  FUN_00f22964(uVar20,uVar16);
  FUN_00f22a3c(uVar20,uVar16);
  FUN_00f229ac(uVar7,uVar15);
LAB_00f285bc:
  FUN_00f22a84(uVar7,uVar15);
  return;
}
