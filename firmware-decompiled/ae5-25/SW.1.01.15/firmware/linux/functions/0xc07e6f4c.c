// 功能：功能未能确认；可见对 kern_mount_data、alloc_vm_area 的调用。
// 名称：zs_init
// 地址：0xc07e6f4c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint zs_init(void)

{
  uint uVar1;

  _DAT_c084326c = kern_mount_data(&DAT_c0819764,0);
  if ((0xfffff000 < _DAT_c084326c) && (_DAT_c084326c != 0)) {
    return _DAT_c084326c;
  }
  if ((DAT_c0819780 == 0) && (DAT_c0819780 = alloc_vm_area(0x2000), DAT_c0819780 == 0)) {
    uVar1 = 0x800d;
  }
  else {
    uVar1 = 1;
  }
  if ((uVar1 & 0xffff7fff) < 2) {
    uVar1 = 0;
    _DAT_c0843268 = 0xff;
  }
  else {
    uVar1 = 1 - (uVar1 & 0xffff7fff);
    if (DAT_c0819780 != 0) {
      free_vm_area();
    }
    DAT_c0819780 = 0;
    kern_unmount(_DAT_c084326c);
  }
  return uVar1;
}
