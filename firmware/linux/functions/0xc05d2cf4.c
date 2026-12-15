// 功能：注册新的 UDC 到 USB Gadget 核心：分配 udc 结构、初始化设备并命名、设置 gadget 指针与释放回调，加入全局 UDC 链表，并尝试绑定等待中的 Gadget 驱动。
// 名称：usb_add_gadget_udc
// 地址：0xc05d2cf4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int usb_add_gadget_udc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;

  iVar2 = kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
  if (iVar2 == 0) {
    iVar3 = -0xc;
  }
  else {
    iVar7 = iVar2 + 8;
    device_initialize(iVar7);
    uVar4 = *(undefined4 *)(param_1 + 8);
    *(int *)(iVar2 + 8) = param_1;
    uVar1 = _DAT_c084a700;
    *(undefined4 *)(iVar2 + 0x130) = 0xc05d2a81;
    *(undefined **)(iVar2 + 300) = &DAT_c0829ae8;
    *(undefined4 *)(iVar2 + 0x128) = uVar1;
    iVar3 = dev_set_name(iVar7,"%s",uVar4);
    if (iVar3 == 0) {
      *(undefined4 *)(iVar2 + 4) = param_2;
      mutex_lock(&DAT_c0829af0);
      piVar6 = DAT_c0829b00;
      DAT_c0829b00 = (int *)(iVar2 + 0x140);
      *(undefined4 **)(iVar2 + 0x140) = &DAT_c0829afc;
      *(int **)(iVar2 + 0x144) = piVar6;
      *piVar6 = iVar2 + 0x140;
      iVar3 = device_add(iVar7);
      if (iVar3 == 0) {
        mutex_unlock(&DAT_c0829af0);
        return 0;
      }
      piVar6 = *(int **)(iVar2 + 0x144);
      iVar5 = *(int *)(iVar2 + 0x140);
      *(int **)(iVar5 + 4) = piVar6;
      *piVar6 = iVar5;
      *(undefined4 *)(iVar2 + 0x140) = 0x100;
      *(undefined4 *)(iVar2 + 0x144) = 0x200;
      mutex_unlock(&DAT_c0829af0);
    }
    put_device(iVar7);
  }
  return iVar3;
}
