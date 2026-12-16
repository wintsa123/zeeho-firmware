// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e6a10c、FUN_ram_02e6869e，使用字符串 "[Memory Allocation Info] "。
// 名称：FUN_ram_02d19c3c
// 地址：0x2d19c3c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d19c3c(void)

{
  int unaff_gp;
  undefined4 local_3c [2];
  undefined4 local_34;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_14;

  FUN_ram_02e6a10c(local_3c);
  FUN_ram_02e6869e("[Memory Allocation Info]\n");
  FUN_ram_02e6869e("Total size    : %8d bytes\n",local_3c[0]);
  FUN_ram_02e6869e("Used          : %8d bytes\n",local_20);
  FUN_ram_02e6869e("Num Small Blk : %8d\n",local_34);
  FUN_ram_02e6869e("Free Small Blk: %8d bytes\n",local_24);
  FUN_ram_02e6869e("Max Free Blk  : %8d bytes\n",local_14);
  FUN_ram_02e6869e("\n");
  FUN_ram_02e6869e("DRAM limit: %u MB\n",*(undefined4 *)(unaff_gp + -0x20e14));
  return;
}
