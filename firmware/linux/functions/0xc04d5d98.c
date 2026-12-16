// 功能：把逻辑簇映射为物理簇：fat_get_cluster 查链，校验文件大小与 EOF 边界，返回簇号或 0，越界报错。
// 名称：fat_get_mapped_cluster
// 地址：0xc04d5d98
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fat_get_mapped_cluster
               (int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,int param_6,
               uint *param_7,int *param_8)

{
  ushort uVar1;
  ushort uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;
  int iVar9;
  undefined1 auStack_30 [4];
  uint auStack_2c [2];

  uVar5 = 0;
  if (*(int *)(param_1 + -0x38) != 0) {
    iVar9 = *(int *)(param_1 + 0x1c);
    puVar8 = *(ushort **)(iVar9 + 600);
    uVar5 = (uint)puVar8[1] - (uint)*(byte *)(iVar9 + 0xc);
    uVar1 = *puVar8;
    uVar5 = fat_get_cluster(param_1,param_4 >> (uVar5 - 0x20 & 0xff) |
                                    param_3 >> (uVar5 & 0xff) | param_4 << (0x20 - uVar5 & 0xff),
                            auStack_30,auStack_2c);
    if (-1 < (int)uVar5) {
      if (uVar5 == 0xfffffff) {
        __fat_fs_error(iVar9,1,"%s: request beyond EOF (i_pos %lld)","fat_bmap_cluster",
                       *(undefined4 *)(param_1 + -0x28),*(undefined4 *)(param_1 + -0x24));
        uVar5 = 0xfffffffb;
      }
      else {
        uVar5 = auStack_2c[0];
        if (-1 < (int)auStack_2c[0]) {
          if (auStack_2c[0] != 0) {
            uVar2 = *puVar8;
            uVar7 = uVar1 - 1 & param_3;
            lVar3 = (ulonglong)(auStack_2c[0] - 2) * (ulonglong)(uint)uVar2;
            uVar5 = (uint)lVar3;
            uVar6 = *(uint *)(puVar8 + 0xc);
            uVar4 = uVar5 + uVar6;
            *param_8 = uVar4 + uVar7;
            param_8[1] = (uint)uVar2 *
                         (((int)auStack_2c[0] >> 0x1f) + -1 + (uint)(1 < auStack_2c[0])) +
                         (int)((ulonglong)lVar3 >> 0x20) + (uint)CARRY4(uVar5,uVar6) +
                         ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar4,uVar7);
            if (param_6 - param_4 == (uint)(param_5 < param_3) &&
                param_5 - param_3 < *puVar8 - uVar7) {
              *param_7 = param_5 - param_3;
              return 0;
            }
            *param_7 = *puVar8 - uVar7;
          }
          return 0;
        }
      }
    }
  }
  return uVar5;
}
