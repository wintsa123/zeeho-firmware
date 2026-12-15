// 功能：校验 AEAD 实例的认证相关长度并补默认值，设置实例类型指针与 flags 后调用 crypto_register_instance 注册。
// 名称：aead_register_instance
// 地址：0xc0506e98
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 aead_register_instance(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *(uint *)(param_2 + 100);
  uVar3 = *(uint *)(param_2 + 0x60);
  if (*(uint *)(param_2 + 0x60) < *(uint *)(param_2 + 0x5c)) {
    uVar3 = *(uint *)(param_2 + 0x5c);
  }
  if (uVar3 < uVar2) {
    uVar3 = uVar2;
  }
  if (0x200 < uVar3) {
    return 0xffffffea;
  }
  if (uVar2 == 0) {
    *(undefined4 *)(param_2 + 100) = *(undefined4 *)(param_2 + 0x94);
  }
  *(undefined **)(param_2 + 0x128) = &DAT_c06dd698;
  *(uint *)(param_2 + 0x90) = *(uint *)(param_2 + 0x90) & 0xfffffff0 | 3;
  uVar1 = crypto_register_instance(param_1,param_2 + 0x80);
  return uVar1;
}
