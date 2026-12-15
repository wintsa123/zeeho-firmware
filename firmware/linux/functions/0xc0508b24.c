// 功能：ahash setkey：校验密钥地址对齐，必要时分配对齐缓冲拷贝密钥后调用底层 setkey，完成后清零并释放。
// 名称：crypto_ahash_setkey
// 地址：0xc0508b24
// 组件：Linux
// 反编译器：Ghidra 12.2

int crypto_ahash_setkey(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *__dest;

  uVar3 = *(uint *)(*(int *)(param_1 + 0x60) + 0x1c);
  if (((uint)param_2 & uVar3) == 0) {
    iVar1 = (**(code **)(param_1 + 0x1c))();
  }
  else {
    iVar2 = __kmalloc(param_3 + uVar3,0x24000c0);
    if (iVar2 == 0) {
      iVar1 = -0xc;
      goto LAB_c0508b84;
    }
    __dest = (void *)(iVar2 + uVar3 & ~uVar3);
    mmiocpy(__dest,param_2,param_3);
    iVar1 = (**(code **)(param_1 + 0x1c))(param_1,__dest,param_3);
    kzfree(iVar2);
  }
  if (iVar1 == 0) {
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xfffffffe;
    return 0;
  }
LAB_c0508b84:
  if ((*(int *)(param_1 + 0x1c) != -0x3faf77eb) &&
     (-1 < *(int *)(*(int *)(param_1 + 0x60) + 0x10) << 0x11)) {
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 1;
  }
  return iVar1;
}
