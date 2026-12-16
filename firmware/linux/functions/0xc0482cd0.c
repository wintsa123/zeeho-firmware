// 功能：vmalloc seq_file 的 show：对含 VM_VM_AREA 标志的项打印 "0x%pK-0x%pK %7ld" 地址/大小，按 vm_struct 字段追加 type、pages、phys 以及 ioremap/vmalloc/vmap/user/vpages 等标志字符串，最后换行。
// 名称：s_show
// 地址：0xc0482cd0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 s_show(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (-1 < *(int *)(param_2 + 8) << 0x1d) {
    return 0;
  }
  iVar2 = *(int *)(param_2 + 0x24);
  iVar3 = *(int *)(iVar2 + 8);
  seq_printf(param_1,"0x%pK-0x%pK %7ld",*(int *)(iVar2 + 4),*(int *)(iVar2 + 4) + iVar3,iVar3);
  if (*(int *)(iVar2 + 0x1c) != 0) {
    seq_printf(param_1,&DAT_c0754438);
  }
  if (*(int *)(iVar2 + 0x14) == 0) {
    iVar1 = *(int *)(iVar2 + 0x18);
  }
  else {
    seq_printf(param_1," pages=%d");
    iVar1 = *(int *)(iVar2 + 0x18);
  }
  if (iVar1 == 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  else {
    seq_printf(param_1," phys=%llx",iVar1,0,iVar3);
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  if (iVar3 << 0x1f < 0) {
    seq_puts(param_1," ioremap");
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  if (iVar3 << 0x1e < 0) {
    seq_puts(param_1," vmalloc");
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  if (iVar3 << 0x1d < 0) {
    seq_puts(param_1," vmap");
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  if (iVar3 << 0x1c < 0) {
    seq_puts(param_1," user");
  }
  if (*(uint *)(iVar2 + 0x10) < 0xff800000 &&
      (_DAT_c0842508 + 0x800000U & 0xff800000) <= *(uint *)(iVar2 + 0x10)) {
    seq_puts(param_1," vpages");
  }
  seq_putc(param_1,10);
  return 0;
}
