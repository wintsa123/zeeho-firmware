// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02de9cf6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02de9d50
// 地址：0x2de9d50
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02de9d50(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar6 = 0;
  while( true ) {
    if (param_3 == 0 && param_4 == 0) {
      return uVar6;
    }
    if ((*(int *)(param_1 + 0x1c) == 0 && *(int *)(param_1 + 0x18) == 0) &&
       (iVar1 = FUN_ram_02de9cf6(param_1), iVar1 == 0x1a)) break;
    uVar5 = *(uint *)(param_1 + 0x1c);
    uVar3 = *(uint *)(param_1 + 0x18);
    if ((uVar5 < param_4) ||
       ((uVar2 = param_3, uVar4 = param_4, param_4 == uVar5 && (uVar3 < param_3)))) {
      uVar2 = uVar3;
      uVar4 = uVar5;
    }
    uVar6 = uVar6 << (uVar2 & 0x1f) | *(uint *)(param_1 + 0x10) >> (0x20 - uVar2 & 0x1f);
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) << (uVar2 & 0x1f);
    *(uint *)(param_1 + 0x18) = uVar3 - uVar2;
    *(uint *)(param_1 + 0x1c) = (uVar5 - uVar4) - (uint)(uVar3 < uVar3 - uVar2);
    param_4 = (param_4 - uVar4) - (uint)(param_3 < param_3 - uVar2);
    param_3 = param_3 - uVar2;
  }
  return 0xffffffff;
}
