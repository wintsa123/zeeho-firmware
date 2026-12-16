// 功能：初始化 static_idmap。
// 名称：init_static_idmap
// 地址：0xc07e08c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 init_static_idmap(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 in_r3;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 in_cr7;
  undefined4 in_cr10;

  iVar1 = pgd_alloc(&DAT_c0818cb0);
  _DAT_c0836200 = iVar1;
  if (iVar1 == 0) {
    uVar4 = 0xfffffff4;
  }
  else {
    uVar7 = 0x41408200;
    if (_DAT_c0836208 != 0 || _DAT_c083620c != 0) {
      uVar7 = _DAT_c0836208 + 0x41408200;
    }
    uVar9 = 0x41408230;
    if ((_DAT_c0836208 | _DAT_c083620c) != 0) {
      uVar9 = _DAT_c0836208 + 0x41408230;
    }
    printk(&DAT_c0749be8,uVar7,uVar9,_DAT_c0836208 | _DAT_c083620c,in_r3);
    iVar2 = cpu_architecture();
    puVar6 = (uint *)(iVar1 + (uVar7 >> 0x15) * 8);
    if (iVar2 < 8) {
      uVar3 = 0x412;
    }
    else {
      uVar3 = 0x402;
    }
    do {
      uVar8 = uVar7 + 0x200000 & 0xffe00000;
      uVar5 = uVar7 & 0xffe00000 | uVar3;
      *puVar6 = uVar5;
      uVar7 = uVar8;
      if (uVar9 - 1 <= uVar8 - 1) {
        uVar7 = uVar9;
      }
      puVar6[1] = uVar5 + 0x100000;
      coprocessor_moveto(0xf,0,1,puVar6,in_cr7,in_cr10);
      DataSynchronizationBarrier(10);
      puVar6 = puVar6 + 2;
    } while (uVar9 != uVar7);
    v7_flush_kern_cache_louis();
    uVar4 = 0;
  }
  return uVar4;
}
