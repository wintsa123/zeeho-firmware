// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02db4064、FUN_ram_02e6869e、s、FUN_ram_02d1adb8，使用字符串 "[CDDA_RIP]%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d7b78c
// 地址：0x2d7b78c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7b78c(void)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1e1f4) == 0) {
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x20),0xffffffff);
  iVar1 = FUN_ram_02db4064(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44),
                           *(int *)(unaff_gp + -0x1e1f4) + 0x1e0);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[CDDA_RIP]%s(%d):%s(): error!\n","cdda_ripping.c",0x175,
                     "_CDDA_Rip_CalcRipProgress");
    *(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x1e0) = 0;
  }
  iVar1 = *(int *)(unaff_gp + -0x1e1f4);
  if ((*(uint *)(iVar1 + 0x1e4) != 0) || (*(uint *)(iVar1 + 0x1d8) != 0)) {
    *(uint *)(iVar1 + 0x1f0) = (uint)(*(int *)(iVar1 + 0x1e0) * 100) / *(uint *)(iVar1 + 0x1e4);
    *(uint *)(iVar1 + 500) =
         (uint)((*(int *)(iVar1 + 0x1dc) + *(int *)(iVar1 + 0x1e0)) * 100) /
         *(uint *)(iVar1 + 0x1d8);
  }
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x20));
  return 0;
}
