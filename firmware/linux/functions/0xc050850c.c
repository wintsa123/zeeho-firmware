// 功能：echainiv 模板的解密：校验密文长度不小于 IV，初始化请求状态并把 IV 写入链式位置，随后转交底层 skcipher 解密。
// 名称：echainiv_decrypt
// 地址：0xc050850c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 echainiv_decrypt(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  uVar2 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + 0x20) + -0x24);
  if (uVar2 <= *(uint *)(param_1 + 0x1c)) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x40);
    *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x1c) - uVar2;
    *(int *)(param_1 + 0x50) = iVar3 + 0x40;
    *(uint *)(param_1 + 0x58) = *(int *)(param_1 + 0x18) + uVar2;
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x20);
    scatterwalk_map_and_copy();
    if (*(uint *)(*(int *)(param_1 + 0x50) + -0x40) <= *(uint *)(param_1 + 0x5c)) {
                    /* WARNING: Could not recover jumptable at 0xc0508570. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x50) + 0x20) + -0x34))(param_1 + 0x40);
      return uVar1;
    }
  }
  return 0xffffffea;
}
