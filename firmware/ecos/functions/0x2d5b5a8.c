// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d55164、FUN_ram_02d58c32、FUN_ram_02d58c6a、FUN_ram_02d60fcc、FUN_ram_02d73b5c，使用字符串 "NO FP_PGC "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5b5a8
// 地址：0x2d5b5a8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d5b5a8(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;

  FUN_ram_02d55164();
  FUN_ram_02d58c32(0xf);
  FUN_ram_02d58c6a(0x3e);
  if (*(char *)(*(int *)(unaff_gp + -0x25b4) + 6) != '\0') {
    FUN_ram_02d60fcc();
  }
  if (*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) != 0) {
    FUN_ram_02d73b5c();
    *(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x38) = 0;
  }
  iVar1 = FUN_ram_02d5850a();
  if ((-1 < iVar1) && (iVar1 = FUN_ram_02d585c4(), -1 < iVar1)) {
    *(undefined4 *)(unaff_gp + 0x1f704) = 0x80000000;
    *(undefined4 *)(*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) + 0x18) =
         *(undefined4 *)(unaff_gp + -0x25b8);
    iVar1 = FUN_ram_02d59b8c();
    if (iVar1 < 0) {
      FUN_ram_02d73b5c(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x38));
      *(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x38) = 0;
      FUN_ram_02e6869e("NO FP_PGC\n");
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0xce5,"_DVD_GCU_OnDiscInsert");
      FUN_ram_02d580c4(0,0);
      *(uint *)(unaff_gp + 0x1f704) = *(uint *)(unaff_gp + 0x1f704) & 0x7fffffff;
    }
    if ((*(uint *)(unaff_gp + 0x1f708) & 0x7fffffff) == 3) {
      uVar2 = 0x1a;
    }
    else {
      uVar2 = 0x19;
    }
    FUN_ram_02ddc0b4(uVar2);
  }
  return;
}
