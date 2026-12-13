// 功能：功能未能确认；可见对 memblock_virt_alloc_try_nid_nopanic、memblock_virt_alloc_try_nid 的调用。
// 名称：swiotlb_init_with_tbl
// 地址：0xc07e9bf2
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 swiotlb_init_with_tbl(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;

  _DAT_c0848100 = param_1 + -0x7f000000;
  _DAT_c08480ec = _DAT_c0848100 + param_2 * 0x800;
  _DAT_c08480e4 = param_2;
  iVar2 = memblock_virt_alloc_try_nid_nopanic(0x8000,0x1000,0,0xffffffff,0xffffffff);
  if (iVar2 == 0) {
    uVar5 = 0xfffffff4;
  }
  else {
    _DAT_c08480e8 = iVar2 + -0x7f000000;
    _DAT_c08480fc =
         memblock_virt_alloc_try_nid(_DAT_c08480e4 * 4 + 0xfff & 0xfffff000,0x1000,0,0,0xffffffff);
    iVar3 = memblock_virt_alloc_try_nid
                      (_DAT_c08480e4 * 4 + 0xfff & 0xfffff000,0x1000,0,0,0xffffffff);
    iVar2 = _DAT_c08480fc;
    uVar1 = _DAT_c08480e4;
    _DAT_c0848104 = iVar3;
    for (uVar4 = 0; uVar1 != uVar4; uVar4 = uVar4 + 1) {
      *(uint *)(iVar2 + uVar4 * 4) = 0x80 - (uVar4 & 0x7f);
      *(undefined4 *)(iVar3 + uVar4 * 4) = 0xffffffff;
    }
    _DAT_c08480f8 = 0;
    uVar5 = 0;
    if (param_3 != 0) {
      swiotlb_print_info();
      uVar5 = 0;
    }
  }
  return uVar5;
}
