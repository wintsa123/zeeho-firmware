// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f592b4、FUN_00f592ec、FUN_00f57fa0、FUN_00f083a8、FUN_00f377a0，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f38560
// 地址：0xf38560
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f38560(int param_1,int param_2,uint *param_3,int param_4,int param_5)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int extraout_r2;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  uint local_fc;
  int local_f4;
  int local_f0;
  uint local_ec;
  undefined4 local_e8;
  uint uStack_e4;
  uint local_e0;
  uint *local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  char local_b0 [4];
  uint local_ac [4];
  int local_9c;
  int local_98;
  undefined4 local_94;
  undefined4 local_90;
  int local_8c;
  undefined4 local_88;
  uint local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  int local_70;
  int local_6c;
  int local_68 [2];
  undefined8 local_60;
  int local_58;
  int iStack_54;

  bVar8 = (byte)param_3[7];
  local_9c = *(int *)(param_1 + 0x18);
  iVar11 = *(int *)(param_1 + 0xa4);
  if (bVar8 == 0) {
    bVar8 = 0xff;
  }
  local_94 = 0;
  local_90 = 0;
  local_ac[1] = 0;
  if ((*param_3 & 0x80) == 0) {
    local_f4 = FUN_00f592b4(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                            *(undefined4 *)(iVar11 + 0x68));
    local_d0 = 1;
    param_5 = 0;
  }
  else {
    local_f4 = FUN_00f592b4(*(undefined4 *)(iVar11 + 0x78),*(undefined4 *)(iVar11 + 0x7c),
                            *(undefined4 *)(iVar11 + 0x68));
    if (param_5 == -1) {
      param_5 = 0;
      local_d0 = *(int *)(iVar11 + 0x70);
    }
    else {
      local_d0 = param_5 + 1;
    }
  }
  local_d8 = param_3 + param_5;
  local_cc = (local_f4 >> 2) * param_5;
  iVar5 = param_5 + 1;
  iVar9 = param_5 * local_f4;
  local_d4 = 0;
  do {
    local_d8 = local_d8 + 1;
    if (local_d0 <= param_5) {
      return 0;
    }
    local_ec = *local_d8;
    if (local_ec == 0xffffffff) {
      iVar4 = 0;
      if ((*param_3 & 0x10) == 0) {
        iVar3 = 1;
        iVar1 = iVar9;
      }
      else {
        iVar3 = -1;
        iVar1 = local_f4 * iVar5 + -1;
      }
      uVar6 = iVar1 + local_d4;
      while( true ) {
        if ((int)param_3[6] <= iVar4) {
          return -0x1c;
        }
        uVar7 = (int)(uint)*(byte *)(*(int *)(iVar11 + 0x210) + ((int)uVar6 >> 2)) >>
                ((uVar6 & 3) << 1) & 3;
        if (((uVar7 != 1) && (uVar7 != 3)) &&
           ((local_ec = uVar6 << (*(int *)(iVar11 + 0x68) - *(int *)(iVar11 + 0x60) & 0xffU),
            param_4 == 0 || (*(uint *)(param_4 + param_5 * 4 + 4) != local_ec)))) break;
        uVar6 = uVar6 + iVar3;
        iVar4 = iVar4 + 1;
      }
    }
    uVar6 = *param_3;
    local_b0[2] = ~bVar8;
    switch(uVar6 & 0xf) {
    case 1:
      local_b0[1] = 1;
      local_f0 = 3;
      local_b0[3] = 1;
      local_e0 = 7;
      break;
    case 2:
      local_f0 = 2;
      local_b0[1] = 1;
      local_e0 = 6;
      local_b0[3] = 3;
      break;
    default:
      return -0x16;
    case 4:
      local_b0[1] = 0xc;
      local_b0[3] = 0xf;
      local_f0 = 1;
      local_e0 = 4;
      break;
    case 8:
      local_b0[1] = 0xf;
      local_b0[3] = 0xff;
      local_e0 = 0;
      local_f0 = 0;
    }
    local_b0[0] = '\0';
    uVar7 = *(uint *)(iVar11 + 0x60);
    uVar13 = FUN_00f592ec(local_ec,(int)local_ec >> 0x1f,uVar7);
    iVar4 = local_f4 >> local_f0;
    if ((uVar6 & 0x4000) == 0) {
      if ((uVar6 & 0x40000) == 0) {
        uVar6 = *(int *)(param_1 + 0x14) + -1 + iVar4 & -*(int *)(param_1 + 0x14);
        FUN_00f57fa0(param_2,0xff,*(int *)(param_1 + 0x18) * (uVar6 >> (uVar7 & 0xff)) + uVar6);
        FUN_00f083a8(param_2 + uVar6 + param_3[2],param_3[8],param_3[5]);
        uVar7 = 0;
        local_fc = uVar6;
      }
      else {
        uVar7 = param_3[5];
        if ((uVar6 & 0x100) != 0) {
          uVar7 = uVar7 + 1;
        }
        uVar6 = 0;
        local_fc = *(int *)(param_1 + 0x14) + -1 + iVar4 + uVar7 & -*(int *)(param_1 + 0x14);
        FUN_00f57fa0(param_2,0xff,local_fc);
        FUN_00f083a8(param_2,param_3[8],param_3[5]);
      }
    }
    else {
      local_fc = 1 << (*(uint *)(iVar11 + 0x68) & 0xff);
      uVar6 = (uint)uVar13 & ~(local_fc - 1);
      uVar7 = (uint)((ulonglong)uVar13 >> 0x20) & ~((int)(local_fc - 1) >> 0x1f);
      uVar13 = CONCAT44(uVar7,uVar6);
      uVar14 = FUN_00f377a0(param_1,uVar7,uVar6,uVar7,local_fc,local_ac,param_2);
      if (((int)uVar14 < 0) && (local_ac[0] != local_fc)) {
        return (int)uVar14;
      }
      local_9c = *(int *)(param_1 + 0x18) * (local_fc >> (*(uint *)(iVar11 + 0x60) & 0xff));
      local_8c = param_2 + local_fc;
      iVar3 = FUN_00f378ec(param_1,(int)((ulonglong)uVar14 >> 0x20),
                           uVar6 + *(uint *)(param_1 + 0x14),
                           uVar7 + CARRY4(uVar6,*(uint *)(param_1 + 0x14)),local_ac + 1);
      if (iVar3 < 0) {
        return iVar3;
      }
      if (local_98 != local_9c) {
        return iVar3;
      }
      uVar10 = *(uint *)(iVar11 + 0x60);
      iVar3 = FUN_00f592d0(uVar6,uVar7,uVar10);
      uVar7 = local_ec - iVar3 << (uVar10 & 0xff);
      FUN_00f57fa0(param_2 + uVar7,0xff,iVar4);
      uVar6 = *(int *)(param_1 + 0x18) * (local_ec - iVar3) + local_fc;
    }
    uStack_e4 = (uint)((ulonglong)uVar13 >> 0x20);
    local_e8 = (undefined4)uVar13;
    if ((*param_3 & 0x100) != 0) {
      *(undefined1 *)(param_2 + uVar6 + param_3[3]) = *(undefined1 *)((int)param_3 + param_5 + 0x10)
      ;
    }
    for (iVar4 = 0; iVar4 < local_f4; iVar4 = iVar4 + 4) {
      uVar6 = (uint)*(byte *)(*(int *)(iVar11 + 0x210) + local_cc + (iVar4 >> 2));
      iVar3 = iVar4;
      do {
        iVar1 = uVar7 + (iVar3 >> local_f0);
        uVar10 = iVar3 << (3U - local_f0 & 0xff);
        iVar3 = iVar3 + 1;
        *(byte *)(param_2 + iVar1) =
             *(byte *)(param_2 + iVar1) & ~(local_b0[uVar6 & 3] << (local_e0 & uVar10));
        uVar6 = uVar6 >> 2;
      } while (iVar3 != iVar4 + 4);
    }
    FUN_00f57fa0(local_68,0,0x48);
    local_58 = 1 << (*(uint *)(iVar11 + 0x68) & 0xff);
    iStack_54 = local_58 >> 0x1f;
    local_68[0] = param_1;
    local_60 = uVar13;
    iVar4 = FUN_00f3cd38(param_1,local_68);
    if (iVar4 < 0) {
      return iVar4;
    }
    local_7c = *(undefined4 *)(param_1 + 0x18);
    bVar12 = (*param_3 & 0x40000) == 0;
    if (bVar12) {
      local_6c = extraout_r2;
      uVar6 = local_fc;
    }
    else {
      local_6c = 0;
      uVar6 = uStack_e4;
    }
    pcVar2 = *(code **)(param_1 + 0x58);
    if (bVar12) {
      local_6c = param_2 + uVar6;
    }
    local_88 = 0;
    local_74 = 0;
    local_84 = local_fc;
    local_78 = 0;
    local_80 = 0;
    local_70 = param_2;
    if (pcVar2 == (code *)0x0) {
      iVar4 = -0x5f;
    }
    else if ((*(uint *)(param_1 + 4) & 0x400) == 0) {
      iVar4 = -0x1e;
    }
    else {
      iVar4 = (*pcVar2)(param_1,pcVar2,local_e8,uStack_e4,&local_88);
    }
    local_cc = local_cc + (local_f4 >> 2);
    local_d4 = local_d4 + local_f4;
    if (iVar4 < 0) {
      return iVar4;
    }
    param_5 = param_5 + 1;
    *local_d8 = local_ec;
  } while( true );
}
