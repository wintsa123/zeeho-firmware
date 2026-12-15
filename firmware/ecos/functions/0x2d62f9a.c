// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d528fe、FUN_ram_02e6869e、FUN_ram_02d5594e、FUN_ram_02d55c82、FUN_ram_02d55cb4，使用字符串 "[SS] WARNING!!!! pPGC is NULL. "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d62f9a
// 地址：0x2d62f9a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d62f9a(int param_1)

{
  ushort uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ushort local_b8;
  short local_b6;
  ushort local_b4;
  ushort local_b2;
  undefined1 local_b0 [32];
  undefined1 local_90 [32];
  undefined1 local_70 [32];
  undefined1 local_50 [32];

  iVar3 = FUN_ram_02d528fe();
  if (iVar3 == 0) {
    FUN_ram_02e6869e("[SS] WARNING!!!! pPGC is NULL.\n");
    return 0xffffffff;
  }
  local_b8 = 0;
  FUN_ram_02d5594e(&local_b8);
  if ((local_b8 < 0x20) && (*(int *)(iVar3 + (uint)local_b8 * 4 + 0x1c) < 0)) {
    return 0;
  }
  local_b6 = 0;
  local_b4 = 0;
  FUN_ram_02d55c82(&local_b6);
  FUN_ram_02d55cb4(&local_b4);
  FUN_ram_02d10b6c(local_b0,0,0x20);
  FUN_ram_02d10b6c(local_90,0,0x20);
  FUN_ram_02d10b6c(local_70,0,0x20);
  FUN_ram_02d10b6c(local_50,0,0x20);
  uVar1 = *(ushort *)(param_1 + 0xa0);
  uVar9 = 0;
  uVar10 = 0;
  uVar8 = 0;
  uVar6 = 0;
  for (uVar5 = 0; uVar5 < uVar1; uVar5 = uVar5 + 1 & 0xff) {
    if (*(int *)(iVar3 + uVar5 * 4 + 0x1c) < 0) {
      uVar2 = (undefined1)uVar5;
      local_b0[uVar6] = uVar2;
      iVar7 = param_1 + uVar5 * 6;
      uVar6 = uVar6 + 1 & 0xff;
      if ((*(byte *)(uVar5 * 6 + param_1 + 0xa2) & 3) != 0) {
        if (CONCAT11(*(undefined1 *)(iVar7 + 0xa4),*(undefined1 *)(iVar7 + 0xa5)) == local_b6) {
          if (*(byte *)(iVar7 + 0xa7) == local_b4) {
            local_90[uVar8] = uVar2;
            uVar8 = uVar8 + 1 & 0xff;
          }
          else {
            local_70[uVar10] = uVar2;
            uVar10 = uVar10 + 1 & 0xff;
          }
        }
        else if (*(byte *)(iVar7 + 0xa7) == local_b4) {
          local_50[uVar9] = uVar2;
          uVar9 = uVar9 + 1 & 0xff;
        }
      }
    }
  }
  if (uVar8 != 1) {
    if (uVar8 < 2) {
      if (uVar10 == 0) {
        if (uVar9 == 0) {
          if (uVar6 == 0) {
            local_b2 = 0;
            FUN_ram_02d553b6(2,&local_b2);
            iVar3 = FUN_ram_02d55382(2,local_b2 & 0xffc0 | 0x3e);
            if (iVar3 == 0) {
              return 0;
            }
            return 0xffffffff;
          }
          local_90[0] = local_b0[0];
        }
        else {
          local_90[0] = local_50[0];
        }
      }
      else {
        local_90[0] = local_70[0];
      }
    }
    else {
      FUN_ram_02d58c6a(local_90[0]);
    }
  }
  uVar4 = FUN_ram_02d5545a(local_90[0]);
  return uVar4;
}
