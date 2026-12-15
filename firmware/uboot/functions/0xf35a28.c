// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f3546c、FUN_00f083a8、FUN_00f3559c、FUN_00f592ec、FUN_00f19ce4，使用字符串 "MMC: SET_DSR failed "，并访问全局量 DAT_00f5be08，按多分支选择处理路径。
// 名称：FUN_00f35a28
// 地址：0xf35a28
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f35a28(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 *puVar8;
  bool bVar9;
  longlong lVar10;
  uint *local_594;
  undefined4 local_590;
  undefined4 local_58c;
  undefined4 local_588;
  undefined1 *local_584;
  undefined4 local_580;
  undefined4 local_57c;
  undefined4 local_578;
  undefined2 auStack_574 [2];
  undefined4 local_570;
  int local_56c;
  uint local_568;
  uint local_564;
  uint local_560;
  uint local_55c;
  undefined2 auStack_558 [2];
  undefined4 local_554;
  int local_550;
  undefined2 auStack_53c [2];
  undefined4 local_538;
  undefined4 local_534;
  undefined4 local_520;
  int local_51c;
  uint local_500;
  uint local_4fc;
  undefined1 auStack_480 [156];
  byte local_3e4;
  byte local_3e0;
  byte local_3d8;
  char local_3d1;
  undefined1 local_3cd;
  byte local_3c0;
  byte local_3ac;
  byte local_3ab;
  byte local_3aa;
  byte local_3a9;
  byte local_3a3;
  byte local_3a0;
  byte local_39e;
  undefined1 auStack_240 [12];
  uint local_234;
  uint local_230;
  uint local_224;
  byte local_1a0;
  char local_191;
  char local_187;
  byte local_180;
  byte local_17c;
  undefined1 auStack_16c [12];
  byte local_160;

  local_56c = 0;
  auStack_574[0] = 2;
  local_570 = 7;
  iVar1 = FUN_00f3546c(param_1,auStack_574);
  if (iVar1 != 0) {
    return iVar1;
  }
  FUN_00f083a8(param_1 + 0x4c,&local_568,0x10);
  auStack_574[0] = 3;
  local_56c = (uint)*(ushort *)(param_1 + 0x5c) << 0x10;
  local_570 = 0x15;
  iVar1 = FUN_00f3546c(param_1,auStack_574,0);
  if (iVar1 != 0) {
    return iVar1;
  }
  if ((*(uint *)(param_1 + 0xc) & 0x20000) != 0) {
    *(short *)(param_1 + 0x5c) = (short)(local_568 >> 0x10);
  }
  auStack_574[0] = 9;
  local_570 = 7;
  local_56c = (uint)*(ushort *)(param_1 + 0x5c) << 0x10;
  iVar1 = FUN_00f3546c(param_1,auStack_574,0);
  FUN_00f3559c(param_1,1000);
  if (iVar1 != 0) {
    return iVar1;
  }
  *(uint *)(param_1 + 0x3c) = local_568;
  *(uint *)(param_1 + 0x40) = local_564;
  *(uint *)(param_1 + 0x44) = local_560;
  *(uint *)(param_1 + 0x48) = local_55c;
  if (*(int *)(param_1 + 0xc) == 0x10000) {
    switch((local_568 & 0x3fffffff) >> 0x1a) {
    default:
      uVar6 = 0x10102;
      break;
    case 1:
      uVar6 = 0x10104;
      break;
    case 2:
      uVar6 = 0x10202;
      break;
    case 3:
      uVar6 = 0x10300;
      break;
    case 4:
      uVar6 = 0x10400;
    }
    *(undefined4 *)(param_1 + 0xc) = uVar6;
  }
  iVar7 = *(int *)(&DAT_00f5be08 + ((local_568 & 0x7f) >> 3) * 4);
  iVar5 = -((int)(local_564 << 0x13) >> 0x1f);
  iVar1 = *(int *)(&DAT_00f5bdf8 + (local_568 & 7) * 4);
  *(int *)(param_1 + 0x30) = iVar5;
  *(int *)(param_1 + 0x60) = iVar1 * iVar7;
  bVar9 = (*(uint *)(param_1 + 0xc) & 0x20000) == 0;
  if (bVar9) {
    local_55c = (local_55c & 0x3ffffff) >> 0x16;
  }
  uVar4 = 1 << ((local_564 & 0xfffff) >> 0x10);
  if (bVar9) {
    *(int *)(param_1 + 0x68) = 1 << (local_55c & 0xff);
  }
  if (!bVar9) {
    *(uint *)(param_1 + 0x68) = uVar4;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar2 = local_560 >> 0x1e | (local_564 & 0x3ff) << 2;
    uVar3 = (local_560 & 0x3ffff) >> 0xf;
  }
  else {
    uVar2 = local_560 >> 0x10 | (local_564 & 0x3f) << 0x10;
    uVar3 = 8;
  }
  *(uint *)(param_1 + 100) = uVar4;
  lVar10 = FUN_00f592ec(uVar2 + 1,0xfffffffe < uVar2,uVar3 + 2);
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  if (0x200 < uVar4) {
    *(undefined4 *)(param_1 + 100) = 0x200;
  }
  *(longlong *)(param_1 + 0x78) = lVar10 * (int)uVar4;
  if (0x200 < *(uint *)(param_1 + 0x68)) {
    *(undefined4 *)(param_1 + 0x68) = 0x200;
  }
  if ((iVar5 != 0) && (*(int *)(param_1 + 0x2c) != -1)) {
    local_56c = *(int *)(param_1 + 0x2c) << 0x10;
    auStack_574[0] = 4;
    local_570 = 0;
    iVar1 = FUN_00f3546c(param_1,auStack_574);
    if (iVar1 != 0) {
      FUN_00f19ce4("MMC: SET_DSR failed\n");
    }
  }
  auStack_574[0] = 7;
  local_570 = 0x15;
  local_56c = (uint)*(ushort *)(param_1 + 0x5c) << 0x10;
  iVar1 = FUN_00f3546c(param_1,auStack_574,0);
  if (iVar1 != 0) {
    return iVar1;
  }
  *(undefined4 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x5e) = 0xff;
  if (((*(uint *)(param_1 + 0xc) & 0x20000) == 0) && (0x103ff < *(uint *)(param_1 + 0xc))) {
    iVar1 = FUN_00f35550(param_1,auStack_480);
    if ((iVar1 == 0) && (1 < local_3c0)) {
      uVar2 = (uint)local_3aa << 0x10 | (uint)local_3ab << 8 | (uint)local_3ac;
      uVar3 = uVar2 | (uint)local_3a9 << 0x18;
      uVar4 = (int)uVar3 >> 0x1f;
      uVar3 = uVar4 << 9 | uVar3 >> 0x17;
      if ((uVar4 & 0x7fffff) >> 0xb != 0 ||
          0x800 < (((uint)local_3aa << 0x10 & 0x7fffff | (uint)local_3ab << 8) >> 0xb | uVar3 << 0xc
                  )) {
        *(uint *)(param_1 + 0x78) = uVar2 << 9;
        *(uint *)(param_1 + 0x7c) = uVar3;
      }
    }
    switch(local_3c0) {
    case 1:
      uVar6 = 0x10401;
      break;
    case 2:
      uVar6 = 0x10402;
      break;
    case 3:
      uVar6 = 0x10403;
      break;
    default:
      goto switchD_00f35dcc_caseD_4;
    case 5:
      uVar6 = 0x10429;
      break;
    case 6:
      uVar6 = 0x10405;
    }
    *(undefined4 *)(param_1 + 0xc) = uVar6;
switchD_00f35dcc_caseD_4:
    if (((local_3e0 & 1) == 0) || ((local_3e4 & 0x1f) == 0)) {
      iVar1 = (((*(uint *)(param_1 + 0x44) & 0x3ff) >> 5) + 1) *
              (((*(uint *)(param_1 + 0x44) & 0x7fff) >> 10) + 1);
    }
    else {
      iVar1 = FUN_00f35660(param_1,0xaf,1);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (uint)local_3a0 << 0x13;
    }
    *(int *)(param_1 + 0x6c) = iVar1;
    if (((local_3e0 & 1) != 0) || (local_39e != 0)) {
      *(undefined1 *)(param_1 + 0x5e) = local_3cd;
    }
    iVar5 = 4;
    *(uint *)(param_1 + 0x80) = (uint)local_39e << 0x11;
    *(undefined4 *)(param_1 + 0x84) = 0;
    *(uint *)(param_1 + 0x88) = (uint)local_3d8 << 0x11;
    *(undefined4 *)(param_1 + 0x8c) = 0;
    iVar1 = param_1;
    puVar8 = auStack_480;
    do {
      iVar5 = iVar5 + -1;
      iVar7 = (uint)(byte)puVar8[0x90] * 0x100 + (uint)(byte)puVar8[0x91] * 0x10000 +
              (uint)(byte)puVar8[0x8f];
      *(int *)(iVar1 + 0x90) = iVar7;
      *(undefined4 *)(iVar1 + 0x94) = 0;
      lVar10 = (longlong)iVar7 * (longlong)(int)(uint)local_3a0;
      *(longlong *)(iVar1 + 0x90) = lVar10;
      *(ulonglong *)(iVar1 + 0x90) = (ulonglong)local_3a3 * lVar10;
      iVar1 = iVar1 + 8;
      puVar8 = puVar8 + 3;
    } while (iVar5 != 0);
  }
  iVar1 = FUN_00f35374(param_1,*(undefined1 *)(param_1 + 0x5f));
  if (iVar1 != 0) {
    return iVar1;
  }
  if ((*(uint *)(param_1 + 0xc) & 0x20000) == 0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    if (0x103ff < *(uint *)(param_1 + 0xc)) {
      iVar1 = FUN_00f35550(param_1,auStack_240);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = FUN_00f35660(param_1,0xb9,1);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = FUN_00f35550(param_1,auStack_240);
      if (iVar1 != 0) {
        return iVar1;
      }
      if (local_187 != '\0') {
        uVar4 = *(uint *)(param_1 + 0x24);
        if ((local_17c & 2) == 0) goto LAB_00f361b0;
        uVar4 = uVar4 | 0x11;
        goto LAB_00f361b4;
      }
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x24) = 0;
    auStack_558[0] = 0x37;
    local_554 = 0x15;
    local_550 = (uint)*(ushort *)(param_1 + 0x5c) << 0x10;
    iVar1 = FUN_00f3546c(param_1,auStack_558);
    if (iVar1 != 0) {
      return iVar1;
    }
    local_554 = 0x15;
    auStack_558[0] = 0x33;
    iVar1 = 4;
    local_550 = 0;
    do {
      local_588 = 8;
      local_58c = 1;
      local_590 = 1;
      local_594 = &local_500;
      iVar5 = FUN_00f3546c(param_1,auStack_558,&local_594);
      if (iVar5 == 0) {
        uVar4 = (local_500 >> 8 & 0xff) << 0x10;
        uVar2 = (local_500 >> 0x10 & 0xff) << 8;
        *(uint *)(param_1 + 0x34) = local_500 << 0x18 | uVar4 | uVar2 | local_500 >> 0x18;
        uVar3 = (local_500 << 0x18 & 0xfffffff) >> 0x18;
        *(uint *)(param_1 + 0x38) =
             local_4fc << 0x18 | (local_4fc >> 8 & 0xff) << 0x10 | (local_4fc >> 0x10 & 0xff) << 8 |
             local_4fc >> 0x18;
        if (uVar3 == 1) {
          uVar6 = 0x2010a;
        }
        else {
          uVar6 = 0x20100;
          if ((uVar3 != 0) && (uVar3 == 2)) {
            if ((uVar2 & 0x8000) == 0) {
              uVar6 = 0x20200;
            }
            else {
              uVar6 = 0x20300;
            }
          }
        }
        *(undefined4 *)(param_1 + 0xc) = uVar6;
        if ((uVar4 & 0x40000) != 0) {
          *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 0x100;
        }
        if (*(int *)(param_1 + 0xc) == 0x20100) goto LAB_00f361c4;
        iVar1 = 5;
        goto LAB_00f3603c;
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
LAB_00f361bc:
    if (iVar5 != 0) {
      return iVar5;
    }
  }
  goto LAB_00f361c4;
  while( true ) {
    auStack_53c[0] = 6;
    local_538 = 0x15;
    local_534 = 0xfffff1;
    local_578 = 0x40;
    local_57c = 1;
    local_580 = 1;
    local_584 = auStack_240;
    iVar5 = FUN_00f3546c(param_1,auStack_53c,&local_584);
    if (iVar5 != 0) goto LAB_00f361bc;
    if ((local_224 >> 8 & 2) == 0) break;
LAB_00f3603c:
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) break;
  }
  if (((local_234 >> 8 & 2) != 0) && ((*(uint *)(*(int *)(param_1 + 8) + 8) & 0x11) == 0x11)) {
    auStack_53c[0] = 6;
    local_538 = 0x15;
    local_534 = 0x80fffff1;
    local_578 = 0x40;
    local_57c = 1;
    local_580 = 1;
    local_584 = auStack_240;
    iVar5 = FUN_00f3546c(param_1,auStack_53c,&local_584);
    if (iVar5 != 0) goto LAB_00f361bc;
    if ((local_230 & 0xf) != 1) goto LAB_00f361c4;
    uVar4 = *(uint *)(param_1 + 0x24);
LAB_00f361b0:
    uVar4 = uVar4 | 1;
LAB_00f361b4:
    *(uint *)(param_1 + 0x24) = uVar4;
  }
LAB_00f361c4:
  uVar4 = *(uint *)(*(int *)(param_1 + 8) + 8) & *(uint *)(param_1 + 0x24);
  *(uint *)(param_1 + 0x24) = uVar4;
  if ((*(uint *)(param_1 + 0xc) & 0x20000) == 0) {
    iVar1 = 0;
    do {
      uVar4 = *(uint *)((int)&DAT_00f5bde0 + iVar1);
      if (((uVar4 == 0) ||
          ((*(uint *)(&UNK_00f5bdec + uVar4 * 4) & *(uint *)(*(int *)(param_1 + 8) + 8)) != 0)) &&
         (iVar5 = FUN_00f35660(param_1,0xb7,uVar4 & 0xff), iVar5 == 0)) {
        *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(&UNK_00f5d520 + iVar1);
        FUN_00f35354(param_1);
        iVar5 = FUN_00f35550(param_1,auStack_240);
        if ((((iVar5 == 0) && (local_3e0 == local_1a0)) &&
            ((local_3d1 == local_191 && ((local_3c0 == local_180 && (local_3a0 == local_160)))))) &&
           (iVar5 = FUN_00f58054(&local_3ac,auStack_16c,4), iVar5 == 0)) {
          *(uint *)(param_1 + 0x24) =
               *(uint *)(param_1 + 0x24) | *(uint *)(&UNK_00f5bdec + uVar4 * 4);
          break;
        }
      }
      iVar1 = iVar1 + 4;
    } while (iVar1 != 0xc);
    if ((*(uint *)(param_1 + 0x24) & 1) == 0) goto LAB_00f3638c;
    if ((*(uint *)(param_1 + 0x24) & 0x10) == 0) {
      uVar6 = 26000000;
    }
    else {
      uVar6 = 52000000;
    }
  }
  else {
    if ((uVar4 & 0x100) != 0) {
      auStack_574[0] = 0x37;
      local_570 = 0x15;
      local_56c = (uint)*(ushort *)(param_1 + 0x5c) << 0x10;
      iVar1 = FUN_00f3546c(param_1,auStack_574,0);
      if (iVar1 != 0) {
        return iVar1;
      }
      local_570 = 0x15;
      auStack_574[0] = 6;
      local_56c = 2;
      iVar1 = FUN_00f3546c(param_1,auStack_574);
      if (iVar1 != 0) {
        return iVar1;
      }
      *(undefined4 *)(param_1 + 0x1c) = 4;
      FUN_00f35354(param_1);
    }
    if ((*(uint *)(param_1 + 0x24) & 1) == 0) {
      uVar6 = 25000000;
    }
    else {
      uVar6 = 50000000;
    }
  }
  *(undefined4 *)(param_1 + 0x60) = uVar6;
LAB_00f3638c:
  iVar1 = FUN_00f35a04(param_1,*(undefined4 *)(param_1 + 0x60));
  uVar4 = *(uint *)(param_1 + 100);
  uVar2 = uVar4 & 0xcccccccc;
  bVar9 = uVar2 == 0;
  if (bVar9) {
    uVar2 = 0;
  }
  local_51c = *(int *)(param_1 + 0x74);
  if (!bVar9) {
    uVar2 = 2;
  }
  if ((uVar4 & 0xaaaaaaaa) != 0) {
    uVar2 = uVar2 + 1;
  }
  *(undefined1 *)(param_1 + 0xba) = 0;
  bVar9 = (uVar4 & 0xf0f0f0f0) == 0;
  *(undefined1 *)(param_1 + 0xbb) = 0;
  if (bVar9) {
    iVar1 = 0;
  }
  local_520 = *(undefined4 *)(param_1 + 0x70);
  if (!bVar9) {
    iVar1 = 4;
  }
  uVar3 = uVar4 & 0xff00ff00;
  bVar9 = uVar3 == 0;
  if (bVar9) {
    uVar3 = 0;
  }
  *(uint *)(param_1 + 0xc4) = uVar4;
  if (!bVar9) {
    uVar3 = 8;
  }
  if ((uVar4 & 0xffff0000) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0x10;
  }
  *(uint *)(param_1 + 200) = uVar2 + iVar1 + uVar3 + iVar5;
  if (local_51c == 0) {
    local_520 = FUN_00f58e68(local_520);
    local_51c = 0;
  }
  else {
    FUN_00f57c04();
  }
  *(undefined4 *)(param_1 + 0xc0) = local_520;
  FUN_00f58d88(param_1 + 0xcc,"Man %06x Snr %04x%04x",*(undefined1 *)(param_1 + 0x4f),
               *(undefined2 *)(param_1 + 0x54),*(undefined2 *)(param_1 + 0x5a));
  uVar4 = *(uint *)(param_1 + 0x50);
  FUN_00f58d88(param_1 + 0xf5,"%c%c%c%c%c%c",*(undefined1 *)(param_1 + 0x4c),uVar4 >> 0x18,
               (uVar4 & 0xffffff) >> 0x10,(uVar4 & 0xffff) >> 8,uVar4 & 0xff,
               *(undefined1 *)(param_1 + 0x57));
  FUN_00f58d88(param_1 + 0x10a,"%d.%d",(*(uint *)(param_1 + 0x54) & 0xffffff) >> 0x14,
               (*(uint *)(param_1 + 0x54) & 0xfffff) >> 0x10);
  FUN_00f34458(param_1 + 0xb0);
  return 0;
}
