// 功能：初始化 Android USB 复合设备：创建 android_usb 类，分配并初始化 android_dev 结构与链表，创建 android0 设备及其 sysfs 属性，最后探测 USB 复合设备驱动，失败时清理。
// 名称：init
// 地址：0xc07ecb54
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int init(EVP_PKEY_CTX *ctx)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;

  uVar1 = __class_create(0,"android_usb",&DAT_c084a9fc);
  _DAT_c084a9f4 = uVar1;
  if (uVar1 < 0xfffff001) {
    puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
    if (puVar2 == (undefined4 *)0x0) {
      uVar1 = 0xfffffff4;
    }
    else {
      puVar2[6] = 1;
      *puVar2 = &PTR_DAT_c082ab8c;
      puVar2[1] = puVar2 + 1;
      puVar2[2] = puVar2 + 1;
      puVar2[0xe] = 0xc05deb59;
      puVar2[0xb] = 0xffffffe0;
      puVar2[0xc] = puVar2 + 0xc;
      puVar2[0xd] = puVar2 + 0xc;
      __mutex_init(puVar2 + 7,"&dev->mutex",&DAT_c084a9fc);
      uVar1 = device_create(_DAT_c084a9f4,0,0,0,"android0");
      puVar2[4] = uVar1;
      if (uVar1 < 0xfffff001) {
        *(undefined4 **)(uVar1 + 0x4c) = puVar2;
        piVar4 = &DAT_c082ab58;
        do {
          if (*piVar4 == 0) goto LAB_c07ecc30;
          uVar1 = device_create_file(puVar2[4]);
          piVar4 = piVar4 + 1;
        } while (uVar1 == 0);
        device_destroy(_DAT_c084a9f4,*(undefined4 *)(puVar2[4] + 0x100));
      }
      else if (uVar1 == 0) {
LAB_c07ecc30:
        _DAT_c084a83c = puVar2;
        iVar3 = usb_composite_probe(&DAT_c082aba4);
        return iVar3;
      }
      class_destroy(_DAT_c084a9f4);
      kfree(puVar2);
    }
  }
  return uVar1;
}
