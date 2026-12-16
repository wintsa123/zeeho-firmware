// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d31168、FUN_ram_02d3c978、FUN_ram_02d10ba6、FUN_ram_02d3cabe、FUN_ram_02d3dc16，使用字符串 "assertion failed: buf_len >= psEnc->sCmn.pitc…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d3b3b2
// 地址：0x2d3b3b2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d3b3b2(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_a1;
  int iVar5;
  uint uVar6;
  undefined2 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint auStack_118 [6];
  undefined4 local_100;
  undefined4 local_fc;
  undefined1 auStack_f8 [4];
  undefined1 auStack_f4 [32];
  undefined2 local_d4 [16];
  int local_b4 [16];
  uint local_74 [17];

  iVar4 = *(int *)(param_1 + 0x11c4);
  iVar10 = *(int *)(param_1 + 0x11e8) + *(int *)(param_1 + 0x11f4) + *(int *)(param_1 + 0x11f0);
  local_100 = param_5;
  local_fc = param_3;
  if (iVar10 < iVar4) {
    FUN_ram_02d31168("assertion failed: buf_len >= psEnc->sCmn.pitch_LPC_win_length",
                     "silk/fixed/find_pitch_lags_FIX.c",0x3e);
    iVar4 = extraout_a1;
  }
  iVar1 = -(iVar4 * 2 + 8U & 0xfffffff8);
  iVar8 = (int)auStack_118 + iVar1 + 0x18;
  iVar11 = param_4 + (iVar10 - iVar4) * 2;
  FUN_ram_02d3c978(iVar8,iVar11,1);
  iVar4 = *(int *)(param_1 + 0x11f4) * 2;
  iVar11 = iVar11 + iVar4;
  iVar4 = FUN_ram_02d10ba6(iVar8 + iVar4,iVar11,
                           (*(int *)(param_1 + 0x11c4) + *(int *)(param_1 + 0x11f4) * -2) * 2);
  iVar5 = (*(int *)(param_1 + 0x11c4) + *(int *)(param_1 + 0x11f4) * -2) * 2;
  FUN_ram_02d3c978(iVar4 + iVar5,iVar5 + iVar11,2);
  FUN_ram_02d3cabe(local_74,auStack_f8,iVar8,*(undefined4 *)(param_1 + 0x11c4),
                   *(int *)(param_1 + 0x1228) + 1,local_100);
  local_74[0] = ((int)((local_74[0] & 0xffff) * 0x42) >> 0x10) + ((int)local_74[0] >> 0x10) * 0x42 +
                local_74[0] + 1;
  iVar4 = FUN_ram_02d3dc16(auStack_f4,local_74,*(undefined4 *)(param_1 + 0x1228));
  uVar6 = local_74[0] * (-1 < (int)local_74[0]) | -local_74[0] * (uint)((int)local_74[0] < 0);
  uVar12 = iVar4 * (uint)(0 < iVar4) | (uint)(iVar4 < 1);
  if (uVar6 == 0) {
    iVar4 = 0x20;
  }
  else {
    iVar4 = 0;
    for (; (uVar6 & 0x80000000) == 0; uVar6 = uVar6 << 1 | 1) {
      iVar4 = iVar4 + 1;
    }
  }
  uVar9 = local_74[0] << (iVar4 - 1U & 0x1f);
  iVar5 = 0;
  for (uVar6 = uVar12; (uVar6 & 0x80000000) == 0; uVar6 = uVar6 << 1 | 1) {
    iVar5 = iVar5 + 1;
  }
  iVar13 = uVar12 << (iVar5 - 1U & 0x1f);
  iVar8 = (int)(short)(0x1fffffff / (iVar13 >> 0x10));
  iVar11 = ((int)((uVar9 & 0xffff) * iVar8) >> 0x10) + ((int)uVar9 >> 0x10) * iVar8;
  uVar9 = uVar9 + (int)((ulonglong)((longlong)iVar13 * (longlong)iVar11) >> 0x20) * -8;
  uVar6 = (iVar4 - (iVar5 - 1U)) + 0xc;
  iVar11 = iVar11 + ((int)((uVar9 & 0xffff) * iVar8) >> 0x10) + ((int)uVar9 >> 0x10) * iVar8;
  if ((int)uVar6 < 0) {
    uVar6 = -uVar6;
    uVar12 = 0x7fffffff >> (uVar6 & 0x1f);
    if (iVar11 <= (int)uVar12) {
      iVar4 = -0x80000000 >> (uVar6 & 0x1f);
      uVar12 = iVar11 * (uint)(iVar4 <= iVar11) | iVar4 * (uint)(iVar11 < iVar4);
    }
    iVar11 = uVar12 << (uVar6 & 0x1f);
  }
  else if ((int)uVar6 < 0x20) {
    iVar11 = iVar11 >> (uVar6 & 0x1f);
  }
  else {
    iVar11 = 0;
  }
  *(int *)(param_2 + 0x188) = iVar11;
  FUN_ram_02d3cae8(local_b4,auStack_f4,*(undefined4 *)(param_1 + 0x1228));
  iVar4 = *(int *)(param_1 + 0x1228);
  for (iVar5 = 0; iVar5 < iVar4; iVar5 = iVar5 + 1) {
    iVar11 = local_b4[iVar5] >> 0xc;
    if (iVar11 < 0x8000) {
      if (iVar11 < -0x8000) {
        uVar7 = 0x8000;
      }
      else {
        uVar7 = (undefined2)iVar11;
      }
    }
    else {
      uVar7 = 0x7fff;
    }
    local_d4[iVar5] = uVar7;
  }
  FUN_ram_02d444a0(local_d4,iVar4,0xfd71);
  FUN_ram_02d44512(local_fc,param_4,local_d4,iVar10,*(undefined4 *)(param_1 + 0x1228),
                   *(undefined4 *)(param_1 + 0x13e4));
  if ((*(char *)(param_1 + 0x129d) == '\0') || (*(int *)(param_1 + 0x1238) != 0)) {
    FUN_ram_02d10b6c(param_2 + 0x7c,0,0x10);
    *(undefined2 *)(param_1 + 0x129a) = 0;
    *(undefined1 *)(param_1 + 0x129c) = 0;
    *(undefined4 *)(param_1 + 0x21b0) = 0;
  }
  else {
    iVar4 = (*(short *)(param_1 + 0x11b4) * 0xccce >> 0x10) + *(short *)(param_1 + 0x11b4) * -4 +
            *(short *)(param_1 + 0x1228) * -0x20 + 0x1333 +
            ((int)*(char *)(param_1 + 0x11bd) >> 1) * -0x4cc +
            ((*(short *)(param_1 + 0x1268) * 0xf99b >> 0x10) - (int)*(short *)(param_1 + 0x1268));
    uVar6 = iVar4 * (uint)(-0x8001 < iVar4) | (uint)(iVar4 < -0x8000) * -0x8000;
    *(undefined4 *)((int)auStack_118 + iVar1) = *(undefined4 *)(param_1 + 0x122c);
    uVar3 = *(undefined4 *)(param_1 + 0x11e0);
    *(uint *)((int)auStack_118 + iVar1 + 4) =
         uVar6 * ((int)uVar6 < 0x7fff) | (uint)(0x7ffe < (int)uVar6) * 0x7fff;
    *(undefined4 *)((int)auStack_118 + iVar1 + 8) = uVar3;
    *(undefined4 *)((int)auStack_118 + iVar1 + 0xc) = *(undefined4 *)(param_1 + 0x1224);
    *(undefined4 *)((int)auStack_118 + iVar1 + 0x10) = *(undefined4 *)(param_1 + 0x11e4);
    uVar3 = *(undefined4 *)(param_1 + 0x11c0);
    *(undefined4 *)((int)auStack_118 + iVar1 + 0x14) = *(undefined4 *)(param_1 + 0x13e4);
    iVar4 = FUN_ram_02d3cc72(local_fc,param_2 + 0x7c,param_1 + 0x129a,param_1 + 0x129c,
                             param_1 + 0x21b0,uVar3);
    if (iVar4 == 0) {
      uVar2 = 2;
    }
    else {
      uVar2 = 1;
    }
    *(undefined1 *)(param_1 + 0x129d) = uVar2;
  }
  return;
}
