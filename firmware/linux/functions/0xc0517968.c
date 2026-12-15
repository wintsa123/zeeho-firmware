// 功能：向直通请求 bio 添加页片段：检查最大扇区限制、尝试与最后一段连续合并、按队列分段边界避免越界，新增后若超过队列最大物理段数则回滚并重算段数。
// 名称：bio_add_pc_page
// 地址：0xc0517968
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint bio_add_pc_page(int param_1,int param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  if (-1 < (int)((uint)*(ushort *)(param_2 + 0x10) << 0x1d)) {
    if (*(uint *)(param_1 + 0x2fc) < *(int *)(param_2 + 0x20) + param_4 >> 9) {
      return (*(ushort *)(param_2 + 0x10) & 7) >> 2;
    }
    uVar3 = (uint)*(ushort *)(param_2 + 0x50);
    if (uVar3 != 0) {
      iVar1 = uVar3 * 0xc + -0xc;
      iVar4 = *(int *)(param_2 + 0x58) + iVar1;
      if ((param_3 == *(int *)(*(int *)(param_2 + 0x58) + iVar1)) &&
         (param_5 == *(int *)(iVar4 + 8) + *(int *)(iVar4 + 4))) {
        *(uint *)(iVar4 + 4) = *(int *)(iVar4 + 4) + param_4;
        *(uint *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + param_4;
        goto LAB_c05179b8;
      }
      if ((*(uint *)(param_1 + 0x2f8) != 0) &&
         ((param_5 != 0 ||
          ((*(int *)(iVar4 + 8) + *(int *)(iVar4 + 4) & *(uint *)(param_1 + 0x2f8)) != 0))))
      goto LAB_c05179b6;
    }
    if (uVar3 < *(ushort *)(param_2 + 0x52)) {
      iVar5 = *(int *)(param_2 + 0x58);
      iVar1 = uVar3 * 0xc;
      iVar4 = iVar5 + iVar1;
      *(int *)(iVar5 + iVar1) = param_3;
      *(uint *)(iVar4 + 4) = param_4;
      *(int *)(iVar4 + 8) = param_5;
      uVar2 = *(short *)(param_2 + 0x50) + 1;
      uVar3 = *(int *)(param_2 + 0x30) + 1;
      *(uint *)(param_2 + 0x30) = uVar3;
      *(uint *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + param_4;
      *(ushort *)(param_2 + 0x50) = uVar2;
      if (*(ushort *)(param_1 + 0x338) < uVar3) {
        blk_recount_segments(param_1,param_2);
        if ((uint)*(ushort *)(param_1 + 0x338) < *(uint *)(param_2 + 0x30)) {
          *(undefined4 *)(iVar5 + iVar1) = 0;
          *(undefined4 *)(iVar4 + 4) = 0;
          *(undefined4 *)(iVar4 + 8) = 0;
          *(short *)(param_2 + 0x50) = *(short *)(param_2 + 0x50) + -1;
          *(uint *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) - param_4;
          blk_recount_segments(param_1,param_2);
          return 0;
        }
        uVar2 = *(ushort *)(param_2 + 0x50);
      }
      if (1 < uVar2) {
        if (*(int *)(iVar4 + -4) + *(int *)(iVar4 + -8) +
            (*(int *)(iVar4 + -0xc) - _DAT_c08424f8 >> 5) * 0x1000 ==
            *(int *)(iVar4 + 8) + (*(int *)(iVar5 + iVar1) - _DAT_c08424f8 >> 5) * 0x1000) {
          *(ushort *)(param_2 + 0x10) = *(ushort *)(param_2 + 0x10) & 0xfffd;
          return param_4;
        }
        return param_4;
      }
      goto LAB_c05179b8;
    }
  }
LAB_c05179b6:
  param_4 = 0;
LAB_c05179b8:
  return param_4;
}
