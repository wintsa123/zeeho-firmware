// 功能：null skcipher 的加解密实现：通过 blkcipher_walk 遍历输入，逐段把明文原样拷贝到输出（空密码直通）。
// 名称：skcipher_null_crypt
// 地址：0xc050a0c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void skcipher_null_crypt(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  undefined1 auStack_50 [4];
  void *pvStack_4c;
  void *pvStack_44;
  undefined4 uStack_40;
  size_t sStack_38;
  undefined4 uStack_34;
  undefined4 uStack_2c;

  uStack_40 = param_3;
  uStack_34 = param_2;
  uStack_2c = param_4;
  blkcipher_walk_virt(param_1,auStack_50);
  while (sStack_38 != 0) {
    if (pvStack_4c != pvStack_44) {
      mmiocpy(pvStack_44,pvStack_4c,sStack_38);
    }
    blkcipher_walk_done(param_1,auStack_50,0);
  }
  return;
}
