// 功能：文件块号映射为磁盘块号：按簇大小拆分文件块并 fat_get_mapped_cluster 得到物理簇，设置 buffer_head 映射。
// 名称：fat_bmap
// 地址：0xc04d5ea0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
fat_bmap(int param_1,undefined4 param_2,uint param_3,uint param_4,int *param_5,undefined4 *param_6,
        int param_7,char param_8)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;

  iVar4 = *(int *)(*(int *)(param_1 + 0x1c) + 600);
  *param_5 = 0;
  param_5[1] = 0;
  *param_6 = 0;
  if ((*(char *)(iVar4 + 9) == ' ') || (*(int *)(param_1 + 0x24) != 1)) {
    if (param_8 == '\0') {
      uVar6 = (uint)*(byte *)(*(int *)(param_1 + 0x1c) + 0xc);
      uVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x10) - 1;
      iVar4 = *(int *)(param_1 + 0x34) + (uint)CARRY4(*(uint *)(param_1 + 0x30),uVar2);
      uVar5 = uVar6 - 0x20;
      bVar7 = -1 < (int)uVar5;
      if (bVar7) {
        uVar5 = iVar4 >> (uVar5 & 0xff);
      }
      uVar3 = *(uint *)(param_1 + 0x30) + uVar2 >> uVar6 | iVar4 << (0x20 - uVar6 & 0xff);
      if (bVar7) {
        uVar3 = uVar3 | uVar5;
      }
      bVar7 = (uint)(iVar4 >> uVar6) <= param_4;
      if (param_4 == iVar4 >> uVar6) {
        bVar7 = uVar3 <= param_3;
      }
      if (!bVar7) goto LAB_c04d5f86;
      if (param_7 == 0) {
        return 0;
      }
      iVar4 = *(int *)(param_1 + -0x3c) + (uint)CARRY4(uVar2,*(uint *)(param_1 + -0x40));
      uVar5 = uVar6 - 0x20;
      bVar7 = -1 < (int)uVar5;
      if (bVar7) {
        uVar5 = iVar4 >> (uVar5 & 0xff);
      }
      uVar2 = uVar2 + *(uint *)(param_1 + -0x40) >> uVar6 | iVar4 << (0x20 - uVar6 & 0xff);
      if (bVar7) {
        uVar2 = uVar2 | uVar5;
      }
      bVar7 = (uint)(iVar4 >> uVar6) <= param_4;
      if (param_4 == iVar4 >> uVar6) {
        bVar7 = uVar2 <= param_3;
      }
    }
    else {
      uVar6 = *(uint *)(param_1 + 0x5c);
      uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0x1c) + 0xc);
      uVar5 = uVar6 >> (uVar2 - 9 & 0xff);
      bVar7 = uVar5 <= param_4;
      if (param_4 == uVar5) {
        bVar7 = (*(uint *)(param_1 + 0x58) >> (uVar2 - 9 & 0xff) | uVar6 << (0x29 - uVar2 & 0xff) |
                uVar6 >> (uVar2 - 0x29 & 0xff)) <= param_3;
      }
    }
    if (!bVar7) {
LAB_c04d5f86:
      uVar1 = fat_get_mapped_cluster(param_1,param_6,param_3,param_4);
      return uVar1;
    }
  }
  else {
    uVar2 = (int)(uint)*(ushort *)(iVar4 + 0x14) >> (*(uint *)(iVar4 + 0x8c) & 0xff);
    uVar5 = (int)uVar2 >> 0x1f;
    bVar7 = uVar5 <= param_4;
    if (param_4 == uVar5) {
      bVar7 = uVar2 <= param_3;
    }
    if (!bVar7) {
      uVar2 = *(uint *)(iVar4 + 0x10);
      *param_5 = param_3 + uVar2;
      param_5[1] = param_4 + CARRY4(param_3,uVar2);
      *param_6 = 1;
    }
  }
  return 0;
}
