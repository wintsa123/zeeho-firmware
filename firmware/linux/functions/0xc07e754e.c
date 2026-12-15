// 功能：声明 CMA 连续内存区：确定 DRAM 末尾与对齐地址，用 memblock_alloc_range 尝试分配，处理与保留区冲突后调用 memblock_reserve 锁定并用 cma_init_reserved_mem 注册，失败释放已分配内存。
// 名称：__declare_contiguous
// 地址：0xc07e754e
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __declare_contiguous
              (uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,char param_6,
              undefined4 param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint auStack_24 [2];
  uint auStack_1c [2];

  uStack_30 = param_4;
  uStack_2c = param_3;
  uStack_28 = param_2;
  auStack_24[0] = param_1;
  uVar2 = memblock_end_of_DRAM();
  auStack_1c[0] = _DAT_c0842508 + 0x81000000;
  if (_DAT_c0843370 == 8) {
    printk(&DAT_c07551a0);
    return -0x1c;
  }
  if ((uStack_28 == 0) || ((uStack_30 != 0 && ((uStack_30 - 1 & uStack_30) != 0)))) {
    return -0x16;
  }
  if (uStack_30 < 0x400000) {
    uStack_30 = 0x400000;
  }
  if ((param_6 != '\0') && ((uStack_30 - 1 & auStack_24[0]) != 0)) {
    printk(&DAT_c07551d4,auStack_24,&uStack_30);
    iVar3 = -0x16;
    goto LAB_c07e76d8;
  }
  uVar1 = -uStack_30;
  auStack_24[0] = (auStack_24[0] - 1) + uStack_30 & uVar1;
  uStack_28 = (uStack_28 - 1) + uStack_30 & uVar1;
  uStack_2c = uVar1 & uStack_2c;
  if (auStack_24[0] == 0) {
    param_6 = '\0';
  }
  if (((1 << (param_5 & 0xff)) - 1U & uStack_28 >> 0xc) != 0) {
    return -0x16;
  }
  if (((param_6 != '\0') && (auStack_1c[0] > auStack_24[0])) &&
     (auStack_1c[0] < auStack_24[0] + uStack_28)) {
    printk(&DAT_c0755208,auStack_24,auStack_1c);
    iVar3 = -0x16;
    goto LAB_c07e76d8;
  }
  if ((uStack_2c == 0) || (uVar2 < uStack_2c)) {
    uStack_2c = uVar2;
  }
  if (uStack_2c < auStack_24[0] + uStack_28) {
    iVar3 = -0x16;
    printk(&DAT_c0755248,&uStack_28,auStack_24,&uStack_2c);
    goto LAB_c07e76d8;
  }
  if (param_6 == '\0') {
    if ((uStack_2c <= auStack_1c[0]) || (auStack_1c[0] <= auStack_24[0])) {
LAB_c07e767c:
      uVar2 = memblock_alloc_range(uStack_28,uStack_30,auStack_24[0],uStack_2c,0);
      if (uVar2 == 0) {
        iVar3 = -0xc;
        goto LAB_c07e76d8;
      }
    }
    else {
      uVar2 = memblock_alloc_range(uStack_28);
      uStack_2c = auStack_1c[0];
      if (uVar2 == 0) goto LAB_c07e767c;
    }
    auStack_24[0] = uVar2;
  }
  else {
    iVar3 = memblock_is_region_reserved(auStack_24[0],uStack_28);
    if ((iVar3 != 0) || (iVar3 = memblock_reserve(auStack_24[0],uStack_28), iVar3 < 0)) {
      iVar3 = -0x10;
      goto LAB_c07e76d8;
    }
  }
  iVar3 = cma_init_reserved_mem(auStack_24[0],uStack_28,param_5,param_7);
  if (iVar3 == 0) {
    printk(&DAT_c0755280,uStack_28 >> 0x14,auStack_24);
    return 0;
  }
  memblock_free(auStack_24[0]);
LAB_c07e76d8:
  printk(&DAT_c07552a0,uStack_28 >> 0x14);
  return iVar3;
}
