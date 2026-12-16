// 功能：沿 FAT 簇链查找目标簇：先查 inode 的簇缓存，未命中则逐项 fat_ent_read 遍历 FAT，记录损坏链并更新缓存，返回下一簇或 EOF/0。
// 名称：fat_get_cluster
// 地址：0xc04d5b34
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fat_get_cluster(int param_1,int param_2,int *param_3,uint *param_4)

{
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  bool bVar14;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;

  iVar10 = *(int *)(param_1 + 0x1c);
  iVar5 = *(int *)(iVar10 + 600);
  uVar6 = *(uint *)(iVar10 + 0x18);
  iVar11 = *(int *)(iVar10 + 0x1c);
  uVar4 = (uint)*(ushort *)(iVar5 + 2);
  if (*(int *)(param_1 + -0x38) == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(2,0xc04d5cdc);
    (*pcVar2)();
  }
  *param_3 = 0;
  uVar7 = *(uint *)(param_1 + -0x38);
  *param_4 = uVar7;
  if (((int)uVar7 < 2) || (*(uint *)(iVar5 + 0x1c) <= uVar7)) {
    uVar3 = ___ratelimit(*(int *)(iVar10 + 600) + 0xa4,"fat_get_cluster");
    __fat_fs_error(iVar10,uVar3,"%s: invalid start cluster (i_pos %lld, start %08x)",
                   "fat_get_cluster",*(undefined4 *)(param_1 + -0x28),
                   *(undefined4 *)(param_1 + -0x24),*param_4);
    return 0xfffffffb;
  }
  if (param_2 == 0) {
    return 0;
  }
  piVar1 = (int *)(param_1 + -0x50);
  piVar12 = (int *)*piVar1;
  if (piVar12 != piVar1) {
    piVar13 = (int *)0xc0845c20;
    iVar5 = -1;
    piVar9 = piVar12;
    do {
      iVar8 = piVar9[3];
      if ((iVar8 <= param_2) && (piVar13[3] < iVar8)) {
        iVar5 = piVar9[2];
        piVar13 = piVar9;
        if (param_2 <= iVar8 + iVar5) {
          iVar5 = param_2 - iVar8;
          break;
        }
      }
      piVar9 = (int *)*piVar9;
    } while (piVar9 != piVar1);
    if (piVar13 != (int *)0xc0845c20) {
      if (piVar12 != piVar13) {
        iVar8 = *piVar13;
        piVar12 = (int *)piVar13[1];
        *(int **)(iVar8 + 4) = piVar12;
        *piVar12 = iVar8;
        iVar8 = *(int *)(param_1 + -0x50);
        *(int **)(iVar8 + 4) = piVar13;
        *piVar13 = iVar8;
        piVar13[1] = (int)piVar1;
        *(int **)(param_1 + -0x50) = piVar13;
      }
      iStack_4c = piVar13[3];
      iStack_50 = piVar13[2];
      uStack_54 = *(undefined4 *)(param_1 + -0x44);
      uStack_48 = piVar13[4];
      *param_3 = iStack_4c + iVar5;
      *param_4 = uStack_48 + iVar5;
    }
    if (-1 < iVar5) goto LAB_c04d5c0c;
  }
  uStack_54 = 0;
  iStack_50 = 0;
  iStack_4c = -1;
  uStack_48 = 0xffffffff;
LAB_c04d5c0c:
  uVar7 = uVar4 - 0x20;
  bVar14 = -1 < (int)uVar7;
  if (bVar14) {
    uVar7 = iVar11 >> (uVar7 & 0xff);
  }
  uVar4 = uVar6 >> (uVar4 & 0xff) | iVar11 << (0x20 - uVar4 & 0xff);
  iVar5 = *param_3;
  if (bVar14) {
    uVar4 = uVar4 | uVar7;
  }
  iStack_38 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  uStack_2c = 0;
  do {
    if (param_2 <= iVar5) {
      fat_cache_add(param_1,&uStack_54);
      uVar6 = 0;
LAB_c04d5c8c:
      uStack_40 = 0;
      if (0 < iStack_38) {
        if (iStack_34 != 0) {
          __brelse();
        }
        if ((1 < iStack_38) && (iStack_30 != 0)) {
          __brelse();
          return uVar6;
        }
      }
      return uVar6;
    }
    if ((int)uVar4 < iVar5) {
      uVar6 = 0xfffffffb;
      uVar3 = ___ratelimit(*(int *)(iVar10 + 600) + 0xa4,"fat_get_cluster");
      __fat_fs_error(iVar10,uVar3,"%s: detected the cluster chain loop (i_pos %lld)",
                     "fat_get_cluster",*(undefined4 *)(param_1 + -0x28),
                     *(undefined4 *)(param_1 + -0x24));
      goto LAB_c04d5c8c;
    }
    uVar6 = fat_ent_read(param_1,&uStack_44,*param_4);
    if ((int)uVar6 < 0) goto LAB_c04d5c8c;
    if (uVar6 == 0) {
      uVar6 = 0xfffffffb;
      uVar3 = ___ratelimit(*(int *)(iVar10 + 600) + 0xa4,"fat_get_cluster");
      __fat_fs_error(iVar10,uVar3,"%s: invalid cluster chain (i_pos %lld)","fat_get_cluster",
                     *(undefined4 *)(param_1 + -0x28),*(undefined4 *)(param_1 + -0x24));
      goto LAB_c04d5c8c;
    }
    if (uVar6 == 0xfffffff) {
      uVar6 = 0xfffffff;
      fat_cache_add(param_1,&uStack_54);
      goto LAB_c04d5c8c;
    }
    iStack_50 = iStack_50 + 1;
    *param_3 = *param_3 + 1;
    *param_4 = uVar6;
    iVar5 = *param_3;
    if (uVar6 != uStack_48 + iStack_50) {
      uStack_54 = 0;
      iStack_50 = 0;
      iStack_4c = iVar5;
      uStack_48 = uVar6;
    }
  } while( true );
}
