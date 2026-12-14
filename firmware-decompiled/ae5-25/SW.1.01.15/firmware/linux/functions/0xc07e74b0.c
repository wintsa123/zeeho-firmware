// 功能：初始化 CMA 保留内存描述：检查区间未与保留区冲突并校验对齐/顺序，登记 CMA 区域的名称、基址、大小和位图字段，参数错误时打印失败信息。
// 名称：cma_init_reserved_mem
// 地址：0xc07e74b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 cma_init_reserved_mem(uint param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  if (_DAT_c0843370 == 8) {
    printk(&DAT_c07551a0);
    uVar1 = 0xffffffe4;
  }
  else if ((((param_2 == 0) || (iVar2 = memblock_is_region_reserved(), iVar2 == 0)) ||
           (((1 << (param_3 & 0xff)) - 1U & 0x400) != 0)) ||
          ((uVar4 = param_1 + 0x3fffff & 0xffc00000, uVar4 != param_1 ||
           (uVar3 = param_2 + 0x3fffff & 0xffc00000, uVar3 != param_2)))) {
    uVar1 = 0xffffffea;
  }
  else {
    uVar3 = uVar3 >> 0xc;
    iVar2 = _DAT_c0843370 * 0x20;
    *(uint *)(&DAT_c0843270 + _DAT_c0843370 * 0x20) = uVar4 >> 0xc;
    *(uint *)(&DAT_c0843274 + iVar2) = uVar3;
    *(uint *)(&DAT_c084327c + iVar2) = param_3;
    *param_4 = &DAT_c0843270 + iVar2;
    DAT_c08008f4 = uVar3 + DAT_c08008f4;
    _DAT_c0843370 = _DAT_c0843370 + 1;
    uVar1 = 0;
  }
  return uVar1;
}
