// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d528fe、FUN_ram_02e6869e、FUN_ram_02d5591c、FUN_ram_02d55c1e、FUN_ram_02d55c50，使用字符串 "[SS] WARNING!!!! pPGC is NULL. "，并访问全局量 LAB_ram_02d62f92，根据条件分支处理。
// 名称：FUN_ram_02d62de0
// 地址：0x2d62de0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d62de0(int param_1)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  ushort uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  ushort local_5e;
  short local_5c;
  ushort local_5a;
  undefined1 local_58 [8];
  undefined1 local_50 [8];
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  undefined4 local_38;
  undefined4 local_34;

  iVar4 = FUN_ram_02d528fe();
  if (iVar4 == 0) {
    FUN_ram_02e6869e("[SS] WARNING!!!! pPGC is NULL.\n");
    return 0xffffffff;
  }
  local_5e = 0;
  FUN_ram_02d5591c(&local_5e);
  if ((local_5e < 8) && (*(short *)(iVar4 + (uint)local_5e * 2 + 0xc) < 0)) {
    return 0;
  }
  local_5c = 0;
  local_5a = 0;
  FUN_ram_02d55c1e(&local_5c);
  FUN_ram_02d55c50(&local_5a);
  FUN_ram_02d10b6c(local_58,0,8);
  FUN_ram_02d10b6c(local_50,0,8);
  FUN_ram_02d10b6c(local_48,0,8);
  FUN_ram_02d10b6c(local_40,0,8);
  uVar5 = 0;
  uVar13 = 0;
  uVar16 = 0;
  uVar12 = 0;
  for (uVar7 = 0; uVar7 < *(ushort *)(param_1 + 0x5e); uVar7 = uVar7 + 1 & 0xff) {
    uVar14 = uVar12;
    if (*(short *)(iVar4 + uVar7 * 2 + 0xc) < 0) {
      puVar9 = (uint *)(uVar7 * 8 + 0x60 + param_1);
      uVar15 = *puVar9;
      local_34 = puVar9[1];
      uVar14 = uVar12 + 1 & 0xff;
      local_38._2_1_ = (byte)(uVar15 >> 0x10);
      bVar2 = local_38._2_1_;
      uVar10 = (uint)local_38._2_1_;
      local_38._3_1_ = (byte)(uVar15 >> 0x18);
      bVar3 = local_38._3_1_;
      uVar11 = (uint)local_38._3_1_;
      uVar1 = (undefined1)uVar7;
      local_38 = uVar15;
      local_58[uVar12] = uVar1;
      uVar12 = local_38 << 0x18;
      local_38 = (uVar15 >> 8 & 0xff) << 0x10 | uVar10 << 8 | uVar11 | uVar12;
      uVar8 = (ushort)local_34._1_1_;
      local_34 = (uint)uVar8 << 0x10 | (local_34 >> 0x10 & 0xff) << 8 | local_34 >> 0x18 |
                 local_34 << 0x18;
      if ((uVar12 & 0xc000000) == 0x4000000) {
        if (local_5c == CONCAT11(bVar2,bVar3)) {
          if (local_5a == uVar8) {
            local_50[uVar16] = uVar1;
            uVar16 = uVar16 + 1 & 0xff;
          }
          else {
            local_48[uVar13] = uVar1;
            uVar13 = uVar13 + 1 & 0xff;
          }
        }
        else if (local_5a == uVar8) {
          local_40[uVar5] = uVar1;
          uVar5 = uVar5 + 1 & 0xff;
        }
      }
    }
    uVar12 = uVar14;
  }
  if (uVar16 != 1) {
    if (uVar16 < 2) {
      if (uVar13 == 1) {
LAB_ram_02d62f92:
        FUN_ram_02d5541e(local_48[0]);
        return 0;
      }
      if (uVar13 < 2) {
        if (uVar5 == 0) {
          if (uVar12 == 0) {
            local_48[0] = 0xf;
            goto LAB_ram_02d62f92;
          }
          local_50[0] = local_58[0];
        }
        else {
          local_50[0] = local_40[0];
        }
      }
      else {
        local_50[0] = local_48[0];
      }
    }
    else {
      FUN_ram_02d58c32(local_50[0]);
    }
  }
  uVar6 = FUN_ram_02d5541e(local_50[0]);
  return uVar6;
}
