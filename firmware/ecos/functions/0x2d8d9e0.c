// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02d9ddb8、FUN_ram_02d10b6c、FUN_ram_02e44fe4、FUN_ram_02e46894，使用字符串 "[xun]%s-%d:waitting dec done loop_counter=%d.…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d8d9e0
// 地址：0x2d8d9e0
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02d8d9e0(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(unaff_gp + -0x199c) = 1;
  iVar2 = *(int *)(param_1 + 0x1d0);
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
  } while ((_DAT_ram_9c00dc84 & 1) == 0);
  FUN_ram_02e6869e("[xun]%s-%d:waitting dec done loop_counter=%d.\n","MP2V_DestroyPreparser",0xefd,
                   iVar1);
  if (iVar2 != 0) {
    *(undefined4 *)(unaff_gp + -0x1e124 + (uint)*(byte *)(iVar2 + 0x2d2cf) * 4) = 0;
    FUN_ram_02d9ddb8(*(undefined1 *)(iVar2 + 0x2d2cf));
    if (*(int *)(iVar2 + 0x2d2d4) != -1) {
      FUN_ram_02d10b6c(unaff_gp + 0x18b00 + *(int *)(iVar2 + 0x2d2d4) * 0x24,0);
    }
    if (*(char *)(iVar2 + 0x2d32d) == '\x10') {
      FUN_ram_02e44fe4();
    }
    iVar1 = FUN_ram_02e46894(7);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("free 2dbg fail(%s)\n","BG2D_EVB");
    }
    iVar1 = *(int *)(param_1 + 0x308);
    if (iVar1 != 0) {
      FUN_ram_02dcee48(*(undefined1 *)(iVar2 + 0x2d2cf),iVar1);
      FUN_ram_02d1b5be(iVar1);
    }
  }
  FUN_ram_02ddc03a(0);
  *(undefined4 *)(unaff_gp + -0x199c) = 0;
  return 0;
}
