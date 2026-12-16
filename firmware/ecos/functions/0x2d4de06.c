// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d4cfe0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d4de06
// 地址：0x2d4de06
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d4de06(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_gp;

  iVar5 = **(int **)(unaff_gp + -0x25c8);
  uVar4 = (uint)*(byte *)(param_1 + iVar5 + 0x4f5);
  uVar3 = param_2 - 1U & 0xff;
  if ((*(uint *)(iVar5 + (param_2 - 1U) * 0x18 + 0x55c) >> 0x1c & 3) == 1) {
    iVar1 = 0;
    do {
      if (*(uint *)(param_2 * 0x18 + iVar1 * -0x18 + iVar5 + 0x544) >> 0x1e == 1) {
        uVar3 = uVar3 - iVar1 & 0xff;
        break;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != 9);
  }
  uVar6 = 0;
  if (uVar4 <= uVar3) {
    uVar6 = FUN_ram_02d4cfe0(iVar5,uVar4,uVar3);
  }
  uVar2 = 0;
  if ((uint)*(byte *)(iVar5 + 0x4f6) <= (uVar4 - 1 & 0xff)) {
    uVar2 = FUN_ram_02d4cfe0(iVar5);
  }
  *param_3 = uVar6;
  *param_4 = uVar2;
  return;
}
