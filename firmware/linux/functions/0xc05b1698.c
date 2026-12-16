// 功能：标记坏块：校验块号并获取设备，判断是否已坏块，调用默认擦除/标记流程并将块写入 BBT。
// 名称：nand_block_markbad
// 地址：0xc05b1698
// 组件：Linux
// 反编译器：Ghidra 12.2

uint nand_block_markbad(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 extraout_r1;
  uint uVar2;
  undefined8 uVar3;
  int aiStack_58 [2];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  uint uStack_44;

  uVar3 = nand_block_isbad();
  uVar2 = (uint)uVar3;
  if (uVar2 == 0) {
    if ((*(uint *)(param_1 + 0x298) & 0x80000) == 0) {
      __memzero(aiStack_58,0x40);
      uVar2 = *(uint *)(param_1 + 0x2a0);
      uStack_44 = 1 << (uVar2 - 0x20 & 0xff) | 1U >> (0x20 - uVar2 & 0xff);
      iStack_48 = 1 << (uVar2 & 0xff);
      aiStack_58[0] = param_1;
      uStack_50 = param_3;
      uStack_4c = param_4;
      nand_erase_nand(param_1,aiStack_58,0);
      nand_get_device(param_1,7);
      uVar1 = (**(code **)(param_1 + 0x25c))(param_1,*(code **)(param_1 + 0x25c),param_3,param_4);
      nand_release_device(param_1);
      uVar2 = uVar1;
      if ((*(int *)(param_1 + 0x568) != 0) &&
         (uVar2 = nand_markbad_bbt(param_1,extraout_r1,param_3,param_4), uVar1 != 0)) {
        return uVar1;
      }
    }
    else {
      if (*(int *)(param_1 + 0x568) == 0) goto LAB_c05b16d6;
      uVar2 = nand_markbad_bbt(param_1,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4);
    }
    if (uVar2 == 0) {
LAB_c05b16d6:
      *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + 1;
      return 0;
    }
  }
  else {
    uVar2 = uVar2 & (int)uVar2 >> 0x1f;
  }
  return uVar2;
}
