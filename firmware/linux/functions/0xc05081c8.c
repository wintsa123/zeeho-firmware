// 功能：校验密钥长度范围，按对齐要求准备密钥缓冲后调用底层 setkey，失败时在 tfm flags 中设置 ERROR 位。
// 名称：skcipher_setkey
// 地址：0xc05081c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 skcipher_setkey(int param_1,void *param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  void *__dest;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x60);
  uVar3 = *(uint *)(iVar4 + 0x1c);
  if ((param_3 < *(uint *)(iVar4 + -0x2c)) || (*(uint *)(iVar4 + -0x28) < param_3)) {
    uVar1 = 0xffffffea;
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 0x200000;
  }
  else {
    if (((uint)param_2 & uVar3) == 0) {
                    /* WARNING: Could not recover jumptable at 0xc05081f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(iVar4 + -0x40))();
      return uVar1;
    }
    iVar2 = __kmalloc(uVar3 + param_3,0x2080020);
    if (iVar2 == 0) {
      uVar1 = 0xfffffff4;
    }
    else {
      __dest = (void *)(iVar2 + uVar3 & ~uVar3);
      mmiocpy(__dest,param_2,param_3);
      uVar1 = (**(code **)(iVar4 + -0x40))(param_1,__dest,param_3);
      kzfree(iVar2);
    }
  }
  return uVar1;
}
