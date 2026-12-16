// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db023e、FUN_ram_02db1454，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02db162e
// 地址：0x2db162e
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02db162e(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_gp;

  iVar1 = FUN_ram_02db023e();
  *(undefined1 *)(unaff_gp + -0x1e32b) = 0;
  if (*param_3 != 0xff) {
    *(uint *)(unaff_gp + 0x1b178) = *(uint *)(unaff_gp + 0x1b178) & ~(1 << (*param_3 & 0x1f));
  }
  iVar2 = *(int *)(*(int *)(unaff_gp + -0x1a30) +
                   *(int *)(*(int *)(unaff_gp + -0x1a30) + 0x50) * 0x550 + 0x2ae0);
  uVar6 = *(undefined4 *)(iVar2 + 0xc0);
  uVar5 = *(undefined4 *)(iVar2 + 0xc4);
  uVar4 = *(undefined4 *)(iVar2 + 0xcc);
  if (*param_3 < 0x14) {
    iVar2 = FUN_ram_02db1454();
    if (iVar2 == -0x1a) {
      *(undefined4 *)(iVar1 + 0x34) = uVar5;
      uVar3 = *param_3;
      *(undefined4 *)(iVar1 + 0x30) = uVar6;
      *(uint *)(iVar1 + 0x38) = uVar3;
      *(undefined4 *)(iVar1 + 0x3c) = uVar4;
      return -0x1a;
    }
  }
  else {
    iVar2 = -0x19;
  }
  return iVar2;
}
