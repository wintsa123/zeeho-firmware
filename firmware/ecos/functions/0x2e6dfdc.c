// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、syscall。
// 名称：FUN_ram_02e6dfdc
// 地址：0x2e6dfdc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6dfdc(undefined4 param_1,undefined4 param_2)

{
  int unaff_fp;

  FUN_ram_02e6869e(s__s___x__x__from__x__x__x_ram_02fba84c,s_l1_dma_inval_range_ram_02fba890,param_1
                   ,param_2,*(undefined4 *)(*(int *)(unaff_fp + -0xc) + -4),
                   *(undefined4 *)(unaff_fp + -4));
  syscall(0x911);
  return;
}
