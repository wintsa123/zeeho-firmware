// 功能：刷新页面 D-cache：当前页面直接返回；否则处理后端映射页面并设置 page->flags 的 PG_dcache_clean 标志
// 名称：flush_dcache_page
// 地址：0xc0412f04
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void flush_dcache_page(uint *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 in_cr5;
  undefined4 in_cr7;

  if (_DAT_c083622c == param_1) {
    return;
  }
  iVar1 = page_mapping();
  if (iVar1 == 0) {
    __flush_dcache_page(0,param_1);
  }
  else {
    if (((int)(*param_1 << 0x11) < 0) || ((int)(param_1[5] << 0x1f) < 0)) {
      iVar2 = __page_mapcount(param_1);
      if (iVar2 == 0) goto LAB_c0412f2c;
    }
    else if (param_1[3] == 0xffffffff) {
LAB_c0412f2c:
      disableIRQinterrupts();
      *param_1 = *param_1 & 0xfffffdff;
      return;
    }
    __flush_dcache_page(iVar1,param_1);
    coprocessor_moveto(0xf,0,0,0,in_cr7,in_cr5);
    DataSynchronizationBarrier(10);
  }
  disableIRQinterrupts();
  *param_1 = *param_1 | 0x200;
  return;
}
