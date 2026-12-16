// 功能：预分配文件空间（fallocate）：写锁保护，校验偏移与模式，按需 fat_cont_expand 扩展、fat_add_cluster 分配簇，最后解锁并返回错误。
// 名称：fat_fallocate
// 地址：0xc04d8f60
// 组件：Linux
// 反编译器：Ghidra 12.2

int fat_fallocate(int param_1,uint param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;

  puVar7 = (ushort *)**(undefined4 **)(param_1 + 0x8c);
  iVar1 = *(int *)(*(int *)(puVar7 + 0xe) + 600);
  if (((param_2 & 0xfffffffe) == 0) && ((*puVar7 & 0xf000) == 0x8000)) {
    down_write(puVar7 + 0x32);
    iVar3 = 0;
    if (param_2 == 0) {
      uVar2 = param_3 + param_5;
      param_4 = param_4 + param_6 + (uint)CARRY4(param_3,param_5);
      iVar1 = *(int *)(puVar7 + 0x1a);
      if ((int)((iVar1 - param_4) - (uint)(*(uint *)(puVar7 + 0x18) < uVar2)) < 0 !=
          (SBORROW4(iVar1,param_4) !=
          SBORROW4(iVar1 - param_4,(uint)(*(uint *)(puVar7 + 0x18) < uVar2)))) {
        iVar3 = fat_cont_expand(puVar7,param_4,uVar2,param_4);
      }
    }
    else {
      uVar8 = param_3 + param_5;
      uVar2 = *(uint *)(puVar7 + 0x2c);
      param_4 = param_4 + param_6 + (uint)CARRY4(param_3,param_5);
      uVar5 = uVar2 * 0x200;
      uVar6 = *(int *)(puVar7 + 0x2e) << 9 | uVar2 >> 0x17;
      if ((int)((uVar6 - param_4) - (uint)(uVar5 < uVar8)) < 0 !=
          (SBORROW4(uVar6,param_4) != SBORROW4(uVar6 - param_4,(uint)(uVar5 < uVar8)))) {
        uVar9 = uVar8 + uVar2 * -0x200;
        uVar4 = *(int *)(iVar1 + 4) - 1;
        uVar10 = (uint)*(ushort *)(iVar1 + 2);
        iVar1 = ((param_4 - uVar6) - (uint)(uVar8 < uVar5)) + (uint)CARRY4(uVar9,uVar4);
        uVar2 = uVar10 - 0x20;
        bVar11 = -1 < (int)uVar2;
        if (bVar11) {
          uVar2 = iVar1 >> (uVar2 & 0xff);
        }
        uVar5 = uVar9 + uVar4 >> (uVar10 & 0xff) | iVar1 << (0x20 - uVar10 & 0xff);
        if (bVar11) {
          uVar5 = uVar5 | uVar2;
        }
        do {
          if ((int)uVar5 < 1) goto LAB_c04d903c;
          iVar1 = fat_add_cluster(puVar7);
          uVar5 = uVar5 - 1;
        } while (iVar1 == 0);
        iVar3 = iVar1;
      }
    }
LAB_c04d903c:
    up_write(puVar7 + 0x32);
  }
  else {
    iVar3 = -0x5f;
  }
  return iVar3;
}
