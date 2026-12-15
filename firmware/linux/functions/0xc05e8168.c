// 功能：创建 evdev 设备：申请次设备号、分配 evdev 客户端、初始化锁与等待队列，注册 input handle 并添加字符设备。
// 名称：evdev_connect
// 地址：0xc05e8168
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint evdev_connect(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  if ((*(ushort *)(param_2 + 0x2de) ^ 0x8000) < 5) {
    uVar1 = input_get_new_minor((*(ushort *)(param_2 + 0x2de) & 0x7fff) + 0x40,1,0);
    if ((int)uVar1 < 0) {
      printk(&DAT_c077ad70,uVar1);
      return uVar1;
    }
  }
  else {
    uVar1 = input_get_new_minor(0x45,0x1b,1);
    if ((int)uVar1 < 0) {
      printk(&DAT_c077adc4,uVar1);
      return uVar1;
    }
  }
  iVar2 = kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
  if (iVar2 == 0) {
    uVar4 = 0xfffffff4;
  }
  else {
    *(int *)(iVar2 + 0x34) = iVar2 + 0x34;
    *(int *)(iVar2 + 0x38) = iVar2 + 0x34;
    __mutex_init(iVar2 + 0x3c,"&evdev->mutex",&DAT_c084aae0);
    __init_waitqueue_head(iVar2 + 0x28,"&evdev->wait",&DAT_c084aae0);
    iVar6 = iVar2 + 0x48;
    if ((int)uVar1 < 0x60) {
      uVar4 = uVar1 - 0x40;
    }
    else {
      uVar4 = uVar1;
    }
    *(undefined1 *)(iVar2 + 0x1bc) = 1;
    dev_set_name(iVar6,"event%d",uVar4);
    iVar7 = 0x188;
    iVar3 = 0;
    if (param_2 != 0) {
      iVar7 = param_2 + 0x188;
      iVar3 = get_device(iVar7);
      iVar3 = iVar3 + -0x188;
    }
    iVar5 = *(int *)(iVar2 + 0x74);
    *(int *)(iVar2 + 0x10) = iVar3;
    if (iVar5 == 0) {
      iVar5 = *(int *)(iVar2 + 0x50);
    }
    *(int *)(iVar2 + 0xc) = iVar5;
    *(undefined **)(iVar2 + 0x168) = &DAT_c082b7dc;
    *(undefined4 *)(iVar2 + 0x170) = 0xc05e7a35;
    *(undefined4 *)(iVar2 + 0x14) = param_1;
    *(uint *)(iVar2 + 0x148) = uVar1 | 0xd00000;
    *(int *)(iVar2 + 4) = iVar2;
    *(int *)(iVar2 + 0x48) = iVar7;
    device_initialize(iVar6);
    uVar4 = input_register_handle(iVar2 + 4);
    if (uVar4 == 0) {
      cdev_init(iVar2 + 0x180,&DAT_c06f30e8);
      *(int *)(iVar2 + 0x18c) = iVar2 + 0x50;
      uVar4 = cdev_add(iVar2 + 0x180,*(undefined4 *)(iVar2 + 0x148),1);
      if (uVar4 == 0) {
        uVar4 = device_add(iVar6);
        if (uVar4 == 0) {
          return 0;
        }
        evdev_cleanup(iVar2);
      }
      input_unregister_handle(iVar2 + 4);
    }
    put_device(iVar6);
  }
  input_free_minor(uVar1);
  return uVar4;
}
