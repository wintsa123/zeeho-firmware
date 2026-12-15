// 功能：设置带密钥散列的上下文参数。
// 名称：sp_ahash_setkey
// 地址：0xc06034a8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sp_ahash_setkey(int param_1,void *param_2,size_t param_3)

{
  undefined4 uVar1;
  size_t sStack_c;

  sStack_c = 0;
  if (*(int *)(param_1 + 0x88) == 2) {
    sStack_c = 0x10;
  }
  else if (*(int *)(param_1 + 0x88) == 4) {
    sStack_c = 0x20;
  }
  if (param_3 == sStack_c) {
    mmiocpy(*(void **)(param_1 + 0xb0),param_2,param_3);
    uVar1 = 0;
  }
  else {
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 0x200000;
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
