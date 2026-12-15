// 功能：CBC 解密：用 blkcipher walk 逐段遍历数据，将每块密文与前一密文块（首块为 IV）异或后交给底层 cipher 解密，并回写 IV/推进游标。
// 名称：crypto_cbc_decrypt
// 地址：0xc050bc50
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_cbc_decrypt(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;
  void *__src;
  uint uVar3;
  int iVar4;
  size_t sVar5;
  void *pvVar6;
  code *pcVar7;
  void *pvVar8;
  undefined1 **ppuVar9;
  undefined1 *puStack_78;
  code *pcStack_74;
  undefined1 auStack_70 [4];
  void *pvStack_6c;
  void *pvStack_64;
  undefined4 uStack_60;
  uint uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  void *pvStack_40;

  ppuVar9 = &puStack_78;
  iVar4 = *(int *)(*param_1 + 0x40);
  uStack_60 = param_3;
  uStack_54 = param_2;
  uStack_4c = param_4;
  blkcipher_walk_virt(param_1,auStack_70);
  pvVar6 = pvStack_64;
  uVar3 = uStack_58;
  while (uVar3 != 0) {
    iVar2 = *(int *)(iVar4 + 0x20);
    pvStack_64 = pvVar6;
    uStack_58 = uVar3;
    if (pvStack_6c == pvVar6) {
      sVar5 = *(size_t *)(iVar2 + 0x14);
      pcVar7 = *(code **)(iVar2 + 0xbc);
      pvVar6 = (void *)((int)pvStack_6c + ((-sVar5 & uVar3) - sVar5));
      iVar2 = -(sVar5 + 7 & 0xfffffff8);
      puStack_78 = (undefined1 *)((int)ppuVar9 + iVar2);
      pcStack_74 = (code *)ppuVar9;
      mmiocpy((code *)((int)ppuVar9 + iVar2),pvVar6,sVar5);
      while( true ) {
        uVar3 = uVar3 - sVar5;
        (*pcVar7)(iVar4,pvVar6,pvVar6);
        if (uVar3 < sVar5) break;
        crypto_xor(pvVar6,(void *)((int)pvVar6 - sVar5),sVar5);
        pvVar6 = (void *)((int)pvVar6 - sVar5);
      }
      crypto_xor(pvVar6,pvStack_40,sVar5);
      mmiocpy(pvStack_40,puStack_78,sVar5);
      ppuVar9 = (undefined1 **)pcStack_74;
    }
    else {
      pcStack_74 = *(code **)(iVar2 + 0xbc);
      sVar5 = *(size_t *)(iVar2 + 0x14);
      pvVar1 = pvStack_6c;
      pvVar8 = pvStack_40;
      while( true ) {
        __src = pvVar1;
        (*pcStack_74)(iVar4,pvVar6,__src);
        uVar3 = uVar3 - sVar5;
        crypto_xor(pvVar6,pvVar8,sVar5);
        pvVar6 = (void *)((int)pvVar6 + sVar5);
        if (uVar3 < sVar5) break;
        pvVar1 = (void *)((int)__src + sVar5);
        pvVar8 = __src;
      }
      mmiocpy(pvStack_40,__src,sVar5);
    }
    blkcipher_walk_done(param_1,auStack_70,uVar3);
    pvVar6 = pvStack_64;
    uVar3 = uStack_58;
  }
  return;
}
