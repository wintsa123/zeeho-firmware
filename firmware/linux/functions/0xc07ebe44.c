// 功能：初始化 loop 块设备驱动：注册 loop 杂项设备，按 max_loop 计算设备数上限，注册主设备号 7 及区域后循环 loop_add 创建设备。
// 名称：loop_init
// 地址：0xc07ebe44
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int loop_init(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_14 [4];

  iVar1 = misc_register(&DAT_c0821e60);
  if (iVar1 < 0) {
    return iVar1;
  }
  _DAT_c0849834 = 0;
  if (0 < _DAT_c0849850) {
    _DAT_c0849834 = 0x20 - LZCOUNT(_DAT_c0849850);
    _DAT_c0849850 = (1 << (_DAT_c0849834 & 0xff)) + -1;
  }
  if (((uint)(1 << (_DAT_c0849834 & 0xff)) < 0x101) &&
     (_DAT_c0849830 <= (uint)(1 << (0x14 - _DAT_c0849834 & 0xff)))) {
    if (_DAT_c0849830 == 0) {
      iVar1 = 0x100000;
      uVar3 = 8;
    }
    else {
      iVar1 = _DAT_c0849830 << (_DAT_c0849834 & 0xff);
      uVar3 = _DAT_c0849830;
    }
    iVar2 = register_blkdev(7,&DAT_c0769fd4);
    if (iVar2 == 0) {
      blk_register_region(0x700000,iVar1,0,0xc0592529,0,0);
      mutex_lock(&DAT_c0821e9c);
      iVar1 = 0;
      while( true ) {
        if ((int)uVar3 <= iVar1) break;
        loop_add(auStack_14);
        iVar1 = iVar1 + 1;
      }
      mutex_unlock(&DAT_c0821e9c,iVar1);
      printk(&DAT_c076a0b4);
      return 0;
    }
    iVar1 = -5;
  }
  else {
    iVar1 = -0x16;
  }
  misc_deregister(&DAT_c0821e60);
  return iVar1;
}
