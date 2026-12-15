// 功能：调用 sp_blkcipher_crypt 并返回其结果。
// 名称：sp_blkcipher_decrypt
// 地址：0xc05f6d40
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sp_blkcipher_decrypt(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = sp_blkcipher_crypt(param_1,param_2,param_3,param_4,0x80);
  return uVar1;
}
