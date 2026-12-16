// 功能：VFP 双精度路径，解析数据处理指令中的寄存器和操作码，选择运算分支。
// 名称：vfp_double_cpdo
// 地址：0xc040d66c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint vfp_double_cpdo(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  int *piStack_30;
  uint uStack_2c;

  if ((param_2 & 0x300000) == 0x300000) {
    iVar7 = 2;
  }
  else {
    iVar7 = 1;
  }
  uVar5 = (param_1 & 0xfffff) >> 0x10 | param_1 >> 3 & 0x10;
  if ((~param_1 & 0xb00040) == 0) {
    piStack_30 = (int *)(&UNK_c0804b50 + ((param_1 & 0xff) >> 7 | param_1 >> 0xf & 0x1e) * 8);
  }
  else {
    piStack_30 = (int *)(&DAT_c0804c50 +
                        ((param_1 & 0xb00040) >> 4 & 4 | (param_1 & 0xb00040) >> 0x14) * 8);
  }
  iVar3 = piStack_30[1];
  if (iVar3 << 0x1e < 0) {
    uVar4 = (param_1 & 0x7fffff) >> 0x16;
    uVar2 = param_1 >> 0xb & 0x1e;
  }
  else {
    uVar4 = (param_1 & 0xffff) >> 0xc;
    uVar2 = param_1 >> 0x12 & 0x10;
  }
  uVar4 = uVar4 | uVar2;
  if (iVar3 << 0x1d < 0) {
    uVar2 = (param_1 & 0x3f) >> 5;
    uVar6 = (param_1 & 0xf) << 1;
  }
  else {
    uVar2 = param_1 & 0xf;
    uVar6 = param_1 >> 1 & 0x10;
  }
  uVar6 = uVar6 | uVar2;
  if (iVar3 << 0x1f < 0) {
    uStack_2c = 0;
  }
  else {
    uStack_2c = uVar4 & 0xc;
    if (uStack_2c != 0) {
      uStack_2c = param_2 & 0x70000;
    }
  }
  pcVar9 = (code *)*piStack_30;
  if (pcVar9 == (code *)0x0) {
    return 0xffffffff;
  }
  uVar8 = 0;
  uVar2 = 0;
  while( true ) {
    uVar1 = (*pcVar9)(uVar4,uVar5,uVar6,param_2);
    uVar2 = uVar2 + 0x10000;
    if ((uVar6 & 0xc) != 0) {
      uVar6 = uVar6 & 0xc | iVar7 + uVar6 & 3;
    }
    uVar4 = uVar4 & 0xc | iVar7 + uVar4 & 3;
    uVar5 = uVar5 & 0xc | iVar7 + uVar5 & 3;
    uVar8 = uVar8 | uVar1;
    if (uStack_2c < uVar2) break;
    pcVar9 = (code *)*piStack_30;
  }
  return uVar8;
}
