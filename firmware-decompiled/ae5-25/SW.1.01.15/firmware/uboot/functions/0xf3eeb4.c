// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、FUN_00f57fa0、FUN_00f3ed70、FUN_00f083a8、FUN_00f3ed28，使用字符串 "CBWSignature err! "，并访问全局量 DAT_00f9808c，根据条件分支处理。
// 名称：FUN_00f3eeb4
// 地址：0xf3eeb4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f3eeb4(int *param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  byte local_a0 [10];
  undefined1 local_96;

  bVar10 = *(byte *)((int)param_1 + 0xf);
  if (*param_1 != 0x43425355) {
    FUN_00f19ce4("CBWSignature err!\n");
    return 0;
  }
  if (bVar10 == 0x23) {
    FUN_00f57fa0(local_a0,0,0x14);
    local_a0[3] = 8;
    local_a0[4] = 0;
    pbVar8 = local_a0;
    local_a0[5] = 0;
    bVar10 = 0xc;
    local_a0[7] = 0;
    local_a0[6] = 0x87;
    local_a0[8] = 2;
    local_96 = 2;
  }
  else {
    if (0x23 < bVar10) {
      if (bVar10 == 0x28) {
        cVar1 = *(char *)((int)param_1 + 0x12);
        cVar2 = *(char *)((int)param_1 + 0x13);
        iVar11 = param_1[5];
        cVar3 = *(char *)((int)param_1 + 0x11);
        iVar12 = (uint)CONCAT11(*(undefined1 *)((int)param_1 + 0x16),
                                *(undefined1 *)((int)param_1 + 0x17)) << 9;
        while ((iVar12 != 0 && ((_DAT_9e839408 != 0xff || (DAT_00f9808c != -1))))) {
          if ((((cVar1 == '\0' && cVar2 == '\0') && (char)iVar11 == '\0') && cVar3 == '\0') ||
             (_DAT_00f98094 == 0)) {
            FUN_00f3ed70(&DAT_00f9829c,0x200);
          }
          else {
            if ((_DAT_00f98298 == 0) || (_DAT_00f98094 != _DAT_00f98290 + 1)) {
              FUN_00f3ed70(_DAT_00f98090 + _DAT_00f98290 * 0x200,0x200);
              FUN_00f19ce4("read 512");
              FUN_00f19ce4("%x\n",iVar12);
            }
            else {
              FUN_00f083a8(&DAT_00f9829c,_DAT_00f98090 + _DAT_00f98290 * 0x200);
              FUN_00f57fa0(&DAT_00f9829c + _DAT_00f98298,0,0x200 - _DAT_00f98298);
              FUN_00f3ed70(&DAT_00f9829c,0x200);
            }
            _DAT_00f98290 = _DAT_00f98290 + 1;
          }
          iVar12 = iVar12 + -0x200;
        }
      }
      else {
        if (bVar10 < 0x29) {
          if (bVar10 != 0x25) goto LAB_00f3f3d8;
          FUN_00f57fa0(local_a0,0,8);
          local_a0[0] = 0;
          pbVar8 = local_a0;
          local_a0[1] = 0;
          bVar10 = 8;
          local_a0[3] = 0;
          local_a0[2] = 0x87;
          local_a0[6] = 2;
          goto LAB_00f3f134;
        }
        if (bVar10 != 0x2a) {
          bVar14 = bVar10 == 0x2f;
          goto LAB_00f3ef6c;
        }
        bVar10 = *(byte *)((int)param_1 + 0x12);
        iVar11 = 0;
        bVar4 = *(byte *)((int)param_1 + 0x13);
        iVar13 = 0;
        bVar5 = *(byte *)(param_1 + 5);
        bVar6 = *(byte *)((int)param_1 + 0x11);
        iVar12 = (uint)CONCAT11(*(undefined1 *)((int)param_1 + 0x16),
                                *(undefined1 *)((int)param_1 + 0x17)) << 9;
        while ((iVar12 != 0 && ((_DAT_9e839408 != 0xff || (DAT_00f9808c != -1))))) {
          do {
            while( true ) {
              do {
                if (((_DAT_9c102b00 & 0x80) != 0) || ((_DAT_9c102b84 & 2) != 0)) goto LAB_00f3f208;
              } while (_DAT_9e839408 != 0xff);
              if (iVar11 - 9999U < 10000) break;
              iVar11 = iVar11 + 1;
            }
            iVar9 = FUN_00f3ed28();
            iVar11 = 0;
          } while (iVar9 != -1);
LAB_00f3f208:
          _DAT_9c102b00 = _DAT_9c102b00 | 0x80;
          FUN_00f3f448(&DAT_00f9829c);
          if ((iVar13 == 0 &&
               ((uint)bVar10 << 0x10 | (uint)bVar4 << 8 | (uint)bVar5 | (uint)bVar6 << 0x18) == 1)
             && (_DAT_00f98094 == 0)) {
            _DAT_00f98294 = &DAT_00f9829c;
            _DAT_00f98090 =
                 CONCAT13(DAT_00f9829f,CONCAT12(DAT_00f9829e,CONCAT11(DAT_00f9829d,DAT_00f9829c)));
            _DAT_00f98298 = _DAT_00f982a0 & 0x1ff;
            _DAT_00f98094 = _DAT_00f982a0 + 0x1ff >> 9;
            _DAT_00f98098 = _DAT_00f982a4;
            _DAT_00f98290 = 0;
            if (((_DAT_00f982a4 & 4) != 0) &&
               (FUN_00f19ce4("will jump add exec addr\n"), _DAT_9e839408 == 0xff)) {
              FUN_00f19ce4("please wait for a few seconds\n");
            }
            if ((_DAT_00f98098 & 8) != 0) {
              DAT_00f9808d = 0xff;
            }
            if ((_DAT_00f98098 & 0x10) != 0) {
              FUN_00f58d88(local_a0,"ispsp all usb %d",0);
              DAT_00f75e34 = FUN_00f0a0c4(local_a0,0);
            }
          }
          else if (_DAT_00f98098 == 2) {
            if ((_DAT_00f98298 == 0) || (_DAT_00f98290 + 1 != _DAT_00f98094)) {
              FUN_00f083a8(_DAT_00f98090 + _DAT_00f98290 * 0x200,&DAT_00f9829c,0x200);
            }
            else {
              FUN_00f083a8(_DAT_00f98090 + _DAT_00f98290 * 0x200,&DAT_00f9829c);
              FUN_00f19ce4("write end\n");
            }
            _DAT_00f98290 = _DAT_00f98290 + 1;
          }
          iVar12 = iVar12 + -0x200;
          iVar13 = iVar13 + 1;
        }
      }
      if (_DAT_00f98290 == _DAT_00f98094) {
        _DAT_00f98094 = 0;
      }
      goto LAB_00f3f138;
    }
    if (bVar10 != 0x12) {
      if (bVar10 < 0x13) {
        bVar14 = bVar10 == 0;
      }
      else {
        if (bVar10 == 0x1a) {
          FUN_00f57fa0(local_a0,0,4);
          uVar7 = FUN_00f3ec54(*(byte *)((int)param_1 + 0x11) & 0x3f,local_a0);
          if (*(byte *)((int)param_1 + 0x11) <= uVar7) {
            uVar7 = (uint)*(byte *)((int)param_1 + 0x11);
          }
          pbVar8 = local_a0;
          local_a0[0] = (byte)uVar7;
          if ((uint)*(byte *)((int)param_1 + 0x13) < (uVar7 & 0xff)) {
            local_a0[0] = *(byte *)((int)param_1 + 0x13);
          }
          bVar10 = local_a0[0];
          goto LAB_00f3f134;
        }
        bVar14 = bVar10 == 0x1e;
      }
LAB_00f3ef6c:
      if (!bVar14) {
LAB_00f3f3d8:
        FUN_00f19ce4("WRITE:lba len ");
        FUN_00f19ce4("%x\n",0);
        return 0;
      }
      goto LAB_00f3f138;
    }
    pbVar8 = &DAT_00f5e21b;
    bVar10 = 0x24;
  }
LAB_00f3f134:
  FUN_00f3ed70(pbVar8,bVar10);
LAB_00f3f138:
  FUN_00f3ee80(param_1[1]);
  return 0;
}
