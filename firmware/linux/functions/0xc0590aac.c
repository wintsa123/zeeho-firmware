// 功能：校验 XOR 加解密传输的密钥长度非零。
// 名称：xor_init
// 地址：0xc0590aac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xor_init(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_2 + 0x30) == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
