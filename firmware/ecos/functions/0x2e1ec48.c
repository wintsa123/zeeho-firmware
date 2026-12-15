// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02e1d018、FUN_ram_02e1d0ea、FUN_ram_02e1cfe2、FUN_ram_02e1ebf2，使用字符串 "[%s], maloc fail, line = %d "，并访问全局量 LAB_ram_02e1ef12，根据条件分支处理。
// 名称：FUN_ram_02e1ec48
// 地址：0x2e1ec48
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02e1ee26) */
/* WARNING: Removing unreachable block (ram,0x02e1eeec) */
/* WARNING: Removing unreachable block (ram,0x02e1edde) */
/* WARNING: Removing unreachable block (ram,0x02e1ef32) */

undefined4 FUN_ram_02e1ec48(int *param_1)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  byte *pbVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  ulonglong uVar14;
  int local_34;

  uVar12 = param_1[3];
  pbVar11 = (byte *)param_1[1];
  iVar10 = *(int *)(*param_1 + 0x29c);
  iVar13 = param_1[2];
  uVar9 = (uint)*(ushort *)(iVar10 + 0x5c);
  local_34 = -1;
  if (((uVar9 == 0xffff) || (uVar9 == 0x1fff)) || ((uVar12 & 0x1fff) != uVar9)) {
    uVar9 = (uint)*(ushort *)(iVar10 + 0x6c);
    if (uVar9 == 0xffff) {
      return 1;
    }
    if (uVar9 == 0x1fff) {
      return 1;
    }
    if ((uVar12 & 0x1fff) != uVar9) {
      return 1;
    }
    if ((uVar12 >> 0x10 & 1) == 0) {
      return 1;
    }
    if (((uint)pbVar11[1] << 8 | (uint)*pbVar11 << 0x10 | (uint)pbVar11[2]) == 1) {
      iVar13 = FUN_ram_02e1d018(*(undefined1 *)(iVar10 + 0x274));
      if (iVar13 == 6) {
        bVar8 = 0xff;
        bVar4 = 0xbd;
      }
      else {
        bVar8 = 0xe0;
        bVar4 = 0xc0;
      }
      if (((bVar8 & pbVar11[3]) == bVar4) || (pbVar11[3] == 0xfd)) {
        if (-1 < (char)pbVar11[7]) {
          return 1;
        }
        uVar14 = FUN_ram_02e1d0ea(pbVar11 + 9);
        puVar1 = (ulonglong *)(iVar10 + 0x30);
        if (*(char *)(iVar10 + 0x1e) != '\0') {
          puVar2 = (ulonglong *)(iVar10 + 0x38);
          if (((*(int *)puVar2 != -1) || (uVar3 = uVar14, *(int *)(iVar10 + 0x3c) != -1)) &&
             (uVar3 = *puVar2, *puVar2 <= uVar14)) {
            uVar3 = uVar14;
          }
          uVar9 = (uint)uVar3 - *(int *)puVar1;
          *(ulonglong *)(iVar10 + 0x38) = uVar3;
          *(uint *)(iVar10 + 0x48) = uVar9;
          *(uint *)(iVar10 + 0x4c) =
               ((int)(uVar3 >> 0x20) - *(int *)(iVar10 + 0x34)) - (uint)((uint)uVar3 < uVar9);
          return 1;
        }
        if (((*(int *)puVar1 != -1) || (uVar3 = uVar14, *(int *)(iVar10 + 0x34) != -1)) &&
           (uVar3 = *puVar1, uVar14 <= *puVar1)) {
          uVar3 = uVar14;
        }
        cVar5 = *(char *)(iVar10 + 0x1c) + '\x01';
        *(ulonglong *)(iVar10 + 0x30) = uVar3;
        *(char *)(iVar10 + 0x1c) = cVar5;
        if (cVar5 != '\x02') {
          return 1;
        }
        *(undefined1 *)(iVar10 + 0x1e) = 1;
        goto LAB_ram_02e1ef12;
      }
      goto LAB_ram_02e1eea8;
    }
    goto LAB_ram_02e1ee76;
  }
  iVar6 = FUN_ram_02e1cfe2(*(undefined1 *)(iVar10 + 0x26c));
  if (iVar6 - 2U < 2) {
    if (*(char *)(iVar10 + 0x19) == '\0') {
      bVar4 = pbVar11[8];
      FUN_ram_02e1ebf2(pbVar11 + bVar4 + 8,(-8 - (uint)bVar4) + iVar13,&local_34);
      if (local_34 != -1) {
        pbVar7 = pbVar11 + bVar4 + 8 + local_34 + 4;
        *(uint *)(iVar10 + 0x374) = (uint)(ushort)(CONCAT11(*pbVar7,pbVar7[1]) >> 4);
        *(uint *)(iVar10 + 0x394) = CONCAT11(pbVar7[1],pbVar7[2]) & 0xfff;
        *(uint *)(iVar10 + 0x3b4) = pbVar7[3] & 0xf;
LAB_ram_02e1ed4a:
        *(undefined1 *)(iVar10 + 0x19) = 1;
      }
    }
  }
  else if ((iVar6 == 4) && (*(char *)(iVar10 + 0x19) == '\0')) {
    bVar4 = pbVar11[8];
    FUN_ram_02e1ebf2(pbVar11 + bVar4 + 8,(-8 - (uint)bVar4) + iVar13,&local_34);
    iVar13 = local_34;
    if (local_34 != -1) {
      *(undefined4 *)(iVar10 + 0x70c) = 0x10;
      iVar6 = FUN_ram_02d1b476();
      *(int *)(iVar10 + 0x708) = iVar6;
      if (iVar6 == 0) {
        FUN_ram_02e6869e("[%s], maloc fail, line = %d\n","xDmxChanProcesser",0x451);
        return 0xfffffff4;
      }
      FUN_ram_02d10ba6(iVar6,pbVar11 + bVar4 + 8 + iVar13,*(undefined4 *)(iVar10 + 0x70c));
      goto LAB_ram_02e1ed4a;
    }
  }
  if ((uVar12 >> 0x10 & 1) == 0) {
    return 1;
  }
  if (((uint)pbVar11[1] << 8 | (uint)*pbVar11 << 0x10 | (uint)pbVar11[2]) == 1) {
    iVar13 = FUN_ram_02e1cfe2(*(undefined1 *)(iVar10 + 0x26c));
    if (iVar13 == 6) {
      bVar8 = 0xff;
      bVar4 = 0xfd;
    }
    else {
      bVar8 = 0xf0;
      bVar4 = 0xe0;
    }
    if (((bVar8 & pbVar11[3]) == bVar4) || (pbVar11[3] == 0xfd)) {
      if (-1 < (char)pbVar11[7]) {
        return 1;
      }
      uVar14 = FUN_ram_02e1d0ea(pbVar11 + 9);
      if ((iVar13 - 2U < 2) && (*(char *)(iVar10 + 0x19) == '\0')) {
        return 1;
      }
      puVar1 = (ulonglong *)(iVar10 + 0x20);
      if (*(char *)(iVar10 + 0x1d) != '\0') {
        puVar2 = (ulonglong *)(iVar10 + 0x28);
        if (((*(int *)puVar2 != -1) || (uVar3 = uVar14, *(int *)(iVar10 + 0x2c) != -1)) &&
           (uVar3 = *puVar2, *puVar2 <= uVar14)) {
          uVar3 = uVar14;
        }
        uVar9 = (uint)uVar3 - *(int *)puVar1;
        *(ulonglong *)(iVar10 + 0x28) = uVar3;
        *(uint *)(iVar10 + 0x40) = uVar9;
        *(uint *)(iVar10 + 0x44) =
             ((int)(uVar3 >> 0x20) - *(int *)(iVar10 + 0x24)) - (uint)((uint)uVar3 < uVar9);
        return 1;
      }
      if (((*(int *)puVar1 != -1) || (uVar3 = uVar14, *(int *)(iVar10 + 0x24) != -1)) &&
         (uVar3 = *puVar1, uVar14 <= *puVar1)) {
        uVar3 = uVar14;
      }
      *(ulonglong *)(iVar10 + 0x20) = uVar3;
      cVar5 = *(char *)(iVar10 + 0x1b) + '\x01';
      *(char *)(iVar10 + 0x1b) = cVar5;
      if (cVar5 != '\x02') {
        return 1;
      }
      *(undefined1 *)(iVar10 + 0x1d) = 1;
LAB_ram_02e1ef12:
      *(undefined1 *)(iVar10 + 0x1a) = 1;
      return 1;
    }
LAB_ram_02e1eea8:
    FUN_ram_02e6869e("Error! %s: detects unknown stream_id = 0x%x\n","xDmxChanProcesser");
    return 0;
  }
LAB_ram_02e1ee76:
  *(undefined1 *)(iVar10 + 0x18) = 1;
  return 0;
}
