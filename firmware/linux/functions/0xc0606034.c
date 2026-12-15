// 功能：注销 HID 驱动：移除 sysfs 属性文件，driver_unregister 后释放待匹配的设备 ID 链表。
// 名称：hid_unregister_driver
// 地址：0xc0606034
// 组件：Linux
// 反编译器：Ghidra 12.2

void hid_unregister_driver(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  driver_remove_file(param_1 + 0x4c,&DAT_c082cebc,param_3,param_4,param_4);
  driver_unregister(param_1 + 0x4c);
  puVar2 = *(undefined4 **)(param_1 + 8);
  puVar1 = (undefined4 *)*puVar2;
  while (puVar2 != (undefined4 *)(param_1 + 8)) {
    puVar3 = (undefined4 *)puVar2[1];
    puVar1[1] = puVar3;
    *puVar3 = puVar1;
    *puVar2 = 0x100;
    puVar2[1] = 0x200;
    kfree();
    puVar2 = puVar1;
    puVar1 = (undefined4 *)*puVar1;
  }
  return;
}
