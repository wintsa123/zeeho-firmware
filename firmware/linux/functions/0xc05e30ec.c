// 功能：向 USB 复合设备注册 HID gadget 接口：分配字符串 ID，创建 hidg 字符设备与 hid_dev 工作队列，初始化功能回调并通过 usb_add_function 挂接。
// 名称：hidg_bind_config
// 地址：0xc05e30ec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int hidg_bind_config(int param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;

  if (DAT_c082b234 == '\0') {
    iVar1 = usb_string_id(*(undefined4 *)(param_1 + 0x1c));
    if (iVar1 < 0) {
      printk(&DAT_c077a328,"hidg_bind_config",0x2c0,iVar1);
      return iVar1;
    }
    DAT_c082af28 = (char)iVar1;
    DAT_c082b234 = DAT_c082af28;
  }
  puVar2 = (uint *)kmem_cache_alloc(_DAT_c08424b4,0x24080c0);
  if (puVar2 == (uint *)0x0) {
    iVar1 = -0xc;
    printk(&DAT_c077a348,"hidg_bind_config");
  }
  else {
    puVar2[2] = 0;
    puVar2[0x19] = (uint)&DAT_c082b244;
    puVar2[0x18] = (uint)&DAT_c077a364;
    puVar2[0x21] = 0xc05dfb51;
    puVar2[0x22] = 0xc05ddd9d;
    puVar2[0x25] = 0xc05e05cd;
    puVar2[0x27] = 0xc05ddc8d;
    puVar2[0x28] = 0xc05db981;
    puVar2[0x16] = (uint)(puVar2 + 0x16);
    puVar2[0x17] = (uint)(puVar2 + 0x16);
    _DAT_c084a8f4 = puVar2;
    iVar1 = alloc_chrdev_region(puVar2 + 3,0,1,&DAT_c077a368);
    if (iVar1 == 0) {
      puVar5 = puVar2 + 4;
      puVar2[1] = puVar2[3] & 0xfffff;
      *puVar2 = puVar2[3] >> 0x14;
      cdev_init(puVar5,&DAT_c06f2b28);
      puVar2[0xd] = 0;
      puVar2[0xe] = (uint)&DAT_c06f2b28;
      iVar3 = cdev_add(puVar5,puVar2[3],1);
      if (iVar3 == 0) {
        uVar4 = __alloc_workqueue_key("%s",0xe000a,1,0,0,"hid_dev");
        puVar2[0x37] = uVar4;
        if (uVar4 == 0) {
          printk(&DAT_c077a398);
        }
        else {
          puVar2[0x36] = 0xc05dd7d1;
          puVar2[0x33] = 0xffffffe0;
          puVar2[0x34] = (uint)(puVar2 + 0x34);
          puVar2[0x35] = (uint)(puVar2 + 0x34);
          iVar3 = usb_add_function(param_1,puVar2 + 0x18);
          if (iVar3 == 0) {
            return 0;
          }
          printk(&DAT_c077a3bc,"hidg_bind_config",iVar3);
          DAT_c082b238 = iVar1;
          destroy_workqueue(puVar2[0x37]);
          puVar2[0x37] = 0;
        }
        cdev_del(puVar5);
      }
      else {
        printk(&DAT_c077a078,iVar3);
      }
      unregister_chrdev_region(puVar2[3],1);
      *puVar2 = 0;
      iVar1 = iVar3;
    }
    else {
      printk(&DAT_c077a370,*puVar2);
    }
    kfree(puVar2);
    _DAT_c084a8f4 = (uint *)0x0;
    DAT_c082b234 = '\0';
  }
  return iVar1;
}
