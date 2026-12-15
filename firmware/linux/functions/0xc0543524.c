// 功能：尝试把单缓冲区映射为 DMA 地址：地址在设备掩码内时直接返回物理地址，否则调用 swiotlb_tbl_map_single 走反弹缓冲区；掩码不够时限速 dev_warn 打印 'Cannot do DMA to address' 并返回错误地址。
// 名称：map_single
// 地址：0xc0543524
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 map_single(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_14;

  uStack_14 = param_2;
  if (_DAT_c08480f0 == 2) {
    iVar2 = ___ratelimit(&DAT_c081d184,"map_single");
    if (iVar2 == 0) {
      uVar1 = 0xffffffff;
    }
    else {
      dev_warn(param_1,"Cannot do DMA to address %pa\n",&uStack_14);
      uVar1 = 0xffffffff;
    }
  }
  else {
    uVar3 = _DAT_c0848100 >> 0xc;
    if (param_1 != 0) {
      uVar3 = uVar3 - *(int *)(param_1 + 0xd8);
    }
    uVar1 = swiotlb_tbl_map_single
                      (param_1,(_DAT_c0848100 & 0xfff) + uVar3 * 0x1000,param_2,param_3,param_4);
  }
  return uVar1;
}
