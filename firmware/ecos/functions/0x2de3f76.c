// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02d114ec、FUN_ram_02d9c2a4、FUN_ram_02d8b424，操作全局量 LAB_ram_02de4098、LAB_ram_02de4040，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02de3f76
// 地址：0x2de3f76
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02de40d4) */
/* WARNING: Removing unreachable block (ram,0x02de410e) */

int FUN_ram_02de3f76(int param_1,uint param_2,int param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  longlong lVar10;
  undefined8 uVar11;
  longlong lVar12;

  if (param_3 == 0) {
    uVar6 = (uint)*(ushort *)(param_1 + 0x4d8);
    uVar8 = *(int *)(param_1 + 0x4cc) * 10000;
    uVar11 = *(undefined8 *)(param_1 + 0x138);
  }
  else {
    uVar6 = (uint)*(ushort *)(param_1 + 0x4ec);
    uVar8 = *(uint *)(param_1 + 0x4e0);
    lVar12 = *(longlong *)(param_1 + 0x4e0);
    if (*(char *)(param_1 + 0x4e8) == '\0') {
      uVar11 = 0;
    }
    else {
      puVar9 = (uint *)(param_1 + 0x138);
      uVar11 = *(undefined8 *)puVar9;
      if ((param_4 != 0) &&
         (uVar11 = *(undefined8 *)puVar9, *puVar9 != 0 || *(int *)(param_1 + 0x13c) != 0)) {
        uVar4 = uVar8 - 1;
        lVar10 = (ulonglong)*puVar9 * 10000;
        uVar2 = uVar4 + (int)lVar10;
        lVar10 = FUN_ram_02d114ec(uVar2,(uint)(uVar4 < uVar8) + *(int *)(param_1 + 0x4e4) + -1 +
                                        (int)((ulonglong)lVar10 >> 0x20) +
                                        *(int *)(param_1 + 0x13c) * 10000 + (uint)(uVar2 < uVar4),
                                  uVar8,*(int *)(param_1 + 0x4e4));
        uVar11 = FUN_ram_02d114ec(lVar10 * lVar12,10000,0);
      }
    }
  }
  iVar3 = (int)((ulonglong)uVar11 >> 0x20);
  iVar5 = (int)uVar11;
  uVar2 = FUN_ram_02d9c2a4(param_2 + iVar5,10000,1,uVar8);
  puVar9 = *(uint **)(param_1 + 0x4f0);
  uVar4 = 1;
  do {
    if (uVar2 < *puVar9) {
      if (param_4 == 0) goto LAB_ram_02de4098;
      if (uVar6 <= uVar4) goto LAB_ram_02de4040;
      if (uVar6 < uVar4 + 3) {
        iVar7 = uVar6 - uVar4;
      }
      else {
        iVar7 = 3;
      }
      uVar6 = (puVar9 + iVar7 * 2)[1];
      uVar11 = FUN_ram_02d9c2a4(puVar9[iVar7 * 2],uVar8,1000,10000000);
      param_2 = (uint)uVar11 - iVar5;
      if ((int)(((int)((ulonglong)uVar11 >> 0x20) - iVar3) - (uint)((uint)uVar11 < param_2)) < 0) {
        param_2 = 0;
      }
      goto LAB_ram_02de413c;
    }
    uVar4 = uVar4 + 1 & 0xffff;
    puVar9 = puVar9 + 2;
  } while (uVar4 < uVar6);
  if (param_4 == 0) {
LAB_ram_02de4098:
    uVar6 = puVar9[-1];
    uVar2 = puVar9[-2];
    bVar1 = false;
    if (0x3bf < *(int *)(param_1 + 0x504)) {
      bVar1 = 0x2cf < *(int *)(param_1 + 0x508);
    }
    lVar12 = FUN_ram_02d9c2a4(*puVar9 - uVar2,uVar8,1,10000000);
    if ((((2 < lVar12) && ((bVar1 || (0x6d6000 < *(uint *)(param_1 + 0x14c))))) ||
        (lVar12 = FUN_ram_02d9c2a4(*puVar9 - uVar2,uVar8,1,10000000), 9 < lVar12)) &&
       (*(int *)(param_1 + 0xa98) == 0)) {
      uVar11 = FUN_ram_02d9c2a4(uVar2,uVar8,1000,10000000);
      param_2 = (uint)uVar11 - iVar5;
      if ((int)(((int)((ulonglong)uVar11 >> 0x20) - iVar3) - (uint)((uint)uVar11 < param_2)) < 0) {
        param_2 = 0;
      }
    }
LAB_ram_02de413c:
    if (*(int *)(param_1 + 0xa98) == 0) {
      FUN_ram_02d8b424(param_2 * 0x5a);
    }
    iVar5 = *(int *)(param_1 + 0x4f8);
    if (param_3 == 0) {
      iVar3 = *(int *)(param_1 + 0x4d0);
      uVar8 = iVar3 + uVar6;
      uVar11 = FUN_ram_02d114ec(uVar8,(uint)(uVar8 < uVar6) + *(int *)(param_1 + 0x4d4),
                                *(int *)(param_1 + 0x144),0);
      iVar5 = iVar5 + iVar3 + uVar6;
      *(undefined8 *)(param_1 + 0xa20) = uVar11;
    }
    else {
      iVar5 = iVar5 + uVar6 * *(int *)(param_1 + 0x144);
      *(uint *)(param_1 + 0xa20) = uVar6;
      *(undefined4 *)(param_1 + 0xa24) = 0;
    }
    *(uint *)(param_1 + 0xaa0) = param_2 * 0x5a;
    *(undefined4 *)(param_1 + 0xaa4) = 0;
    *(uint *)(param_1 + 0xa10) = param_2 * 0x5a;
    *(undefined4 *)(param_1 + 0xa14) = 0;
  }
  else {
LAB_ram_02de4040:
    iVar5 = *(int *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0xa20) = *(undefined4 *)(param_1 + 0x120);
    *(undefined4 *)(param_1 + 0xa24) = *(undefined4 *)(param_1 + 0x124);
  }
  return iVar5;
}
