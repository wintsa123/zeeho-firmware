// 功能：VFP 单精度路径，解析数据处理指令中的寄存器和操作码，选择运算分支。
// 名称：vfp_single_cpdo
// 地址：0xc040b758
// 组件：Linux
// 反编译器：Ghidra 12.2

uint vfp_single_cpdo(uint param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  bool bVar11;
  uint uStack_2c;

  if ((param_2 & 0x300000) == 0x300000) {
    iVar7 = 2;
  }
  else {
    iVar7 = 1;
  }
  bVar11 = (~param_1 & 0xb00040) == 0;
  uVar4 = 0;
  if (!bVar11) {
    uVar4 = (param_1 & 0xb00040) >> 4;
  }
  if (!bVar11) {
    uVar4 = uVar4 & 4;
  }
  uVar10 = param_1 >> 0xf & 0x1e | (param_1 & 0xff) >> 7;
  if (bVar11) {
    puVar5 = &UNK_c08049c0;
  }
  else {
    puVar5 = (undefined *)(uVar4 | (param_1 & 0xb00040) >> 0x14);
  }
  uVar4 = (param_1 & 0xf) << 1 | (param_1 & 0x3f) >> 5;
  if (bVar11) {
    piVar9 = (int *)(puVar5 + uVar10 * 8);
  }
  else {
    piVar9 = (int *)(&DAT_c0804ac0 + (int)puVar5 * 8);
  }
  if (piVar9[1] << 0x1e < 0) {
    uVar1 = (param_1 & 0xffff) >> 0xc;
    uVar6 = param_1 >> 0x12 & 0x10;
  }
  else {
    uVar1 = (param_1 & 0x7fffff) >> 0x16;
    uVar6 = param_1 >> 0xb & 0x1e;
  }
  uVar6 = uVar6 | uVar1;
  if (piVar9[1] << 0x1f < 0) {
    uStack_2c = 0;
  }
  else {
    uStack_2c = uVar6 & 0x18;
    if (uStack_2c != 0) {
      uStack_2c = param_2 & 0x70000;
    }
  }
  if (*piVar9 == 0) {
    return 0xffffffff;
  }
  uVar8 = 0;
  uVar1 = 0;
  do {
    uVar1 = uVar1 + 0x10000;
    uVar2 = vfp_get_float(uVar4);
    uVar3 = (*(code *)*piVar9)(uVar6,uVar10,uVar2,param_2);
    uVar10 = uVar10 & 0x18 | iVar7 + uVar10 & 7;
    if ((uVar4 & 0x18) != 0) {
      uVar4 = uVar4 & 0x18 | iVar7 + uVar4 & 7;
    }
    uVar6 = uVar6 & 0x18 | iVar7 + uVar6 & 7;
    uVar8 = uVar8 | uVar3;
  } while (uVar1 <= uStack_2c);
  return uVar8;
}
