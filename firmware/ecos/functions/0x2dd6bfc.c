// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d98016，使用字符串 "[H264]%s ERROR: H.264 got NULL sps/pps "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02dd6bfc
// 地址：0x2dd6bfc
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd6bfc(int param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 uVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ushort *puVar11;

  iVar8 = *(int *)(param_1 + 0x10);
  iVar10 = *(int *)(*(int *)(iVar8 + 0x2d400) + 0xa5340);
  iVar9 = *(int *)(iVar10 + 0x13360);
  *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar8 + 0x2d344);
  if (iVar9 == 0) {
    FUN_ram_02e6869e("[H264]%s ERROR: H.264 got NULL sps/pps\n","H264_PicParaSet3");
    uVar1 = *(undefined2 *)(*(int *)(iVar8 + 0x2d400) + 0x1ce);
    *(undefined2 *)(iVar8 + 0x3e) = *(undefined2 *)(*(int *)(iVar8 + 0x2d400) + 0x1d0);
    *(undefined2 *)(iVar8 + 0x3c) = uVar1;
  }
  else {
    puVar11 = (ushort *)(iVar10 + 0x13336);
    while (uVar2 = *puVar11, (uint)uVar2 < *(int *)(iVar9 + 0xc) * 2 + 6U) {
      if (*(char *)(iVar8 + 0x2d2d0) == '\0') {
        if ((*(byte *)(iVar8 + 0x2d340) >> 4 & 1) == 0) {
          uVar4 = FUN_ram_02d98016(1);
        }
        else {
          uVar4 = _DAT_ram_9c00f004;
        }
      }
      else {
        uVar4 = _DAT_ram_9c00d404;
      }
      uVar3 = *puVar11;
      uVar5 = (uint)uVar3;
      *(undefined4 *)(iVar9 + (uVar2 + 4) * 4 + 4) = uVar4;
      uVar3 = uVar3 + 1;
      if (*(int *)(iVar9 + uVar5 * 4 + 0x14) != 0) {
        if (uVar5 < 6) {
          *(undefined4 *)(iVar10 + 0x1334c) = 0x10;
          iVar7 = iVar9 + uVar5 * 0x10 + 0x34;
        }
        else {
          *(undefined4 *)(iVar10 + 0x1334c) = 0x40;
          iVar7 = iVar9 + uVar5 * 0x40 + -0xec;
        }
        *(int *)(iVar10 + 0x13350) = iVar7;
        *(uint *)(iVar10 + 0x13354) = iVar9 + (uVar5 + 0x44) * 4 + 4;
        *(code **)(iVar8 + 8) = FUN_ram_02dd7bdc;
        if (uVar5 < 7) {
          pcVar6 = FUN_ram_02dd6bfc;
        }
        else {
          pcVar6 = FUN_ram_02dd6280;
        }
        *(code **)(*(int *)(iVar8 + 0x2d400) + 0xa8ebc) = pcVar6;
        *(ushort *)(iVar10 + 0x13336) = uVar3;
        return 1;
      }
      *puVar11 = uVar3;
    }
    *puVar11 = 0;
    *(code **)(iVar8 + 8) = FUN_ram_02dd6280;
  }
  return 1;
}
