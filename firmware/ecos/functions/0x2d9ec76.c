// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da4146、FUN_ram_02dc9ddc、FUN_ram_02da2fda，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d9ec76
// 地址：0x2d9ec76
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d9ec76(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int unaff_gp;

  iVar8 = unaff_gp + 0x1b0b8;
  uVar1 = FUN_ram_02da4146(param_1,1);
  iVar3 = iVar8 + param_1 * 0x468;
  uVar7 = 0xff;
  iVar2 = 0x7fffffff;
  for (uVar6 = 0; uVar6 != uVar1; uVar6 = uVar6 + 1) {
    uVar4 = 1 << (uVar6 & 0x1f);
    if (((((*(uint *)(iVar3 + 0xc0) & uVar4) == 0) || ((uVar4 & *(uint *)(iVar3 + 200)) != 0)) &&
        (iVar5 = *(int *)(iVar3 + uVar6 * 4 + 0x150), iVar5 < iVar2)) &&
       (*(char *)(iVar3 + uVar6 + 0x218) == '\x01')) {
      iVar2 = iVar5;
      uVar7 = uVar6;
    }
  }
  if (uVar7 != 0xff) {
    if (*(int *)(*(int *)(unaff_gp + -0x1a28) + 4) == 0x20) {
      FUN_ram_02dc9ddc(*(int *)(unaff_gp + -0x1a28),uVar7);
    }
    else {
      FUN_ram_02da2fda(param_1,uVar7);
    }
    *(undefined1 *)(iVar8 + param_1 * 0x468 + uVar7 + 0x218) = 2;
    *(undefined4 *)(iVar8 + (uVar7 + param_1 * 0x11a + 0x54) * 4) = 0x7fffffff;
  }
  return uVar7;
}
