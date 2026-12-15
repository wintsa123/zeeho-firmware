// 功能：初始化散列会话：分配 ahash 变换，可选设置 HMAC 密钥，记录摘要长度与块大小，初始化等待队列和异步摘要请求缓冲并写入算法完成回调。
// 名称：cryptodev_hash_init
// 地址：0xc0514b68
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
cryptodev_hash_init(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
                   int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;

  uVar1 = crypto_alloc_ahash(param_2,0);
  param_1[3] = uVar1;
  if (uVar1 < 0xfffff001) {
    if (param_3 != 0) {
      iVar2 = crypto_ahash_setkey(uVar1,param_4,param_5);
      if (iVar2 != 0) {
        if (_DAT_c0847ac0 < 1) {
          uVar4 = 0xffffffea;
        }
        else {
          iVar2 = *(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc);
          iStack_20 = param_5 << 3;
          uStack_28 = 0x172;
          uVar4 = 0xffffffea;
          uStack_24 = param_2;
          printk(&DAT_c075f6f4,iVar2 + 0x30c,*(undefined4 *)(iVar2 + 0x1e8),"cryptodev_hash_init");
        }
        goto LAB_c0514c10;
      }
      uVar1 = param_1[3];
    }
    uVar4 = 0;
    param_1[1] = *(undefined4 *)(*(int *)(uVar1 + 0x60) + -0x40);
    param_1[2] = *(undefined4 *)(*(int *)(uVar1 + 0x60) + 0x1c);
    param_1[4] = 0;
    __init_waitqueue_head(param_1 + 5,"&x->wait",0xc0847acc);
    iVar3 = param_1[3];
    iVar2 = __kmalloc(*(int *)(iVar3 + 0x20) + 0x40,0x24000c0);
    if (iVar2 == 0) {
      param_1[8] = 0;
      if (_DAT_c0847ac0 < 0) {
        uVar4 = 0xfffffff4;
      }
      else {
        iVar2 = *(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc);
        uVar4 = 0xfffffff4;
        uStack_28 = 0x180;
        printk(&DAT_c075f61c,iVar2 + 0x30c,*(undefined4 *)(iVar2 + 0x1e8),"cryptodev_hash_init");
      }
LAB_c0514c10:
      crypto_destroy_tfm(param_1[3],param_1[3] + 0x40);
      return uVar4;
    }
    *(undefined4 *)(iVar2 + 0x14) = 0x400;
    param_1[8] = iVar2;
    *(undefined4 **)(iVar2 + 0xc) = param_1 + 4;
    *(int *)(iVar2 + 0x10) = iVar3 + 0x40;
    *(undefined4 *)(iVar2 + 8) = 0xc0514535;
    *param_1 = 1;
  }
  else {
    printk("alloc hash %s fail!\n",param_2);
    if (_DAT_c0847ac0 < 1) {
      uVar4 = 0xffffffea;
    }
    else {
      iVar2 = *(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc);
      uVar4 = 0xffffffea;
      uStack_28 = 0x16a;
      uStack_24 = param_2;
      printk(&DAT_c075f6b4,iVar2 + 0x30c,*(undefined4 *)(iVar2 + 0x1e8),"cryptodev_hash_init");
    }
  }
  return uVar4;
}
