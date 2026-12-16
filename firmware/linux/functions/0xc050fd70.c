// 功能：authenc 生成认证标签：构造覆盖关联数据与密文的 ahash 请求并调用 crypto_ahash_digest，同步完成时把摘要标签写回输出尾部，否则返回 -EINPROGRESS 等待完成回调。
// 名称：crypto_authenc_genicv
// 地址：0xc050fd70
// 组件：Linux
// 反编译器：Ghidra 12.2

int crypto_authenc_genicv(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0x10);
  uVar5 = *(uint *)(*(int *)(*(int *)(iVar6 + 0x40) + 0x60) + 0x1c);
  iVar1 = *(int *)(*(int *)(iVar6 + 0x20) + 0x170) + param_1 + 0x80;
  *(int *)(iVar1 + 0x10) = *(int *)(iVar6 + 0x40) + 0x40;
  uVar2 = *(undefined4 *)(param_1 + 0x28);
  iVar3 = *(int *)(param_1 + 0x18);
  uVar5 = param_1 + 0x80 + uVar5 * 2 & ~uVar5;
  iVar4 = *(int *)(param_1 + 0x1c);
  *(undefined4 *)(iVar1 + 8) = 0xc050fddd;
  *(int *)(iVar1 + 0xc) = param_1;
  *(undefined4 *)(iVar1 + 0x14) = param_2;
  *(int *)(iVar1 + 0x18) = iVar3 + iVar4;
  *(undefined4 *)(iVar1 + 0x1c) = uVar2;
  *(uint *)(iVar1 + 0x20) = uVar5;
  iVar1 = crypto_ahash_digest();
  if (iVar1 == 0) {
    scatterwalk_map_and_copy
              (uVar5,*(undefined4 *)(param_1 + 0x28),
               *(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x18),*(undefined4 *)(iVar6 + -0x40),1)
    ;
  }
  return iVar1;
}
