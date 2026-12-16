// 功能：初始化 skcipher tfm：若算法为模板类型则获取模块并创建底层算法实例，否则直接沿用；随后设置 exit 回调并返回。
// 名称：crypto_skcipher_init_tfm
// 地址：0xc0508254
// 组件：Linux
// 反编译器：Ghidra 12.2

uint crypto_skcipher_init_tfm(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x20);
  puVar3 = *(undefined **)(iVar4 + 0xa8);
  if (puVar3 == &DAT_c06dd728) {
    iVar2 = crypto_mod_get(iVar4);
    if (iVar2 == 0) {
      return 0xfffffff5;
    }
    uVar1 = __crypto_alloc_tfm(iVar4,4,0xf);
    if (uVar1 < 0xfffff001) {
      *(uint *)(param_1 + 0x40) = uVar1;
      *(undefined4 *)(param_1 + 0x1c) = 0xc0508245;
      *(undefined4 *)(param_1 + -0x40) = 0xc0507f95;
      *(undefined4 *)(param_1 + -0x3c) = 0xc0507fc5;
      *(undefined4 *)(param_1 + -0x38) = 0xc0507fed;
      *(undefined4 *)(param_1 + -0x34) = *(undefined4 *)(*(int *)(uVar1 + 0x20) + 0xc4);
      *(undefined4 *)(param_1 + -0x2c) = *(undefined4 *)(iVar4 + 0xc0);
      return 0;
    }
  }
  else {
    if (puVar3 != &DAT_c06dd6f8 && puVar3 != &DAT_c06dd6c8) {
      *(undefined4 *)(param_1 + -0x40) = 0xc05081c9;
      *(undefined4 *)(param_1 + -0x3c) = *(undefined4 *)(iVar4 + -0x3c);
      *(undefined4 *)(param_1 + -0x38) = *(undefined4 *)(iVar4 + -0x38);
      *(undefined4 *)(param_1 + -0x34) = *(undefined4 *)(iVar4 + -0x24);
      *(undefined4 *)(param_1 + -0x2c) = *(undefined4 *)(iVar4 + -0x28);
      if (*(int *)(iVar4 + -0x30) != 0) {
        *(undefined4 *)(param_1 + 0x1c) = 0xc05080ad;
      }
      if (*(code **)(iVar4 + -0x34) == (code *)0x0) {
        return 0;
      }
                    /* WARNING: Could not recover jumptable at 0xc05082cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(iVar4 + -0x34))(param_1 + -0x40);
      return uVar1;
    }
    iVar2 = crypto_mod_get(iVar4);
    if (iVar2 == 0) {
      return 0xfffffff5;
    }
    uVar1 = __crypto_alloc_tfm(iVar4,0);
    if (uVar1 < 0xfffff001) {
      *(uint *)(param_1 + 0x40) = uVar1;
      *(undefined4 *)(param_1 + 0x1c) = 0xc050824d;
      *(undefined4 *)(param_1 + -0x40) = 0xc0508015;
      *(undefined4 *)(param_1 + -0x3c) = 0xc0508045;
      *(undefined4 *)(param_1 + -0x38) = 0xc0508079;
      *(undefined4 *)(param_1 + -0x34) = *(undefined4 *)(uVar1 + 0x14);
      *(int *)(param_1 + -0x30) = *(int *)(uVar1 + 0x18) + 0x40;
      *(undefined4 *)(param_1 + -0x2c) = *(undefined4 *)(iVar4 + 200);
      return 0;
    }
  }
  crypto_mod_put(iVar4);
  return uVar1;
}
