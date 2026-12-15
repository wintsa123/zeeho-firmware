// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6a0cc、FUN_ram_02e6a23e、FUN_ram_02e6745a，操作全局量 LAB_ram_02e67a8a、LAB_ram_02e67b34，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e67948
// 地址：0x2e67948
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e67948(undefined4 *param_1,int param_2,uint param_3)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int unaff_gp;

  iVar8 = param_1[4];
  puVar9 = (undefined4 *)*param_1;
  if (6 < *(byte *)(iVar8 + 0xf8)) {
    return 0;
  }
  iVar7 = param_1[10];
  iVar4 = FUN_ram_02e6a0cc(iVar7 + 0x1f);
  if (iVar4 == 0) {
    return -0xc;
  }
  uVar6 = iVar4 + 0x1fU & 0xffffffe0;
  iVar7 = (*(code *)*puVar9)(param_1,uVar6,iVar7,param_2,(code *)*puVar9);
  if (iVar7 != 0) goto LAB_ram_02e67a8a;
  if ((*(char *)(uVar6 + 0x1fe) != 'U') || (*(char *)(uVar6 + 0x1ff) != -0x56))
  goto LAB_ram_02e67b34;
  cVar1 = *(char *)(uVar6 + 0x1be);
  cVar2 = *(char *)(uVar6 + 0x1c2);
  if ((cVar1 != -0x80) && ((cVar1 != 'p' && (cVar1 != '\0')))) goto LAB_ram_02e67b34;
  if ((*(short *)(uVar6 + 0x1ca) == 0) && (*(short *)(uVar6 + 0x1cc) == 0)) {
    if ((cVar1 == -0x80) || (cVar1 == 'p')) goto LAB_ram_02e67b34;
LAB_ram_02e67a1e:
    if (cVar1 != '\0') goto LAB_ram_02e67b34;
LAB_ram_02e67a22:
    if (((*(short *)(uVar6 + 0x1ca) == 0) && (*(short *)(uVar6 + 0x1cc) == 0)) ||
       ((cVar2 != '\x0f' && (cVar2 != '\x05')))) goto LAB_ram_02e67b34;
    uVar5 = (uint)*(byte *)(uVar6 + 0x1c8) << 0x10 | (uint)*(byte *)(uVar6 + 0x1c7) << 8 |
            (uint)*(byte *)(uVar6 + 0x1c6) | (uint)*(byte *)(uVar6 + 0x1c9) << 0x18;
    if (param_3 < ((uint)*(byte *)(uVar6 + 0x1cc) << 0x10 | (uint)*(byte *)(uVar6 + 0x1cb) << 8 |
                   (uint)*(byte *)(uVar6 + 0x1ca) | (uint)*(byte *)(uVar6 + 0x1cd) << 0x18) + uVar5
                  + *(int *)(unaff_gp + 0x2ec0)) goto LAB_ram_02e67b34;
    iVar7 = FUN_ram_02e67948(param_1,uVar5 + *(int *)(unaff_gp + 0x2ec0),param_3);
    if (iVar7 != 0) {
LAB_ram_02e67a8a:
      FUN_ram_02e6a23e(iVar4);
      return iVar7;
    }
  }
  else {
    if ((cVar2 == '\x0f') || (cVar2 == '\x05')) {
      if ((cVar1 != -0x80) && (cVar1 != 'p')) goto LAB_ram_02e67a1e;
      goto LAB_ram_02e67a22;
    }
    iVar7 = (uint)*(byte *)(iVar8 + 0xf8) * 0x10;
    FUN_ram_02e6745a(uVar6 + 0x1be,iVar7 + 0x58 + iVar8);
    iVar7 = iVar8 + iVar7;
    bVar3 = *(char *)(iVar8 + 0xf8) + 1;
    *(byte *)(iVar8 + 0xf8) = bVar3;
    *(int *)(iVar7 + 0x5c) = *(int *)(iVar7 + 0x5c) + param_2;
    *(int *)(iVar7 + 0x60) = *(int *)(iVar7 + 0x60) + param_2;
    if (6 < bVar3) goto LAB_ram_02e67b34;
  }
  iVar8 = *(int *)(unaff_gp + 0x2ec0);
  cVar1 = *(char *)(uVar6 + 0x1ce);
  if (((((uint)(*(int *)(uVar6 + 0x1d6) + iVar8) <= param_3) &&
       ((((cVar1 == -0x80 || (cVar1 == 'p')) || (cVar1 == '\0')) &&
        ((*(short *)(uVar6 + 0x1da) != 0 || (*(short *)(uVar6 + 0x1dc) != 0)))))) &&
      ((*(char *)(uVar6 + 0x1d2) == '\x0f' || (*(char *)(uVar6 + 0x1d2) == '\x05')))) &&
     ((uVar5 = (uint)*(byte *)(uVar6 + 0x1d8) << 0x10 | (uint)*(byte *)(uVar6 + 0x1d7) << 8 |
               (uint)*(byte *)(uVar6 + 0x1d6) | (uint)*(byte *)(uVar6 + 0x1d9) << 0x18,
      ((uint)*(byte *)(uVar6 + 0x1dc) << 0x10 | (uint)*(byte *)(uVar6 + 0x1db) << 8 |
       (uint)*(byte *)(uVar6 + 0x1da) | (uint)*(byte *)(uVar6 + 0x1dd) << 0x18) + uVar5 + iVar8 <=
      param_3 && (iVar8 = FUN_ram_02e67948(param_1,uVar5 + iVar8,param_3), iVar8 != 0)))) {
    FUN_ram_02e6a23e(iVar4);
    return iVar8;
  }
LAB_ram_02e67b34:
  FUN_ram_02e6a23e(iVar4);
  return 0;
}
