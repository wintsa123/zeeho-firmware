// 功能：注销 console。
// 名称：unregister_console
// 地址：0xc046110c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort unregister_console(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;

  puVar2 = &DAT_c07556d8;
  if ((*(ushort *)(param_1 + 0x28) & 8) != 0) {
    puVar2 = &DAT_c074f0bc;
  }
  printk(&DAT_c074f0c4,puVar2,param_1,(int)*(short *)(param_1 + 0x2a),param_4);
  down(&DAT_c080a5c8);
  if (_DAT_c08397d4 == 0) {
    _DAT_c08397d8 = 1;
    _DAT_c08397dc = 1;
  }
  if (_DAT_c0839cb4 == param_1) {
    _DAT_c0839cb4 = *(int *)(param_1 + 0x34);
LAB_c046117a:
    uVar5 = *(ushort *)(param_1 + 0x28) & 0x40;
    if ((*(ushort *)(param_1 + 0x28) & 0x40) != 0) {
      uVar5 = 0;
      _DAT_c0839be8 = _DAT_c0839be8 + -1;
    }
  }
  else {
    if (_DAT_c0839cb4 != 0) {
      iVar1 = *(int *)(_DAT_c0839cb4 + 0x34);
      iVar4 = _DAT_c0839cb4;
      while (iVar3 = iVar1, iVar3 != 0) {
        if (iVar3 == param_1) {
          *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(param_1 + 0x34);
          goto LAB_c046117a;
        }
        iVar4 = iVar3;
        iVar1 = *(int *)(iVar3 + 0x34);
      }
    }
    uVar5 = 1;
  }
  if ((_DAT_c0839cb4 != 0) && ((int)((uint)*(ushort *)(param_1 + 0x28) << 0x1e) < 0)) {
    *(ushort *)(_DAT_c0839cb4 + 0x28) = *(ushort *)(_DAT_c0839cb4 + 0x28) | 2;
  }
  *(ushort *)(param_1 + 0x28) = *(ushort *)(param_1 + 0x28) & 0xfffb;
  console_unlock();
  console_sysfs_notify();
  return uVar5;
}
