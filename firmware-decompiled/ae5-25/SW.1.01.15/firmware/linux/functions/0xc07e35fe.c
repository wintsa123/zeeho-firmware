// 功能：功能未能确认；可见对 memblock_virt_alloc_try_nid_nopanic、memblock_virt_alloc_try_nid 的调用。
// 名称：setup_log_buf
// 地址：0xc07e35fe
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void setup_log_buf(int param_1)

{
  void *__dest;
  int iVar1;

  if ((DAT_c080a598 != (void *)0xc083c554) || (DAT_c07fb16c == 0)) {
    return;
  }
  if (param_1 == 0) {
    __dest = (void *)memblock_virt_alloc_try_nid_nopanic(DAT_c07fb16c,4,0,0,0xffffffff);
  }
  else {
    __dest = (void *)memblock_virt_alloc_try_nid(DAT_c07fb16c,4,0,0,0xffffffff);
  }
  if (__dest == (void *)0x0) {
    printk(&DAT_c074efc8,DAT_c07fb16c);
    return;
  }
  disableIRQinterrupts();
  DAT_c080a594 = DAT_c07fb16c;
  DAT_c07fb16c = 0;
  iVar1 = 0x2000 - _DAT_c08397c4;
  DAT_c080a598 = __dest;
  mmiocpy(__dest,(void *)0xc083c554,0x2000);
  printk(&DAT_c074eff0,DAT_c080a594);
  printk(&DAT_c074f00c,iVar1,(uint)(iVar1 * 100) >> 0xd);
  return;
}
