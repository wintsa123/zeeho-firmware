// 功能：初始化 ahash tfm：若底层是 shash 模板则设置 shash 适配回调，否则安装异步操作表并初始化内部 tfm。
// 名称：crypto_ahash_init_tfm
// 地址：0xc0508c40
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_ahash_init_tfm(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar3 = param_1[8];
  param_1[-0xb] = 0xc050881d;
  param_1[-10] = 0xc0508e49;
  param_1[-9] = 0xc0508815;
  if (*(undefined **)(uVar3 + 0xa8) != &DAT_c06dd788) {
    uVar2 = crypto_init_shash_ops_async();
    return uVar2;
  }
  param_1[-0x10] = *(uint *)(uVar3 - 0x80);
  param_1[-0xf] = *(uint *)(uVar3 - 0x7c);
  param_1[-0xe] = *(uint *)(uVar3 - 0x78);
  uVar1 = *(uint *)(uVar3 - 0x74);
  if (uVar1 == 0) {
    uVar1 = 0xc0508ae9;
  }
  param_1[-0xd] = uVar1;
  param_1[-0xc] = *(uint *)(uVar3 - 0x70);
  uVar1 = *(uint *)(uVar3 - 100);
  if (((uVar1 != 0) && (param_1[-9] = uVar1, uVar1 != 0xc0508815)) &&
     (-1 < *(int *)(uVar3 + 0x10) << 0x11)) {
    *param_1 = *param_1 | 1;
  }
  if (*(uint *)(uVar3 - 0x6c) != 0) {
    param_1[-0xb] = *(uint *)(uVar3 - 0x6c);
  }
  if (*(uint *)(uVar3 - 0x68) != 0) {
    param_1[-10] = *(uint *)(uVar3 - 0x68);
  }
  return 0;
}
