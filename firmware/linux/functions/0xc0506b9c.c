// 功能：解析 geniv 模板属性（底层算法名、ivsize、authsize 等），从缓存分配实例结构并抓取底层 aead spawn，失败时按标签释放相关资源。
// 名称：aead_geniv_alloc
// 地址：0xc0506b9c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * aead_geniv_alloc(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;

  puVar1 = (uint *)crypto_get_attr_type(param_2);
  puVar6 = puVar1;
  if (puVar1 < (uint *)0xfffff001) {
    if (((*puVar1 ^ 3) & puVar1[1]) == 0) {
      puVar6 = (uint *)crypto_attr_alg_name(*(undefined4 *)(param_2 + 4));
      if (puVar6 < (uint *)0xfffff001) {
        puVar2 = (uint *)kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
        if (puVar2 != (uint *)0x0) {
          uVar5 = *puVar1;
          uVar3 = puVar1[1];
          puVar2[0x73] = (uint)(puVar2 + 0x20);
          puVar2[0x74] = (uint)&DAT_c06dd698;
          puVar6 = (uint *)crypto_grab_spawn(puVar2 + 0x70,puVar6,param_3,
                                             (uVar5 ^ 0x80) & uVar3 & 0x80 | param_4);
          if (puVar6 == (uint *)0x0) {
            uVar3 = puVar2[0x72];
            uVar5 = *(uint *)(uVar3 - 0x24);
            if (uVar5 < 8) {
              puVar6 = (uint *)&DAT_ffffffea;
            }
            else {
              uVar7 = *(uint *)(uVar3 - 0x20);
              iVar4 = snprintf((char *)(puVar2 + 0x2a),0x40,"%s(%s)",(char *)(param_1 + 0x1c),
                               (char *)(uVar3 + 0x28));
              if ((iVar4 < 0x40) &&
                 (iVar4 = snprintf((char *)(puVar2 + 0x3a),0x40,"%s(%s)",(char *)(param_1 + 0x1c),
                                   (char *)(uVar3 + 0x68)), iVar4 < 0x40)) {
                puVar2[0x24] = *(uint *)(uVar3 + 0x10) & 0x80;
                puVar2[0x28] = *(uint *)(uVar3 + 0x20);
                puVar2[0x25] = *(uint *)(uVar3 + 0x14);
                uVar3 = *(uint *)(uVar3 + 0x1c);
                puVar2[0x17] = uVar5;
                puVar2[0x18] = uVar7;
                puVar2[0x10] = 0xc0506ad9;
                puVar2[0x11] = 0xc0506a41;
                puVar2[0x27] = uVar3;
                puVar2[0x26] = 8;
                return puVar2;
              }
              puVar6 = (uint *)0xffffffdc;
            }
            crypto_drop_spawn(puVar2 + 0x70);
          }
          kfree(puVar2);
          return puVar6;
        }
        puVar6 = (uint *)&DAT_fffffff4;
      }
    }
    else {
      puVar6 = (uint *)&DAT_ffffffea;
    }
  }
  return puVar6;
}
