// 功能：在 HID debugfs 设备描述中打印 Field 标题，并逐个调用 hid_dump_field 输出每个 report field。
// 名称：hid_dump_device
// 地址：0xc060be98
// 组件：Linux
// 反编译器：Ghidra 12.2

void hid_dump_device(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piStack_34;
  undefined4 *puStack_30;

  puStack_30 = &DAT_c06f6190;
  piStack_34 = (int *)(param_1 + 0x3c);
  do {
    for (piVar3 = (int *)*piStack_34; piVar3 != piStack_34; piVar3 = (int *)*piVar3) {
      seq_printf(param_2,&DAT_c074fd5c,2,&DAT_c07556d8);
      seq_printf(param_2,"%s",*puStack_30);
      if (piVar3[2] != 0) {
        seq_printf(param_2,"(%d)");
      }
      puVar2 = piVar3 + 3;
      uVar1 = 0;
      seq_printf(param_2,&DAT_c077e89c,(&DAT_c06f6190)[piVar3[3]]);
      seq_printf(param_2,"\n");
      if (piVar3[0x104] != 0) {
        do {
          seq_printf(param_2,&DAT_c074fd5c,4,&DAT_c07556d8);
          seq_printf(param_2,"Field(%d)\n",uVar1);
          puVar2 = puVar2 + 1;
          hid_dump_field(*puVar2,6,param_2);
          uVar1 = uVar1 + 1;
        } while (uVar1 < (uint)piVar3[0x104]);
      }
    }
    puStack_30 = puStack_30 + 1;
    piStack_34 = piStack_34 + 0x103;
  } while (piStack_34 != (int *)(param_1 + 0xc60));
  return;
}
