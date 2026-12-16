// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02e6aab0、FUN_ram_02e6a352、FUN_ram_02d10b6c、FUN_ram_02ddb924，使用字符串 "[%s], [line]: %d, invalid input null ptr. "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e25f36
// 地址：0x2e25f36
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e25f36(uint param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 extraout_a1;

  if (param_2 == 0) {
    FUN_ram_02e6869e("[%s], [line]: %d, invalid input null ptr.\n","CMA_MemAlloc",0xc);
    return 0xffffffff;
  }
  uVar1 = 0;
  if ((param_1 & 0x1f) != 0) {
    FUN_ram_02e6aab0(0x2fe3b00,"User assertion failed: \"%s\", at %s:%d\n",
                     "(size & (HAL_DCACHE_LINE_SIZE-1)) == 0","cma_if.c",0x11);
    FUN_ram_02e6a352();
    uVar1 = extraout_a1;
  }
  FUN_ram_02d10b6c(param_2,uVar1,0x14);
  *(uint *)(param_2 + 0xc) = param_1;
  uVar1 = FUN_ram_02ddb924(1,param_2);
  return uVar1;
}
