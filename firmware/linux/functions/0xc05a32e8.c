// 功能：CD-ROM SCSI 命令完成回调：空实现，直接返回 0，交由上层完成处理。
// 名称：sr_done
// 地址：0xc05a32e8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sr_done(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;

  uVar2 = *(uint *)(param_1 + 0x74);
  if (*(uint *)(param_1 + 0xc0) == 0) {
    return uVar2;
  }
  if (*(uint *)(param_1 + 0xc0) >> 0x18 == 0) {
    return 0;
  }
  pbVar6 = *(byte **)(param_1 + 0x8c);
  bVar1 = *pbVar6;
  if ((bVar1 & 0x7f) == 0x70) {
    uVar3 = uVar2;
    switch(pbVar6[2]) {
    case 1:
      break;
    default:
      goto switchD_c05a331c_caseD_2;
    case 3:
    case 5:
    case 0xd:
      uVar3 = bVar1 & 0x90;
      if ((bVar1 & 0x90) != 0) {
        iVar4 = *(int *)(param_1 + 0x88);
        uVar3 = *(uint *)(pbVar6 + 3);
        uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18;
        if ((*(int *)(iVar4 + 0x40) == 0) ||
           (uVar7 = *(uint *)(*(int *)(iVar4 + 0x40) + 0x20), uVar7 < 0x800)) {
          uVar7 = 0xfffffffc;
        }
        else {
          uVar7 = -(uVar7 >> 9);
        }
        iVar9 = *(int *)(*(int *)(iVar4 + 0x6c) + 0x210);
        iVar8 = *(int *)(iVar9 + 0x80);
        if (*(int *)(*(int *)(iVar9 + 8) + 0x5c) == 0x800) {
          uVar3 = uVar3 << 2;
        }
        uVar7 = uVar7 & uVar3;
        uVar3 = uVar7 - *(int *)(iVar4 + 0x38);
        uVar10 = (int)uVar7 >> 0x1f;
        uVar5 = (uVar3 & 0x7fffff) >> 0x16;
        uVar3 = uVar3 * 0x200;
        if ((int)uVar2 <= (int)uVar3) {
          uVar5 = 1;
        }
        if (uVar5 != 0) {
          uVar3 = 0;
        }
        bVar11 = *(uint *)(iVar8 + 0x4c) <= uVar10;
        if (uVar10 == *(uint *)(iVar8 + 0x4c)) {
          bVar11 = *(uint *)(iVar8 + 0x48) <= uVar7;
        }
        if ((!bVar11) && (*(int *)(iVar9 + 4) - uVar7 < 300)) {
          *(uint *)(iVar8 + 0x48) = uVar7;
          *(uint *)(iVar8 + 0x4c) = uVar10;
        }
      }
    }
  }
  else {
switchD_c05a331c_caseD_2:
    uVar3 = 0;
  }
  return uVar3;
}
