// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e61ece
// 地址：0x2e61ece
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e61ece(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_gp;

  if (0x26 < param_1) {
    FUN_ram_02e6869e(unaff_gp + -0x26230);
    return;
  }
  iVar7 = *(int *)(unaff_gp + -0x261bc + param_1 * 4);
  iVar6 = iVar7 + 0x80;
  iVar4 = 0;
  do {
    iVar2 = iVar7 + iVar4 * 8;
    puVar3 = (uint *)(iVar2 + 0x80);
    uVar1 = *puVar3;
    FUN_ram_02e6869e(unaff_gp + -0x2621c,iVar6,*puVar3,*(undefined4 *)(iVar2 + 0x84));
    if ((uVar1 & 0x100000) == 0) {
      iVar2 = unaff_gp + -0x26238;
    }
    else {
      iVar2 = unaff_gp + -0x26240;
    }
    iVar5 = iVar4 + 1;
    FUN_ram_02e6869e(unaff_gp + -0x261fc,iVar4,iVar2,uVar1 >> 0x10 & 0xf,uVar1 & 0xffff);
    iVar6 = iVar6 + 8;
    iVar4 = iVar5;
  } while (iVar5 != 4);
  return;
}
