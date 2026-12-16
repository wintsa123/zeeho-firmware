// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1d4、0x2d2cf、0x2bc0，返回处理结果。
// 名称：FUN_ram_02dc9a12
// 地址：0x2dc9a12
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02dc9a12(int param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int unaff_gp;

  pbVar5 = (byte *)(*(int *)(*(int *)(param_1 + 0x28) + 0x1d4) + 0x2d2cf);
  uVar4 = (uint)*pbVar5;
  iVar3 = uVar4 * 0x2bc0 + (uint)*(byte *)(unaff_gp + 0x1c970 + param_2 + uVar4 * 0x14) * 0x118 +
          unaff_gp + 0x8438;
  if (*(char *)(iVar3 + 0x108) != '\0') {
    bVar2 = *(char *)(iVar3 + 0x10a) + 1U & 0x1f;
    *(byte *)(iVar3 + 0x10a) = bVar2;
    if ((*(char *)(iVar3 + 0x109) == '\0') || (*(byte *)(iVar3 + 0x10b) != bVar2)) {
      return false;
    }
  }
  uVar1 = 1 << (param_2 & 0x1f);
  iVar3 = unaff_gp + 0x1b0b8 + uVar4 * 0x468;
  *(uint *)(iVar3 + 0xc4) = *(uint *)(iVar3 + 0xc4) | uVar1;
  return (uVar1 & *(uint *)(unaff_gp + 0x1b0b8 + (uint)*pbVar5 * 0x468 + 0xc4)) == 0;
}
