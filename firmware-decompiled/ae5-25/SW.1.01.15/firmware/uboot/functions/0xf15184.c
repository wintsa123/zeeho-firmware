// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f14a90、FUN_00f19ce4、FUN_00f57ed8、FUN_00f14b4c，使用字符串 "%d: %s, USB Revision %x.%x "，并访问全局量 DAT_00f61c7c，根据条件分支处理。
// 名称：FUN_00f15184
// 地址：0xf15184
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f15184(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  if (*(char *)((int)param_1 + 0x141) == '\x01') {
    uVar1 = FUN_00f14a90(*(undefined1 *)((int)param_1 + 0x161));
    uVar3 = *(ushort *)((int)param_1 + 0x142) & 0xff;
    FUN_00f19ce4("%d: %s,  USB Revision %x.%x\n",*param_1,uVar1,
                 *(ushort *)((int)param_1 + 0x142) >> 8,uVar3,param_2,param_3);
    iVar2 = FUN_00f57ed8(param_1 + 3);
    if (((iVar2 != 0) || (iVar2 = FUN_00f57ed8(param_1 + 0xb), iVar2 != 0)) ||
       (iVar2 = FUN_00f57ed8(param_1 + 0x13), iVar2 != 0)) {
      FUN_00f19ce4(" - %s %s %s\n",param_1 + 3,param_1 + 0xb,param_1 + 0x13,uVar3,param_2,param_3);
    }
    if (*(char *)(param_1 + 0x51) == '\0') {
      uVar1 = FUN_00f14a90(*(undefined1 *)((int)param_1 + 0x161));
      FUN_00f19ce4(" - Class: (from Interface) %s\n",uVar1);
    }
    else {
      FUN_00f19ce4(" - Class: ");
      FUN_00f14b4c(*(undefined1 *)(param_1 + 0x51),*(undefined1 *)((int)param_1 + 0x145),
                   *(undefined1 *)((int)param_1 + 0x146));
      FUN_00f19ce4(&DAT_00f61c7c);
    }
    FUN_00f19ce4(" - PacketSize: %d  Configurations: %d\n",*(undefined1 *)((int)param_1 + 0x147),
                 *(undefined1 *)((int)param_1 + 0x151));
    FUN_00f19ce4(" - Vendor: 0x%04x  Product 0x%04x Version %d.%d\n",*(undefined2 *)(param_1 + 0x52)
                 ,*(undefined2 *)((int)param_1 + 0x14a),*(ushort *)(param_1 + 0x53) >> 8,
                 *(ushort *)(param_1 + 0x53) & 0xff);
  }
  return;
}
