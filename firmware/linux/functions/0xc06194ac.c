// 功能：注册网络协议：为协议创建 sk/request_sock/tw_sock slab 缓存，分配协议号位并插入 proto_list，失败时销毁已建缓存。
// 名称：proto_register
// 地址：0xc06194ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proto_register(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;

  if (param_2 != 0) {
    iVar6 = param_1 + 0x9c;
    iVar2 = kmem_cache_create(iVar6,*(undefined4 *)(param_1 + 0x80),0,
                              *(uint *)(param_1 + 0x84) | 0x2000,0);
    *(int *)(param_1 + 0x7c) = iVar2;
    if (iVar2 == 0) {
      printk(&DAT_c07839c4,iVar6);
      return 0xffffff97;
    }
    iVar2 = *(int *)(param_1 + 0x8c);
    if (iVar2 != 0) {
      iVar3 = kasprintf(0x24000c0,"request_sock_%s",iVar6);
      *(int *)(iVar2 + 0xc) = iVar3;
      if (iVar3 == 0) goto LAB_c0619594;
      iVar3 = kmem_cache_create(iVar3,*(undefined4 *)(iVar2 + 4),0,*(undefined4 *)(param_1 + 0x84),0
                               );
      *(int *)(iVar2 + 8) = iVar3;
      if (iVar3 == 0) {
        printk(&DAT_c0783a00,iVar6);
        goto LAB_c0619594;
      }
    }
    iVar2 = *(int *)(param_1 + 0x90);
    if (iVar2 != 0) {
      uVar4 = kasprintf(0x24000c0,"tw_sock_%s",iVar6);
      *(undefined4 *)(iVar2 + 4) = uVar4;
      puVar5 = *(undefined4 **)(param_1 + 0x90);
      if (puVar5[1] != 0) {
        uVar4 = kmem_cache_create(puVar5[1],puVar5[2],0,*(undefined4 *)(param_1 + 0x84),0);
        *puVar5 = uVar4;
        if (**(int **)(param_1 + 0x90) != 0) goto LAB_c0619548;
        kfree((*(int **)(param_1 + 0x90))[1]);
      }
LAB_c0619594:
      iVar2 = *(int *)(param_1 + 0x8c);
      if (iVar2 != 0) {
        kfree(*(undefined4 *)(iVar2 + 0xc));
        *(undefined4 *)(iVar2 + 0xc) = 0;
        kmem_cache_destroy(*(undefined4 *)(iVar2 + 8));
        *(undefined4 *)(iVar2 + 8) = 0;
      }
      kmem_cache_destroy(*(undefined4 *)(param_1 + 0x7c));
      *(undefined4 *)(param_1 + 0x7c) = 0;
      return 0xffffff97;
    }
  }
LAB_c0619548:
  mutex_lock(&DAT_c082e088);
  iVar2 = DAT_c082e094;
  piVar1 = (int *)(DAT_c082e094 + 4);
  DAT_c082e094 = param_1 + 0xbc;
  *piVar1 = param_1 + 0xbc;
  *(int *)(param_1 + 0xbc) = iVar2;
  *(int **)(param_1 + 0xc0) = &DAT_c082e094;
  iVar2 = _find_first_zero_bit_le(0xc084bde0,0x40);
  *(int *)(param_1 + 0x50) = iVar2;
  if (iVar2 == 0x3f) {
    printk(&DAT_c0783a40);
  }
  else {
    _set_bit(iVar2,0xc084bde0);
  }
  mutex_unlock(&DAT_c082e088);
  return 0;
}
