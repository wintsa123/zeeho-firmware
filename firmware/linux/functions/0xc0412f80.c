// 功能：同步 D-cache 与 I-cache：可执行页先刷新 D-cache，再按 page 标志决定是否执行 I-cache invalidate
// 名称：__sync_icache_dcache
// 地址：0xc0412f80
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __sync_icache_dcache(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  byte in_Q;
  undefined4 in_cr5;
  undefined4 in_cr7;

  if ((-1 < DAT_c0800818 << 0x1e) || (-1 < (int)(param_1 << 0x16))) {
    iVar1 = pfn_valid(param_1 >> 0xc);
    if (iVar1 != 0) {
      uVar3 = (param_1 >> 0xc) * 0x20;
      bVar4 = CARRY4(_DAT_c08424f8,uVar3);
      bVar5 = SCARRY4(_DAT_c08424f8,uVar3);
      iVar1 = _DAT_c08424f8 + uVar3;
      disableIRQinterrupts();
      uVar2 = *(uint *)(_DAT_c08424f8 + uVar3);
      *(uint *)(_DAT_c08424f8 + uVar3) = uVar2 | 0x200;
      if ((uVar2 & 0x200) == 0) {
        __flush_dcache_page(0,iVar1,(uint)(byte)((iVar1 < 0) << 4 | (iVar1 == 0) << 3 | bVar4 << 2 |
                                                 bVar5 << 1 | in_Q) << 0x1b);
      }
      if ((param_1 & 0x200) == 0) {
        coprocessor_moveto(0xf,0,0,param_1 & 0x200,in_cr7,in_cr5);
        DataSynchronizationBarrier(10);
      }
    }
  }
  return;
}
