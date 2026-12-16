// 功能：LZO 解压：以调用者传入的输出长度上限调用 lzo1x_decompress_safe 安全解压，成功则回写实际输出长度并返回 0，失败返回 -EINVAL。
// 名称：lzo_decompress
// 地址：0xc0510bb4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
lzo_decompress(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_14 [2];

  auStack_14[0] = *param_5;
  iVar1 = lzo1x_decompress_safe(param_2,param_3,param_4,auStack_14);
  if (iVar1 == 0) {
    *param_5 = auStack_14[0];
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
