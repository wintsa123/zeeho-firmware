// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、s、FUN_00f58db0、FUN_00f4a5e4、FUN_00f4fc24，使用字符串 "yaffs: **>> yaffs: get_block_info block %d is…"，并访问全局量 LAB_00f5e6e8_1，根据条件分支处理。
// 名称：FUN_00f50a04
// 地址：0xf50a04
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00f50a04(int param_1,byte *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  int extraout_r2;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  byte *local_94;
  int local_90;
  int local_78 [2];
  uint local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  uint local_58;

  iVar8 = *(int *)(param_1 + 0xd0);
  if ((param_3 < iVar8) || (iVar1 = param_1, iVar3 = param_3, *(int *)(param_1 + 0xd4) < param_3)) {
    if ((_DAT_00f999e0 & 0x40000000) != 0) {
      FUN_00f19ce4("yaffs: **>> yaffs: get_block_info block %d is not valid\n",param_3);
    }
    FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_getblockinfo.h",0x1e,
                 "yaffs_get_block_info");
    iVar1 = FUN_00f58db0(&LAB_00f5e6e8_1);
    iVar3 = extraout_r2;
  }
  puVar9 = (uint *)(*(int *)(iVar1 + 0x118) + (iVar3 - iVar8) * 8);
  iVar6 = *(int *)(iVar1 + 0xa4) + -0x10;
  iVar1 = FUN_00f4a5e4();
  iVar3 = *(int *)(param_1 + 0xe08);
  iVar7 = *(int *)(param_1 + 0xc) * param_3 + iVar3;
  iVar10 = iVar3 * 0xc;
  local_90 = 1;
  iVar8 = iVar7;
  local_94 = param_2;
  while( true ) {
    uVar2 = FUN_00f4fc24(param_1,iVar8,iVar1,&local_68);
    if ((local_60 != local_90) || (local_64 != 0x10)) break;
    if (local_68 == 0) {
      uVar2 = 0;
      goto LAB_00f50bcc;
    }
    if (2 < local_58) break;
    iVar11 = iVar6;
    if (iVar10 <= iVar6) {
      iVar11 = iVar10;
    }
    if (local_5c != iVar11 + 0x10) break;
    if (uVar2 != 1) goto LAB_00f50bcc;
    if (param_2 == *(byte **)(param_1 + 0xe0c)) {
      FUN_00f463cc(param_1,param_3,(iVar3 - iVar7) + iVar8);
      *puVar9 = *puVar9 & 0xfff003ff | (((*puVar9 & 0xfffff) >> 10) + 1 & 0x3ff) << 10;
    }
    iVar10 = iVar10 - iVar11;
    FUN_00f083a8(local_78,iVar1,0x10);
    iVar8 = iVar8 + 1;
    FUN_00f083a8(local_94,iVar1 + 0x10,iVar11);
    local_94 = local_94 + iVar11;
    local_90 = local_90 + 1;
    if (iVar10 < 1) {
LAB_00f50bcc:
      FUN_00f4a674(param_1,iVar1);
      pbVar5 = *(byte **)(param_1 + 0xe0c);
      if (uVar2 == 1) {
        if ((local_78[0] == 1) && (local_70 == puVar9[1])) {
          iVar8 = 0;
          for (pbVar4 = pbVar5; 0 < (int)(pbVar5 + (*(int *)(param_1 + 0xe08) * 0xc - (int)pbVar4));
              pbVar4 = pbVar4 + 1) {
            iVar8 = iVar8 + (uint)*pbVar4;
          }
          uVar2 = (uint)(local_6c == iVar8);
        }
        else {
          uVar2 = 0;
        }
      }
      if ((param_2 == pbVar5) && (uVar2 == 1)) {
        *(byte *)((int)puVar9 + 3) = *(byte *)((int)puVar9 + 3) | 0x40;
      }
      return uVar2;
    }
  }
  uVar2 = 0;
  goto LAB_00f50bcc;
}
