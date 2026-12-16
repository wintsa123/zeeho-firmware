// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc9ddc、FUN_ram_02da2fda、FUN_ram_02daa69a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02da7b2c
// 地址：0x2da7b2c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da7b2c(int param_1)

{
  byte bVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = *(int *)(param_1 + 0x1d4);
  *(undefined4 *)(iVar2 + 0x2fc4c) = *(undefined4 *)(iVar2 + 0x2fc48);
  *(undefined4 *)(iVar2 + 0x2fc28) = *(undefined4 *)(iVar2 + 0x2fc30);
  if ((*(int *)(iVar2 + 0x2fc44) == 1) &&
     (*(undefined4 *)(iVar2 + 0x2fc44) = 0, *(char *)(iVar2 + 0x2d9de) == '\x01')) {
    if (*(int *)(*(int *)(unaff_gp + -0x1a24 + (uint)*(byte *)(iVar2 + 0x2d2cf) * 4) + 4) == 0x20) {
      bVar1 = *(byte *)(iVar2 + 0x2d2cf);
      *(undefined4 *)(unaff_gp + 0x1b0b8 + (uint)*(byte *)(unaff_gp + -0x1e32b) * 0x468 + 0x104) =
           *(undefined4 *)(iVar2 + 0x2fc50);
      FUN_ram_02dc9ddc(*(undefined4 *)(unaff_gp + -0x1a24 + (uint)bVar1 * 4));
    }
    else {
      *(undefined4 *)(unaff_gp + 0x1b0b8 + (uint)*(byte *)(unaff_gp + -0x1e32b) * 0x468 + 0x104) =
           *(undefined4 *)(iVar2 + 0x2fc50);
      FUN_ram_02da2fda();
    }
  }
  if (*(int *)(iVar2 + 0x2fc54) != -1) {
    FUN_ram_02daa69a(iVar2);
  }
  if (*(int *)(iVar2 + 0x2fc58) != -1) {
    FUN_ram_02daa69a(iVar2);
  }
  *(undefined1 *)(unaff_gp + -0x1e324) = 0;
  return;
}
