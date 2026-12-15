// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e32300、FUN_ram_02e313a4、FUN_ram_02e310ec，操作全局量 LAB_ram_02e3242c、LAB_ram_02e3248c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e323d6
// 地址：0x2e323d6
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ram_02e323d6(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int unaff_gp;

  iVar7 = unaff_gp + -0x1ee08;
  uVar8 = (uint)(*(int *)(unaff_gp + -0x1edfc) == 2);
  iVar5 = uVar8 * 0x14;
  uVar1 = *(uint *)(unaff_gp + -0x1edf8 + iVar5 + 4) & 0xf;
  if (uVar1 == 1) {
    iVar6 = iVar5 + iVar7;
    iVar3 = *(int *)(iVar6 + 0x1c);
    if (iVar3 == 0) {
      param_1 = *(undefined4 *)(iVar6 + 0x18);
    }
    else {
      uVar2 = *(undefined4 *)(iVar6 + 0x18);
      uVar4 = *(undefined4 *)(iVar6 + 0x20);
LAB_ram_02e3242c:
      iVar5 = FUN_ram_02e32300(uVar2,iVar3,uVar4,*(undefined4 *)(iVar5 + iVar7 + 0x24));
      if (iVar5 != 0) goto LAB_ram_02e3248c;
    }
  }
  else if (uVar1 == 2) {
    iVar6 = iVar5 + iVar7;
    uVar2 = *(undefined4 *)(iVar6 + 0x18);
    iVar3 = *(int *)(iVar6 + 0x1c);
    uVar4 = *(undefined4 *)(iVar6 + 0x20);
    goto LAB_ram_02e3242c;
  }
  iVar5 = uVar8 * 0x14;
  uVar1 = *(uint *)(unaff_gp + -0x1edf8 + iVar5 + 4) >> 4;
  if ((uVar1 & 0xd) == 0) {
    iVar3 = iVar5 + 0x18 + iVar7;
    iVar5 = FUN_ram_02e313a4(param_1,0x19,iVar7 + iVar5 + 0x18,iVar3 + 4,iVar3 + 8,
                             iVar7 + iVar5 + 0x24);
  }
  else {
    if ((uVar1 & 0xf) != 1) {
      return 0;
    }
    iVar3 = iVar5 + 0x18 + iVar7;
    iVar5 = FUN_ram_02e310ec(param_1,iVar7 + iVar5 + 0x18,iVar3 + 4,iVar3 + 8,iVar7 + iVar5 + 0x24);
  }
  if (iVar5 == 0) {
    return 0;
  }
LAB_ram_02e3248c:
  iVar7 = iVar7 + uVar8 * 0x14;
  _DAT_ram_9c000228 = *(undefined4 *)(iVar7 + 0x18);
  _DAT_ram_9c00022c = *(undefined4 *)(iVar7 + 0x1c);
  _DAT_ram_9c000230 = *(undefined4 *)(iVar7 + 0x20);
  _DAT_ram_9c000234 = *(undefined4 *)(iVar7 + 0x24);
  return iVar5;
}
