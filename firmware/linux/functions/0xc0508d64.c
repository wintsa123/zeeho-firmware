// 功能：注册 ahash 实例：校验参数、设置实例类型指针与 flags 后调用 crypto_register_instance。
// 名称：ahash_register_instance
// 地址：0xc0508d64
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ahash_register_instance(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if ((*(uint *)(param_2 + 0x40) < 0x201) && (*(int *)(param_2 + 0x44) - 1U < 0x200)) {
    *(undefined **)(param_2 + 0x128) = &DAT_c06dd788;
    *(uint *)(param_2 + 0x90) = *(uint *)(param_2 + 0x90) | 0xf;
    uVar1 = crypto_register_instance(param_1,param_2 + 0x80);
    return uVar1;
  }
  return 0xffffffea;
}
