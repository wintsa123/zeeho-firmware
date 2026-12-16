// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc7bd0、FUN_ram_02dc91b6、FUN_ram_02dc6da4、FUN_ram_02d1adfc、FUN_ram_02d10b6c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dc6e44
// 地址：0x2dc6e44
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc6e44(void)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  ushort uVar8;
  ushort uVar9;
  int unaff_gp;

  iVar3 = FUN_ram_02dc7bd0();
  if (((iVar3 == 1) && (iVar3 = *(int *)(unaff_gp + -0x1e1a8), iVar3 != 0)) &&
     (*(ushort *)(iVar3 + 0x14) != 0xffff)) {
    iVar7 = *(int *)(iVar3 + 0x2c) + (uint)*(ushort *)(iVar3 + 0x14);
    if ((*(int *)(unaff_gp + -0xae8) <
         (int)((*(ushort *)(iVar7 + 0x50) & 0xff | (uint)*(ushort *)(iVar7 + 0x50)) << 8)) ||
       (*(int *)(unaff_gp + -0xaec) <
        (int)((*(ushort *)(iVar7 + 0x4c) & 0xff | (uint)*(ushort *)(iVar7 + 0x4c)) << 8))) {
      uVar4 = 0;
    }
    else {
      FUN_ram_02dc91b6(unaff_gp + 0x1d654);
      FUN_ram_02dc6da4(iVar7);
      iVar3 = (*(ushort *)(iVar7 + 0x42) & 0xff | (uint)*(ushort *)(iVar7 + 0x42)) * 0x100 +
              (*(ushort *)(iVar7 + 0x40) & 0xff | (uint)*(ushort *)(iVar7 + 0x40)) * -0x100;
      uVar1 = *(ushort *)(iVar7 + 0x76);
      uVar8 = *(ushort *)(unaff_gp + -0xacc) >> 1;
      uVar9 = uVar8;
      if (((*(ushort *)(unaff_gp + -0xacc) & 1) != 0) &&
         (uVar9 = uVar8 + 1, (*(ushort *)(iVar7 + 0x4a) >> 8 & 1) != 0)) {
        uVar9 = uVar8;
        uVar8 = uVar8 + 1;
      }
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0xa8),0xffffffff);
      FUN_ram_02d10b6c(*(undefined4 *)(unaff_gp + -0xa7c),0,0x65400);
      uVar2 = *(undefined2 *)(unaff_gp + -0xaca);
      FUN_ram_02dc6a62(*(undefined4 *)(unaff_gp + -0xad0),iVar3,*(undefined4 *)(unaff_gp + -0xa7c),
                       uVar2,uVar9,1);
      FUN_ram_02dc6a62(*(undefined4 *)(unaff_gp + -0xad4),(uint)uVar1 - iVar3,
                       *(undefined4 *)(unaff_gp + -0xa7c),uVar2,uVar8,0);
      FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0xa8));
      uVar4 = 1;
      iVar3 = *(int *)(unaff_gp + -0x1e1a8);
    }
    *(undefined1 *)(iVar3 + 0x7c) = uVar4;
    uVar5 = *(undefined4 *)(iVar7 + 100);
    iVar3 = *(int *)(unaff_gp + -0x1e1a8);
    uVar6 = *(undefined4 *)(iVar7 + 0x68);
    *(undefined4 *)(iVar3 + 0x6c) = uVar5;
    *(undefined4 *)(iVar3 + 8) = uVar6;
    *(undefined4 *)(unaff_gp + -0xae0) = uVar5;
    uVar5 = *(undefined4 *)(iVar3 + 0x6c);
    *(undefined4 *)(unaff_gp + -0xadc) = 0;
    FUN_ram_02da39a8(FUN_ram_02dc6ba6,8,uVar5);
  }
  return 0;
}
