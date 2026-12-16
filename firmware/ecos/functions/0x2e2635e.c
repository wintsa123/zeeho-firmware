// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1ee78、0x7c0、0x5a0。
// 名称：FUN_ram_02e2635e
// 地址：0x2e2635e
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e2635e(void)

{
  undefined1 *puVar1;
  undefined2 *puVar2;
  undefined1 uVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int unaff_gp;

  iVar8 = unaff_gp + -0x1ee78;
  iVar9 = 0;
  do {
    puVar1 = (undefined1 *)(iVar8 + 0x30);
    puVar2 = (undefined2 *)(iVar8 + 0x32);
    iVar8 = iVar8 + 4;
    pcVar4 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x5a0);
    iVar5 = iVar9 + 1;
    (*pcVar4)(iVar9,*puVar1,*puVar2,pcVar4);
    iVar9 = iVar5;
  } while (iVar5 != 4);
  iVar9 = unaff_gp + -0x1ee78;
  uVar6 = 0;
  do {
    pcVar4 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x5a8);
    (*pcVar4)(uVar6,*(undefined1 *)(iVar9 + 0x43),*(undefined1 *)(iVar9 + 0x42),pcVar4);
    pcVar4 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x5a8);
    if (((*(byte *)(unaff_gp + -0x1ee73) & 0xf0) == 0x10) &&
       ((uint)*(byte *)(unaff_gp + -0x1ee72) == (uVar6 & 0xff))) {
      (*pcVar4)(uVar6,*(undefined1 *)(unaff_gp + -0x1ee71),*(undefined1 *)(iVar9 + 0x42));
      uVar3 = 0;
      pcVar4 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x590);
    }
    else {
      (*pcVar4)(uVar6,*(undefined1 *)(iVar9 + 0x43),*(undefined1 *)(iVar9 + 0x42));
      uVar3 = *(undefined1 *)(iVar9 + 0x40);
      pcVar4 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x590);
    }
    uVar7 = uVar6 + 1;
    (*pcVar4)(uVar6,uVar3,*(undefined1 *)(iVar9 + 0x41),pcVar4);
    iVar9 = iVar9 + 4;
    uVar6 = uVar7;
  } while (uVar7 != 4);
  return unaff_gp + -0x1ee78;
}
