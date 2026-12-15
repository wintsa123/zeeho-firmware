// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6、FUN_ram_02d1a22a、FUN_ram_02db7db6、FUN_ram_02db7da6、FUN_ram_02dc98ec，使用字符串 "[PE FILE ERR] read(pPEInstance->dFileHandle =…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02db7f9e
// 地址：0x2db7f9e
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02db7f9e(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  if (*(int *)(param_1 + 0x23c) != 0) {
    uVar4 = param_3 + *(int *)(param_1 + 0x240);
    uVar1 = (uint)(uVar4 < param_3) + *(int *)(param_1 + 0x244);
    if ((*(uint *)(param_1 + 0x57c) <= uVar1) &&
       ((*(uint *)(param_1 + 0x57c) != uVar1 || (*(uint *)(param_1 + 0x578) <= uVar4)))) {
      param_3 = *(uint *)(param_1 + 0x578) - *(int *)(param_1 + 0x240);
    }
    if (param_3 != 0) {
      FUN_ram_02d10ba6(param_2,*(int *)(param_1 + 0x550) + *(int *)(param_1 + 0x23c),param_3);
      FUN_ram_02d1a22a((param_2 >> 5) << 5,((param_2 + 0x1f + param_3 >> 5) - (param_2 >> 5)) * 0x20
                      );
    }
    uVar1 = *(uint *)(param_1 + 0x240) + param_3;
    *(uint *)(param_1 + 0x244) =
         (uint)(uVar1 < *(uint *)(param_1 + 0x240)) + *(int *)(param_1 + 0x244);
    *(uint *)(param_1 + 0x240) = uVar1;
    uVar1 = *(uint *)(param_1 + 0x588) + param_3;
    *(uint *)(param_1 + 0x58c) =
         (uint)(uVar1 < *(uint *)(param_1 + 0x588)) + *(int *)(param_1 + 0x58c);
    *(uint *)(param_1 + 0x588) = uVar1;
    return param_3;
  }
  if (*(int *)(param_1 + 0x22c) == 1) {
    iVar2 = *(int *)(param_1 + 0x228);
    if (((iVar2 - 10U < 2) || (iVar2 - 1U < 2)) || (iVar2 == 4)) {
      if (*(int *)(param_1 + 0x224) == 1) {
        uVar1 = FUN_ram_02db7db6(param_1,param_2,param_3);
        return uVar1;
      }
      uVar1 = FUN_ram_02db7da6(param_1,param_2,param_3);
      return uVar1;
    }
    uVar1 = 0;
    for (; 0 < (int)param_3; param_3 = param_3 - uVar4) {
      if ((int)param_3 < 0x75c01) {
        uVar4 = param_3;
      }
      else {
        uVar4 = 0x75bff;
      }
      iVar2 = FUN_ram_02db7db6(param_1,param_2,uVar4);
      if (iVar2 < 1) {
        return uVar1;
      }
      uVar1 = uVar1 + uVar4;
      param_2 = param_2 + uVar4;
    }
  }
  else {
    if (*(int *)(param_1 + 0x230) == 0) {
      return 0;
    }
    uVar1 = FUN_ram_02dc98ec();
    if ((int)uVar1 < 0) {
      FUN_ram_02e6869e("[PE FILE ERR] read(pPEInstance->dFileHandle = 0x%x, pBuffer = 0x%x, dSize = %d) = %d at line : %d \n"
                       ,*(undefined4 *)(param_1 + 0x230),param_2,param_3,uVar1,0x2c1);
    }
    uVar4 = *(uint *)(param_1 + 0x588);
    uVar3 = uVar4 + uVar1;
    *(uint *)(param_1 + 0x588) = uVar3;
    *(uint *)(param_1 + 0x58c) =
         *(int *)(param_1 + 0x58c) + ((int)uVar1 >> 0x1f) + (uint)(uVar3 < uVar4);
  }
  return uVar1;
}
