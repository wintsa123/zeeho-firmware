// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f481b4、FUN_00f466cc、FUN_00f47e90、FUN_00f57fa0、FUN_00f47c5c，操作全局量 LAB_00f488e8、LAB_00f48c20，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f48d8c
// 地址：0xf48d8c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f48d8c(int param_1,uint param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  int local_50;
  int local_2c;
  int local_28;
  undefined2 *local_24;

  iVar2 = param_1;
  if (param_1 == 0) {
    iVar2 = -0xe;
  }
  local_2c = 0;
  local_28 = 0;
  if (param_1 != 0) {
    iVar2 = FUN_00f481b4(iVar2);
    if (-1 < iVar2) {
      uVar10 = param_2;
      if ((param_2 & 0x40) == 0) {
        uVar10 = param_2 & 0xffffff7f;
      }
      uVar6 = param_2 & 1 ^ 1;
      if ((uVar10 & 0xc0) != 0) {
        uVar10 = uVar10 & 0xfffffdff;
      }
      FUN_00f466cc();
      iVar2 = 0;
      local_24 = (undefined2 *)0x0;
      local_50 = FUN_00f47e90();
      if (-1 < local_50) {
        do {
          iVar5 = iVar2 * 0x10;
          puVar12 = (uint *)(iVar5 + 0xf9c9c0);
          if ((int)((uint)*(ushort *)(iVar5 + 0xf9c9c2) << 0x15) >> 0x16 < 1) {
            FUN_00f57fa0(puVar12,0,0x10);
            uVar7 = *puVar12 & 0xfffe001f | 0x1ffe0;
            *puVar12 = uVar7;
            *(ushort *)(iVar5 + 0xf9c9c2) = (ushort)(uVar7 >> 0x10) & 0xf801 | 2;
            *local_24 = (short)iVar2;
            if (local_50 == -1) goto LAB_00f488e8;
            bVar1 = (param_2 & 3) - 1 < 2;
            uVar8 = (uint)bVar1;
            puVar12 = (uint *)FUN_00f47c5c(local_50);
            uVar3 = FUN_00f485c0(0,param_1,0,1,0,0,0);
            uVar4 = FUN_00f483d0(uVar3,0,&local_28);
            uVar7 = uVar4;
            if (uVar4 != 0) {
              if ((*(uint *)(uVar4 + 100) & 0xfffffffd) == 1) {
                if (*(uint *)(uVar4 + 100) == 3) {
                  uVar3 = 0xffffffeb;
LAB_00f48c20:
                  FUN_00f466bc(uVar3);
                  uVar7 = 1;
                }
                else {
                  if ((uVar10 & 0xc0) == 0xc0) {
                    uVar3 = 0xffffffef;
                    goto LAB_00f48c20;
                  }
                  uVar7 = 0;
                }
                uVar9 = uVar7;
                if ((uVar6 != 0) && ((*(uint *)(uVar4 + 0x34) & 0x100) == 0)) {
                  uVar9 = 1;
                }
                if ((uVar8 != 0) && ((*(uint *)(uVar4 + 0x34) & 0x80) == 0)) {
                  uVar9 = 1;
                }
                if ((((uVar7 ^ 1) & uVar8) != 0) &&
                   (uVar7 = 0, *(int *)(*(int *)(uVar4 + 8) + 200) != 0)) {
                  uVar7 = 1;
                  uVar9 = 1;
                  FUN_00f466bc(0xffffffe2);
                }
                if ((uVar9 & ~uVar7) != 0) {
                  uVar3 = 0xfffffff3;
                  goto LAB_00f48d6c;
                }
                if (uVar9 == 0) {
                  uVar11 = 1;
                  uVar9 = 1;
                  iVar2 = 0;
                  do {
                    if (((0 < (int)((uint)*(ushort *)(iVar2 + 0xf9c9c2) << 0x15) >> 0x16) &&
                        (iVar5 = (*(int *)(iVar2 + 0xf9c9c0) << 0xf) >> 0x14, -1 < iVar5)) &&
                       (*(uint *)(iVar5 * 8 + 0xf9c6a4) == uVar4)) {
                      if ((*(byte *)(iVar2 + 0xf9c9c0) & 8) == 0) {
                        uVar9 = 0;
                      }
                      if ((*(byte *)(iVar2 + 0xf9c9c0) & 0x10) == 0) {
                        uVar11 = 0;
                      }
                    }
                    iVar2 = iVar2 + 0x10;
                  } while (iVar2 != 0x640);
                  if ((((uVar9 ^ 1) & uVar6) == 0) && (((uVar11 ^ 1) & uVar8) == 0)) {
                    uVar9 = 0;
                  }
                  else {
                    uVar3 = 0xfffffff0;
LAB_00f48d6c:
                    uVar7 = 1;
                    FUN_00f466bc(uVar3);
                    uVar9 = 1;
                  }
                }
                else {
                  uVar9 = 1;
                }
LAB_00f4897c:
                uVar11 = 1 - uVar4;
                if (1 < uVar4) {
                  uVar11 = 0;
                }
                iVar2 = 0;
                if (((uVar7 ^ 1) & uVar11) != 0) {
                  iVar2 = FUN_00f4845c(0,param_1,&local_24,0,&local_2c,&local_28);
                  if ((iVar2 == 0) && (local_2c != 0)) {
                    uVar3 = 0xffffffec;
                  }
                  else if (local_28 == 0) {
                    uVar7 = 0;
                    if (iVar2 != 0) goto LAB_00f489f0;
                    uVar3 = 0xfffffffe;
                  }
                  else {
                    uVar3 = 0xffffffd8;
                  }
                  uVar7 = 1;
                  FUN_00f466bc(uVar3);
                }
LAB_00f489f0:
                uVar13 = (uint)(iVar2 != 0);
                if ((uVar13 & uVar11) != 0) {
                  if (uVar7 == 0) {
                    if ((uVar10 & 0x40) == 0) {
                      uVar4 = 0;
                    }
                    else {
                      if (*(int *)(*(int *)(iVar2 + 8) + 200) == 0) {
                        iVar5 = FUN_00f47d38();
                        if (iVar5 == 0) {
                          uVar4 = FUN_00f4e9b8(iVar2,local_24,param_3,0,0);
                        }
                        else {
                          uVar7 = 1;
                          FUN_00f466bc(0xffffffe9);
                          uVar4 = 0;
                        }
                      }
                      else {
                        uVar7 = 1;
                        FUN_00f466bc(0xffffffe2);
                        uVar4 = 0;
                      }
                      if (uVar4 == 0) {
                        uVar11 = (uVar7 ^ 1) & 1;
                      }
                      else {
                        uVar11 = 0;
                      }
                      if (uVar11 != 0) {
                        FUN_00f466bc(0xffffffe4);
                        goto LAB_00f48a94;
                      }
                    }
                  }
                  else {
LAB_00f48a94:
                    uVar7 = 1;
                    uVar4 = 0;
                  }
                }
                if (uVar4 != 0) {
                  uVar13 = 0;
                }
                if (uVar13 != 0) {
                  if (uVar7 == 0) {
                    if ((uVar10 & 0x40) != 0) goto LAB_00f48acc;
                    FUN_00f466bc(0xfffffffe);
                  }
                  uVar7 = 1;
                }
LAB_00f48acc:
                if (uVar4 == 0) {
                  uVar9 = 0;
                }
                else {
                  uVar9 = (uVar9 ^ 1) & 1;
                }
                if (uVar9 == 0) {
                  FUN_00f480c8(local_50);
                  if (uVar7 == 0) {
                    FUN_00f466bc(0);
                  }
                  local_50 = -1;
                }
                else {
                  uVar3 = FUN_00f4c2d8(uVar4);
                  uVar7 = FUN_00f47efc();
                  for (uVar9 = 0; ((uint)((int)uVar9 < 100) & uVar7 >> 0x1f) != 0; uVar9 = uVar9 + 1
                      ) {
                    if (*(int *)(uVar9 * 8 + 0xf9c6a4) == 0) {
                      uVar7 = uVar9;
                    }
                  }
                  if (-1 < (int)uVar7) {
                    iVar2 = uVar7 * 8;
                    if (*(int *)(iVar2 + 0xf9c6a4) == 0) {
                      *(undefined4 *)(uVar7 * 8 + 0xf9c6a0) = 0;
                    }
                    *(undefined4 *)(iVar2 + 0xf9c6a4) = uVar3;
                    *(int *)(iVar2 + 0xf9c6a0) = *(int *)(iVar2 + 0xf9c6a0) + 1;
                  }
                  uVar9 = *puVar12 & 0xfffe001f | (uVar7 & 0xfff) << 5;
                  *puVar12 = uVar9;
                  puVar12[2] = 0;
                  puVar12[3] = 0;
                  *(byte *)puVar12 =
                       (byte)uVar9 & 0xe0 | (byte)uVar6 | bVar1 << 1 |
                       (byte)(((uVar10 & 0x7ff) >> 10) << 2) | 0x18;
                  *(uint *)(uVar4 + 0x60) = uVar7 * 8 + 0xf9c6a0;
                  if (((uVar10 & 0x200) != 0) && (uVar8 != 0)) {
                    FUN_00f4e494(uVar4);
                  }
                }
                goto LAB_00f48bf4;
              }
              uVar7 = 0;
            }
            uVar9 = uVar7;
            uVar4 = uVar7;
            goto LAB_00f4897c;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 != 100);
        local_24[1] = 0;
      }
      local_50 = -1;
LAB_00f488e8:
      FUN_00f466bc(0xffffffe9);
LAB_00f48bf4:
      FUN_00f466d0();
      return local_50;
    }
    iVar2 = -0x24;
  }
  FUN_00f466bc(iVar2);
  return -1;
}
