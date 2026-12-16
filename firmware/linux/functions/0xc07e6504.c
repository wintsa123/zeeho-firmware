// 功能：从低端内存范围分配启动内存（无 panic）：slab 可用时按 GFP 标志 kmalloc，否则用 __alloc_memory_core_early 带低端范围限制分配，并处理状态告警。
// 名称：__alloc_bootmem_low_nopanic
// 地址：0xc07e6504
// 组件：Linux
// 反编译器：Ghidra 12.2

void __alloc_bootmem_low_nopanic(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;

  uVar2 = slab_is_available();
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  if ((int)uVar2 != 0) {
    if (DAT_c0834766 == '\0') {
      DAT_c0834766 = '\x01';
      warn_slowpath_null("mm/nobootmem.c",0xe5);
    }
    __kmalloc(param_1,0x2008000);
    return;
  }
  while( true ) {
    uVar2 = __alloc_memory_core_early(0xffffffff,uVar1,param_1,0,param_2,0,param_3,0,0xffffffff,0);
    uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
    if (((int)uVar2 != 0) || (param_3 == 0)) break;
    param_3 = 0;
  }
  return;
}
