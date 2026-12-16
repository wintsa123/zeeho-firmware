// 功能：按请求字节大小延迟初始化 SWIOTLB：向上取整为 2KB 槽数并计算页数，用 __get_free_pages 申请缓冲，失败打印错误返回 -ENOMEM，成功调用 swiotlb_late_init_with_tbl 并释放临时页。
// 名称：swiotlb_late_init_with_default_size
// 地址：0xc0543cd4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int swiotlb_late_init_with_default_size(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  uVar1 = _DAT_c08480e4;
  if (_DAT_c08480e4 == 0) {
    _DAT_c08480e4 = (param_1 >> 0xb) + 0x7f & 0xffffff80;
  }
  uVar3 = 0x20 - LZCOUNT(_DAT_c08480e4 * 0x800 - 1 >> 0xc);
  iVar4 = 2 << (uVar3 & 0xff);
  iVar5 = iVar4 * 0x800;
  _DAT_c08480e4 = iVar4;
  while( true ) {
    if (iVar4 < 0x201) {
      _DAT_c08480e4 = uVar1;
      return -0xc;
    }
    iVar2 = __get_free_pages(0x201,uVar3);
    if (iVar2 != 0) break;
    uVar3 = uVar3 - 1;
    iVar4 = 2 << (uVar3 & 0xff);
  }
  if (uVar3 != 0x20U - LZCOUNT(iVar5 - 1U >> 0xc)) {
    printk(&DAT_c07622b4,(uint)(0x1000 << (uVar3 & 0xff)) >> 0x14);
    _DAT_c08480e4 = iVar4;
  }
  iVar4 = swiotlb_late_init_with_tbl(iVar2,_DAT_c08480e4);
  if (iVar4 == 0) {
    return 0;
  }
  free_pages(iVar2,uVar3);
  return iVar4;
}
