// 功能：完成内存管理初始化(mem_init)：计算 max_mapnr；遍历 memblock 区域，删除页对齐以外的多余页面(__memblock_free_early)；free_all_bootmem() 把启动期占用的空闲页释放给伙伴系统；mem_init_print_info 与 printk 输出内核镜像、text/data、模块区、vmalloc 区及内存总量等布局统计，返回。
// 名称：mem_init
// 地址：0xc07e05de
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc07e0740) */
/* WARNING: Removing unreachable block (ram,0xc07e06ca) */
/* WARNING: Removing unreachable block (ram,0xc07e06f2) */
/* WARNING: Removing unreachable block (ram,0xc07e074a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mem_init(void)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;

  _DAT_c084250c = _DAT_c0842550 * 0x20 >> 5;
  uVar2 = 0;
  piVar3 = (int *)&DAT_c0842b6c;
  while (piVar3 < &DAT_c0842b78) {
    uVar1 = *piVar3 + 0xfffU >> 0xc & 0xfffffc00;
    if ((uVar2 != 0) && (uVar2 < uVar1)) {
      uVar2 = _DAT_c08424f8 + uVar2 * 0x20 + 0x81000fff & 0xfffff000;
      uVar1 = _DAT_c08424f8 + uVar1 * 0x20 + 0x81000000 & 0xfffff000;
      if (uVar2 < uVar1) {
        __memblock_free_early(uVar2,uVar1 - uVar2);
      }
    }
    uVar2 = ((uint)(*piVar3 + piVar3[1]) >> 0xc) + 0x3ff & 0xfffffc00;
    piVar3 = piVar3 + 3;
  }
  free_all_bootmem();
  mem_init_print_info(0);
  printk(&DAT_c07499b8,0xffff0000,0xffff1000,4,0xffc00000,0xfff00000,0xc00,
         _DAT_c0842508 + 0x800000U & 0xff800000,0xff800000,
         ~(_DAT_c0842508 + 0x800000U) >> 0x14 & 0xff8,0xc0000000,_DAT_c0842508,
         _DAT_c0842508 + 0x40000000U >> 0x14,0xbf800000,0xc0000000,8,firmware_entry,&_etext,0xb1c,
         &DAT_c07de000,&DAT_c07fe000,0x80,&DAT_c07fe000,&DAT_c0834e98,0xdc,&DAT_c0836000,0xc084f4ec,
         0x66);
  return;
}
