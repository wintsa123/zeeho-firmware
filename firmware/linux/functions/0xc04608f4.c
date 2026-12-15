// 功能：将物理地址映射为内核虚拟地址：用 region_intersects 判断该范围的资源类型，按 MEMREMAP_WT/WC/WB 标志选择 arch_memremap_wb 或 ioremap_wc，非法/混合范围告警。
// 名称：memremap
// 地址：0xc04608f4
// 组件：Linux
// 反编译器：Ghidra 12.2

int memremap(uint param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uStack_14;

  uStack_14 = param_1;
  iVar2 = region_intersects(param_1,param_2,0x1000200,0);
  uVar1 = uStack_14;
  if (param_3 == 0) {
    return 0;
  }
  if (iVar2 == 2) {
    if (DAT_c0834750 == '\0') {
      DAT_c0834750 = 1;
      warn_slowpath_fmt("kernel/memremap.c",0x54,
                        "memremap attempted on mixed range %pa size: %#lx\n",&uStack_14,param_2);
      return 0;
    }
    return 0;
  }
  if (param_3 << 0x1f < 0) {
    if (iVar2 != 0) {
      iVar2 = arch_memremap_wb(uStack_14,param_2);
      if (iVar2 != 0) {
        return iVar2;
      }
      goto LAB_c0460950;
    }
    iVar2 = pfn_valid(uStack_14 >> 0xc);
    if ((iVar2 != 0) && (uVar1 + 0x7f000000 != 0)) {
      return uVar1 + 0x7f000000;
    }
    iVar2 = arch_memremap_wb(uStack_14,param_2);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  else if (iVar2 != 0) {
LAB_c0460950:
    if ((param_3 << 0x1e < 0) && (iVar2 = ioremap_wc(uStack_14,param_2), iVar2 != 0)) {
      return iVar2;
    }
    if (param_3 << 0x1d < 0) {
      iVar2 = ioremap_wc(uStack_14,param_2);
      return iVar2;
    }
    return 0;
  }
  if ((param_3 == 1) || (DAT_c0834751 != '\0')) {
    return 0;
  }
  DAT_c0834751 = 1;
  warn_slowpath_fmt("kernel/memremap.c",0x6e,"memremap attempted on ram %pa size: %#lx\n",&uStack_14
                    ,param_2);
  return 0;
}
