// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02da4fa2
// 地址：0x2da4fa2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da4fa2(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_gp;

  if (param_3 == 0) {
    if (*(int *)(unaff_gp + -0x1e084) == 0) {
      return 2;
    }
    iVar1 = *(int *)(unaff_gp + -0x1e084) + -1;
    if (*(int *)(unaff_gp + 0x1a0a0 + iVar1 * 4) != param_1) {
      return 10;
    }
    *(undefined4 *)(unaff_gp + 0x1a0a0 + iVar1 * 4) = 0xff;
    *(int *)(unaff_gp + -0x1e084) = iVar1;
    iVar1 = *(int *)(unaff_gp + -0x1e09c) + -1;
    iVar3 = unaff_gp + 0x19a30 + iVar1 * 0x118;
    FUN_ram_02d10ba6(param_2,iVar3,0x118);
    FUN_ram_02d10ba6(iVar3,*(undefined4 *)(unaff_gp + -0x1e0c8),0x118);
    *(int *)(unaff_gp + -0x1e09c) = iVar1;
  }
  else if (param_3 == 1) {
    if (*(int *)(unaff_gp + -0x1e0ac) == 0) {
      return 2;
    }
    iVar1 = *(int *)(unaff_gp + -0x1e0ac) + -1;
    if (*(int *)(unaff_gp + 0x19e90 + iVar1 * 4) != param_1) {
      return 10;
    }
    *(undefined4 *)(unaff_gp + 0x19e90 + iVar1 * 4) = 0xff;
    *(int *)(unaff_gp + -0x1e0ac) = iVar1;
    iVar1 = *(int *)(unaff_gp + -0x1e0a4) + -1;
    iVar3 = unaff_gp + 0x1aab0 + iVar1 * 0x118;
    FUN_ram_02d10ba6(param_2,iVar3,0x118);
    FUN_ram_02d10ba6(iVar3,*(undefined4 *)(unaff_gp + -0x1e0a0),0x118);
    *(int *)(unaff_gp + -0x1e0a4) = iVar1;
  }
  else {
    uVar2 = param_3 - 2U & 0xff;
    if (uVar2 < 2) {
      iVar1 = *(int *)(unaff_gp + -0x1e098 + uVar2 * 4);
      if (iVar1 == 0) {
        return 2;
      }
      iVar1 = iVar1 + -1;
      iVar3 = iVar1 + uVar2 * 4;
      if (*(int *)(unaff_gp + 0x19140 + iVar3 * 4) != param_1) {
        return 10;
      }
      iVar4 = *(int *)(unaff_gp + -0x1e0c4 + uVar2 * 4) + -1;
      *(undefined4 *)(unaff_gp + 0x19140 + iVar3 * 4) = 0xff;
      iVar3 = uVar2 * 0x460 + iVar4 * 0x118 + unaff_gp + 0x19170;
      *(int *)(unaff_gp + -0x1e098 + uVar2 * 4) = iVar1;
      FUN_ram_02d10ba6(param_2,iVar3,0x118);
      FUN_ram_02d10ba6(iVar3,*(undefined4 *)(unaff_gp + -0x1e080 + uVar2 * 4),0x118);
      *(int *)(unaff_gp + -0x1e0c4 + uVar2 * 4) = iVar4;
    }
  }
  return 0;
}
