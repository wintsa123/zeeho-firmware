// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02e04ba2、FUN_ram_02d7e336、FUN_ram_02d9c2a4、FUN_ram_02d10d20，操作全局量 LAB_ram_02e058ee、LAB_ram_02e059ea，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e0575c
// 地址：0x2e0575c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02e058ca) */
/* WARNING: Removing unreachable block (ram,0x02e059c0) */
/* WARNING: Removing unreachable block (ram,0x02e05824) */

undefined4 FUN_ram_02e0575c(int param_1)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  ulonglong uVar5;
  int iVar6;
  undefined4 uVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  longlong lVar14;

  iVar10 = *(int *)(param_1 + 0xc);
  uVar1 = *(ushort *)(iVar10 + 0xac);
  if (uVar1 == 0x27) {
    if (*(int *)(iVar10 + 0xa4) == 0) {
      uVar7 = 2;
    }
    else {
      uVar7 = 4;
    }
    *(undefined4 *)(iVar10 + 0x98) = uVar7;
  }
  else if (uVar1 < 0x28) {
    if (uVar1 == 0x12) {
LAB_ram_02e058ee:
      iVar6 = FUN_ram_02e04ba2(param_1,4);
      if (iVar6 == 0) {
        return 0;
      }
      bVar4 = *(byte *)(iVar10 + 0x75) >> 4;
      *(byte *)(iVar10 + 200) = bVar4;
      if (bVar4 == 2) {
        *(undefined4 *)(iVar10 + 0x4c) = 2;
      }
      pcVar8 = FUN_ram_02e04c84;
      goto LAB_ram_02e059ea;
    }
    if (uVar1 == 0x13) {
      if (*(int *)(iVar10 + 0x6c) != 0) {
        if (*(short *)(iVar10 + 0x138) == 0x500a) {
          uVar2 = *(undefined1 *)(iVar10 + 0x14a);
          uVar3 = *(undefined1 *)(iVar10 + 0x14b);
        }
        else {
          if (*(short *)(iVar10 + 0x138) != 0x55) goto LAB_ram_02e059e2;
          iVar6 = FUN_ram_02e04ba2(param_1,4);
          if (iVar6 == 0) {
            return 0;
          }
          uVar2 = *(undefined1 *)(iVar10 + 0x74);
          *(int *)(iVar10 + 0x98) = *(int *)(iVar10 + 0x98) + -4;
          uVar3 = *(undefined1 *)(iVar10 + 0x75);
        }
        *(code **)(iVar10 + 8) = FUN_ram_02e0555e;
        FUN_ram_02d7e336(*(undefined4 *)(iVar10 + 0x6c),*(undefined4 *)(iVar10 + 0x98),1);
        iVar6 = *(int *)(iVar10 + 0xb8) + (uint)CONCAT11(uVar3,uVar2);
        *(int *)(iVar10 + 0xcc) = *(int *)(iVar10 + 0x98) + *(int *)(iVar10 + 0xcc);
        *(int *)(iVar10 + 0xb8) = iVar6;
        uVar13 = FUN_ram_02d9c2a4(iVar6,90000,1,*(undefined4 *)(iVar10 + 0x13c));
        lVar11 = *(longlong *)(iVar10 + 0x188);
        *(undefined8 *)(iVar10 + 0xc0) = uVar13;
        if ((*(int *)(iVar10 + 0x188) == 0 && *(int *)(iVar10 + 0x18c) == 0) ||
           (lVar14 = FUN_ram_02d10d20(uVar13,0x5a,0), lVar11 <= lVar14)) {
          uVar7 = *(undefined4 *)(iVar10 + 0x6c);
LAB_ram_02e059cc:
          FUN_ram_02d7e290(uVar7,1,uVar13);
          return 1;
        }
      }
    }
    else if (uVar1 == 0xe) {
      iVar6 = FUN_ram_02e04ba2(param_1,7);
      if (iVar6 == 0) {
        return 0;
      }
      *(code **)(iVar10 + 8) = FUN_ram_02e0555e;
      iVar6 = (uint)*(ushort *)(iVar10 + 0x77) + *(int *)(iVar10 + 0xb8);
      iVar9 = *(int *)(iVar10 + 0x98) + -7;
      *(int *)(iVar10 + 0x98) = iVar9;
      *(int *)(iVar10 + 0xcc) = iVar9 + *(int *)(iVar10 + 0xcc);
      *(int *)(iVar10 + 0xb8) = iVar6;
      uVar13 = FUN_ram_02d9c2a4(iVar6,90000,1,*(undefined4 *)(iVar10 + 0x13c));
      iVar6 = *(int *)(iVar10 + 0x6c);
      *(undefined8 *)(iVar10 + 0xc0) = uVar13;
      if ((iVar6 != 0) &&
         ((lVar11 = *(longlong *)(iVar10 + 0x188),
          *(int *)(iVar10 + 0x188) == 0 && *(int *)(iVar10 + 0x18c) == 0 ||
          (lVar14 = FUN_ram_02d10d20(uVar13,0x5a,0), lVar11 <= lVar14)))) {
        FUN_ram_02d7e336(iVar6,*(undefined4 *)(iVar10 + 0x98),1);
        uVar7 = *(undefined4 *)(iVar10 + 0x6c);
        uVar13 = *(undefined8 *)(iVar10 + 0xc0);
        goto LAB_ram_02e059cc;
      }
    }
  }
  else {
    if (uVar1 == 0x3c) {
      pcVar8 = FUN_ram_02e04c26;
      goto LAB_ram_02e059ea;
    }
    if (uVar1 == 0x3d) {
      if (*(int *)(iVar10 + 0x68) != 0) {
        *(code **)(iVar10 + 8) = FUN_ram_02e05264;
        iVar6 = *(int *)(iVar10 + 0xb4) + 1;
        *(int *)(iVar10 + 0xb4) = iVar6;
        lVar11 = FUN_ram_02d9c2a4(iVar6,90000,0x100,*(undefined4 *)(iVar10 + 0xb0));
        FUN_ram_02d7e290(*(undefined4 *)(iVar10 + 0x68),1,lVar11);
        uVar5 = *(ulonglong *)(iVar10 + 0x188);
        if (*(int *)(iVar10 + 0x188) == 0 && *(int *)(iVar10 + 0x18c) == 0) {
          return 1;
        }
        uVar12 = FUN_ram_02d114ec(lVar11 * 1000,90000,0);
        if (uVar5 <= uVar12) {
          *(undefined4 *)(iVar10 + 0x188) = 0;
          *(undefined4 *)(iVar10 + 0x18c) = 0;
          return 1;
        }
        if (*(char *)(iVar10 + 400) == '\0') {
          FUN_ram_02d8b45c(1);
          return 1;
        }
        return 1;
      }
    }
    else if (uVar1 == 0x2d) goto LAB_ram_02e058ee;
  }
LAB_ram_02e059e2:
  pcVar8 = FUN_ram_02e04bec;
LAB_ram_02e059ea:
  *(code **)(iVar10 + 8) = pcVar8;
  return 1;
}
