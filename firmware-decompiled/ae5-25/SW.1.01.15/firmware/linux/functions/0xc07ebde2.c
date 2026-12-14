// 功能：按启动参数确定 CMA 的大小和地址并预留，未指定时使用默认大小 0x400000；若已经预留过则直接返回。
// 名称：dma_contiguous_reserve
// 地址：0xc07ebde2
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dma_contiguous_reserve(uint param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  if (DAT_c0821ae4 == -1) {
    bVar3 = false;
    iVar1 = 0x400000;
    iVar2 = 0;
  }
  else {
    if (_DAT_c0849804 != 0) {
      if (param_1 == 0) {
        param_1 = _DAT_c0849804;
      }
      else if (_DAT_c0849804 <= param_1) {
        param_1 = _DAT_c0849804;
      }
    }
    if (DAT_c0821ae4 == 0) {
      return;
    }
    bVar3 = DAT_c0821ae4 + _DAT_c0849800 == _DAT_c0849804;
    iVar1 = DAT_c0821ae4;
    iVar2 = _DAT_c0849800;
  }
  if (_DAT_c0849808 == 0) {
    dma_contiguous_reserve_area(iVar1,iVar2,param_1,&DAT_c0849808,bVar3);
  }
  return;
}
