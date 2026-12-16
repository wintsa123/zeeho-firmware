// 功能：shash 实现 ahash 的 digest：处理输入 sg 可能非对齐或分散的情况，逐段 copy/update 后完成散列。
// 名称：shash_ahash_digest
// 地址：0xc050946c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int shash_ahash_digest(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uStack_18;

  uVar3 = *(uint *)(param_1 + 0x18);
  uStack_18 = param_4;
  if (uVar3 != 0) {
    puVar1 = *(uint **)(param_1 + 0x1c);
    uVar6 = puVar1[1];
    uVar5 = 0x1000 - uVar6;
    if (puVar1[2] <= uVar5) {
      uVar5 = puVar1[2];
    }
    if (uVar3 < uVar5) {
      uVar5 = *puVar1;
      iVar2 = *(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc);
      *(int *)(iVar2 + 0x468) = *(int *)(iVar2 + 0x468) + 1;
      iVar2 = crypto_shash_digest(param_2,((int)((uVar5 & 0xfffffffc) - _DAT_c08424f8) >> 5) *
                                          0x1000 + 0x7f000000 + uVar6,uVar3,
                                  *(undefined4 *)(param_1 + 0x20));
      uVar3 = (uint)&uStack_18 & 0xffffe000;
      iVar4 = *(int *)(uVar3 + 0xc);
      *(int *)(iVar4 + 0x468) = *(int *)(iVar4 + 0x468) + -1;
      if (*(int *)(*(int *)(uVar3 + 0xc) + 0x468) < 0) {
        warn_slowpath_null("include/linux/uaccess.h",0x12);
      }
      if (param_2[1] << 0x16 < 0) {
        _cond_resched();
        return iVar2;
      }
      return iVar2;
    }
  }
  if (*(int *)(*param_2 + 0x40) << 0x1f < 0) {
    iVar2 = -0x7e;
  }
  else {
    iVar2 = (**(code **)(*(int *)(*param_2 + 0x60) + -0x80))(param_2);
    if (iVar2 == 0) {
      iVar2 = shash_ahash_finup(param_1,param_2);
      return iVar2;
    }
  }
  return iVar2;
}
