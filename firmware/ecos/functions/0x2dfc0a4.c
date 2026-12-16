// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8b3b6、FUN_ram_02d7e290、FUN_ram_02d7e336、FUN_ram_02e6869e、FUN_ram_02d7e1f8，使用字符串 " chk size error!!! "，并访问全局量 LAB_ram_02dfc224，根据条件分支处理。
// 名称：FUN_ram_02dfc0a4
// 地址：0x2dfc0a4
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02dfc0a4(int param_1)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;

  iVar5 = *(int *)(param_1 + 0xc);
  uVar6 = *(uint *)(iVar5 + 0x6a0);
  iVar9 = *(int *)(param_1 + 4);
  iVar11 = *(int *)(param_1 + 8);
  uVar10 = *(uint *)(iVar5 + 0x650);
  if (uVar6 != 0) {
    *(undefined4 *)(iVar5 + 0x658) = 0;
    *(undefined4 *)(iVar5 + 0x654) = 0;
    uVar4 = (uint)*(ushort *)(*(int *)(iVar5 + 0x174) + 0xc);
    if (uVar4 == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = ((uVar10 - 1) + uVar4) / uVar4;
      if (uVar6 < uVar1) {
        uVar7 = uVar6 * uVar4;
        if (uVar10 < uVar6 * uVar4) {
          uVar7 = uVar10;
        }
        *(uint *)(iVar5 + 0x6a0) = uVar7;
        iVar9 = *(int *)(iVar5 + 0x698) - uVar1;
        *(int *)(iVar5 + 0x698) = iVar9;
        uVar12 = FUN_ram_02d8b3b6(iVar9 + ((uVar7 - 1) + uVar4) / uVar4,90000,
                                  *(undefined4 *)(*(int *)(iVar5 + 0x170) + 0x14),
                                  *(undefined4 *)(*(int *)(iVar5 + 0x170) + 0x18));
        uVar6 = (uint)*(ushort *)(*(int *)(iVar5 + 0x174) + 0xc);
        iVar9 = *(int *)(iVar5 + 0x650);
        iVar11 = *(int *)(iVar5 + 0x6a0);
        FUN_ram_02d7e290(*(undefined4 *)(iVar5 + 0x624),1,uVar12);
        FUN_ram_02d7e336(*(undefined4 *)(iVar5 + 0x624),
                         *(int *)(iVar5 + 0x650) - *(int *)(iVar5 + 0x6a0),
                         ((iVar9 + -1 + uVar6) - iVar11) / uVar6);
        *(uint *)(iVar5 + 0x698) = uVar1 + *(int *)(iVar5 + 0x698);
        *(code **)(iVar5 + 8) = FUN_ram_02dfb57c;
        return true;
      }
    }
    *(code **)(iVar5 + 8) = FUN_ram_02dfb4fc;
    *(uint *)(iVar5 + 0x6a0) = uVar6 - uVar1;
    return true;
  }
  if (0xff000000 < uVar10) {
    *(undefined4 *)(iVar5 + 0x650) = 0;
    *(int *)(iVar5 + 0x66c) = *(int *)(iVar5 + 0x66c) + 0x14;
    FUN_ram_02e6869e("\n\nchk size error!!!\n\n");
    return false;
  }
  if (uVar10 <= (uint)(iVar11 - iVar9)) {
    *(uint *)(param_1 + 8) = iVar9 + uVar10;
  }
  iVar8 = *(int *)(param_1 + 0x14);
  do {
    iVar2 = FUN_ram_02d7e1f8(1,*(undefined4 *)(param_1 + 0xc));
    if (iVar2 != 0) goto LAB_ram_02dfc224;
    pcVar3 = *(code **)(iVar8 + 8);
    iVar2 = (*pcVar3)(param_1,pcVar3);
  } while (iVar2 == 1);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 8);
  }
LAB_ram_02dfc224:
  iVar8 = *(int *)(param_1 + 4);
  iVar2 = (iVar9 - iVar8) + uVar10;
  *(int *)(iVar5 + 0x650) = iVar2;
  *(int *)(param_1 + 8) = iVar11;
  if (iVar2 == 0) {
    if (*(int *)(iVar5 + 0x72c) != 0) {
      iVar11 = iVar8 + 1;
      *(int *)(param_1 + 8) = iVar11;
    }
    *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 0x618);
  }
  return iVar9 != iVar11;
}
