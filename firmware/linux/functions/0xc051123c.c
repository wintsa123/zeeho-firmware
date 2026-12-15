// 功能：DRBG 异步重播种工作：按安全强度取种子长度，用 get_random_bytes 生成随机熵，加锁销毁旧 tfm/重置状态后调用重新播种函数并把结果标记到上下文，最后清零临时熵缓冲。
// 名称：drbg_async_seed
// 地址：0xc051123c
// 组件：Linux
// 反编译器：Ghidra 12.2

void drbg_async_seed(int param_1)

{
  undefined1 **ppuVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puStack_50;
  undefined1 **ppuStack_4c;
  undefined1 *puStack_48;
  uint uStack_44;
  undefined1 *puStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [36];

  ppuStack_4c = &puStack_50;
  puStack_50 = (undefined1 *)&puStack_50;
  iVar4 = param_1 + -0x5c;
  uVar3 = (**(uint **)(param_1 + 0x18) & 0x38) - 8;
  if (uVar3 < 0x19) {
    uVar3 = (uint)*(ushort *)(&DAT_c06e3734 + uVar3 * 2);
  }
  else {
    uVar3 = 0x20;
  }
  get_random_bytes(auStack_38);
  piStack_3c = (int *)ppuStack_4c;
  ppuVar1 = &puStack_40;
  puStack_48 = auStack_38;
  uStack_44 = uVar3;
  puStack_40 = (undefined1 *)&puStack_50;
  *ppuStack_4c = (undefined1 *)&puStack_40;
  ppuStack_4c = ppuVar1;
  mutex_lock(iVar4);
  crypto_destroy_tfm(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + -4) = 0;
  iVar2 = (*(code *)**(undefined4 **)(param_1 + 0x14))(iVar4,&puStack_50,1);
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + -4) = 1;
    *(undefined4 *)(param_1 + -0x40) = 1;
  }
  else if (*(char *)(param_1 + -4) == '\0') goto LAB_c05112c6;
  *(undefined4 *)(param_1 + -0x3c) = 0xffffffff;
LAB_c05112c6:
  mutex_unlock(iVar4);
  memzero_explicit(auStack_38,uVar3);
  return;
}
