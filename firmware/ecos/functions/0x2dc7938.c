// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d73fc0、FUN_ram_02dc790c、FUN_ram_02da39b6、FUN_ram_02d1ac68，使用字符串 "[%s]Warn,sup uninitialized "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02dc7938
// 地址：0x2dc7938
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc7938(void)

{
  code *pcVar1;
  int unaff_gp;
  undefined4 local_14;

  if (*(int *)(unaff_gp + -0x1e1a8) == 0) {
    FUN_ram_02e6869e("[%s]Warn,sup uninitialized\n","sup_uninit");
    return;
  }
  if (*(int *)(*(int *)(unaff_gp + -0x1e1a8) + 0xb4) != 0) {
    FUN_ram_02d73fc0();
    *(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0xb4) = 0;
  }
  FUN_ram_02dc790c(0xffffffff);
  if (*(int *)(unaff_gp + -0xa98) != 0) {
    if (*(int *)(unaff_gp + -0xac0) == 2) {
      FUN_ram_02da39b6(FUN_ram_02dc6ba6);
      pcVar1 = FUN_ram_02dc6fca;
    }
    else {
      FUN_ram_02da39b6(FUN_ram_02dc80aa);
      pcVar1 = FUN_ram_02dc8208;
    }
    FUN_ram_02da39b6(pcVar1);
    FUN_ram_02d1ac68(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0xac));
    FUN_ram_02dc731e(1);
    local_14 = 8;
    FUN_ram_02d1aa6c(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0xac),&local_14,4);
    if (*(int *)(unaff_gp + -0xab4) != 0) {
      FUN_ram_02e38e94(unaff_gp + -0xab4);
    }
    if (*(int *)(unaff_gp + -0xab8) != 0) {
      FUN_ram_02e38e94(unaff_gp + -0xab8);
    }
    while (*(int *)(*(int *)(unaff_gp + -0x1e1a8) + 0xac) != 0) {
      FUN_ram_02d1aff2(100);
    }
    *(undefined4 *)(unaff_gp + -0xa98) = 0;
  }
  if (*(int *)(*(int *)(unaff_gp + -0x1e1a8) + 0xb0) != 0) {
    FUN_ram_02d1ad52();
    *(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0xb0) = 0;
  }
  if (*(int *)(unaff_gp + -0xaac) != 0) {
    FUN_ram_02d1b5be();
    *(undefined4 *)(unaff_gp + -0xaac) = 0;
  }
  if (*(int *)(unaff_gp + -0xab0) != 0) {
    FUN_ram_02d1b5be();
    *(undefined4 *)(unaff_gp + -0xab0) = 0;
  }
  *(undefined4 *)(unaff_gp + -0xac0) = 0;
  return;
}
