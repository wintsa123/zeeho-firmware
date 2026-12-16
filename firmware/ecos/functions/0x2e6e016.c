// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、syscall、cctl、dsb、msync，使用字符串 "%s: %x %x, from %x %x %x "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e6e016
// 地址：0x2e6e016
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e6e016(uint param_1,uint param_2)

{
  int iVar1;
  int unaff_fp;

  if (((param_1 | param_2) & 0x1f) != 0) {
    iVar1 = FUN_ram_02e6869e("%s: %x %x, from %x %x %x\n","l1_dma_wb_range",param_1,param_2,
                             *(undefined4 *)(*(int *)(unaff_fp + -0xc) + -4),
                             *(undefined4 *)(unaff_fp + -4));
    syscall(0x911);
    return iVar1;
  }
  iVar1 = param_1 + param_2;
  for (; param_2 != 0; param_2 = param_2 - 0x20) {
    cctl(iVar1,iVar1 - param_2,0,9);
  }
  dsb();
  msync(0);
  return iVar1;
}
