// 功能：设置 fixmap 页表项：计算槽位对应 PTE 地址，写入映射并在必要时同步 I-cache，最后刷新 TLB
// 名称：__set_fixmap
// 地址：0xc0413930
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __set_fixmap(uint param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;

  uVar4 = param_1 * -0x1000 - 0x101000;
  uVar2 = (*_DAT_c0836210)(&DAT_c0404000 + (uVar4 >> 0x15) * 8,uVar4);
  if (0xe0 < param_1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04139c4);
    (*pcVar1)();
  }
  if (param_3 == 0) {
    (*DAT_c078d024)(uVar2,0,0);
  }
  else {
    param_3 = param_2 & 0xfffff000 | param_3;
    if ((uVar4 < 0xbf000000) && ((~param_3 & 0x103) == 0)) {
      __sync_icache_dcache(param_3);
      uVar3 = 0x800;
    }
    else {
      uVar3 = 0;
    }
    (*DAT_c078d024)(uVar2,param_3,uVar3);
  }
  v7wbi_flush_kern_tlb_range(uVar4,param_1 * -0x1000 + -0x100000);
  return;
}
