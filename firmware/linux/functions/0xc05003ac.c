// 功能：计算密钥类型名与描述串的组合哈希：按段混合 type->name 与 key->description 的字节，输出用于 assoc_array 索引的哈希值。
// 名称：hash_key_type_and_desc
// 地址：0xc05003ac
// 组件：Linux
// 反编译器：Ghidra 12.2

uint hash_key_type_and_desc(undefined4 *param_1)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  size_t sVar8;
  void *__src;
  size_t __n;
  uint auStack_2c [2];

  sVar8 = param_1[2];
  puVar4 = (undefined *)*param_1;
  __src = (void *)param_1[1];
  lVar1 = ZEXT48(puVar4) * (ulonglong)(sVar8 + 0xd);
  uVar3 = (uint)lVar1;
  uVar5 = (uint)((ulonglong)lVar1 >> 0x20);
  iVar2 = (uVar5 >> 0x1d) + (uint)CARRY4(uVar5 * 8,uVar5);
  uVar6 = ((iVar2 * 0x400 | uVar5 * 9 >> 0x16) - iVar2) - (uint)(uVar5 * 0x2400 < uVar5 * 9);
  iVar2 = (uVar3 >> 0x1d) + (uint)CARRY4(uVar3 * 8,uVar3);
  uVar7 = uVar6 + uVar3 * 0x23f7;
  uVar3 = uVar5 * 0x23f7 +
          (((iVar2 * 0x400 | uVar3 * 9 >> 0x16) - iVar2) - (uint)(uVar3 * 0x2400 < uVar3 * 9)) +
          (uint)CARRY4(uVar6,uVar3 * 0x23f7);
  for (; 0 < (int)sVar8; sVar8 = sVar8 - __n) {
    __n = sVar8;
    if (3 < (int)sVar8) {
      __n = 4;
    }
    auStack_2c[0] = 0;
    mmiocpy(auStack_2c,__src,__n);
    __src = (void *)((int)__src + __n);
    lVar1 = (ulonglong)auStack_2c[0] * (ulonglong)uVar7 +
            ((ulonglong)uVar3 * (ulonglong)auStack_2c[0] << 0x20 |
            (ulonglong)uVar3 * (ulonglong)auStack_2c[0] >> 0x20);
    uVar3 = (uint)lVar1;
    uVar5 = (uint)((ulonglong)lVar1 >> 0x20);
    iVar2 = (uVar5 >> 0x1d) + (uint)CARRY4(uVar5 * 8,uVar5);
    uVar6 = ((iVar2 * 0x400 | uVar5 * 9 >> 0x16) - iVar2) - (uint)(uVar5 * 0x2400 < uVar5 * 9);
    iVar2 = (uVar3 >> 0x1d) + (uint)CARRY4(uVar3 * 8,uVar3);
    uVar7 = uVar6 + uVar3 * 0x23f7;
    uVar3 = uVar5 * 0x23f7 +
            (((iVar2 * 0x400 | uVar3 * 9 >> 0x16) - iVar2) - (uint)(uVar3 * 0x2400 < uVar3 * 9)) +
            (uint)CARRY4(uVar6,uVar3 * 0x23f7);
  }
  uVar3 = uVar3 ^ uVar7;
  if (puVar4 == &DAT_c081a888) {
    if ((uVar3 & 0xf) != 0) {
      uVar3 = uVar3 * 0x11 & 0xfffffff0;
    }
    return uVar3;
  }
  if ((uVar3 & 0xf) == 0) {
    uVar3 = uVar3 | uVar3 >> 0x1c | 1;
  }
  return uVar3;
}
